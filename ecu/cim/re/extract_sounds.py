#!/usr/bin/env python3
"""Extract all Opel Astra-H CIM (Valeo A3300, M:10.62..80.62) audio waveforms to WAV.

Reads directly from the committed GlobalTIS SPS blob `sps/2011/blobs/8061923`
(MEM388000.bin = flash page 0x38 of M:10.62; byte-identical audio bank across
M:10.62, M:20.62, M:70.62, and M:80.62).

Exact hardware sample rate (verified from CIM firmware):
  f_OSC = 8.000 MHz, SYNR=1, REFDV=0 -> f_BUS = 16.000 MHz
  PWMPRCLK PCKA=1 (/2) -> Clock A = 8 MHz
  PWMSCLA = 2 -> Clock SA = 8 MHz / (2 * 2) = 2 MHz
  PWMPER4 = 0xFA (250) -> PWM4->XIRQ ISR rate = 2,000,000 / 250 = 8,000 Hz.
"""

from __future__ import annotations

import gzip
import struct
import wave
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
BLOB_PATH = ROOT / "sps" / "2011" / "blobs" / "8061923"
OUT_DIR = ROOT / "ecu" / "cim" / "sounds"
SAMPLE_RATE = 8000


def load_page38() -> bytes:
    with gzip.open(BLOB_PATH, "rb") as f:
        return f.read()


def read_s8(page: bytes, off: int, length: int) -> list[int]:
    return list(struct.unpack(f"{length}b", page[off : off + length]))


def read_u16_be(page: bytes, off: int, count: int) -> list[int]:
    return list(struct.unpack(f">{count}H", page[off : off + count * 2]))


def synth_envelope_gong(wave_s8: list[int], env_table: list[int], duration_s: float) -> list[int]:
    """Exact bit-accurate port of CIM envelope generator (0x0E0B82 / 0x0E0BA5)."""
    n_samples = int(round(duration_s * SAMPLE_RATE))
    out: list[int] = []
    state = 1
    env_val = 8
    idx = 0
    countdown = 1
    wlen = len(wave_s8)

    for i in range(n_samples):
        countdown -= 1
        if countdown == 0:
            if state == 1:
                countdown = 1
                env_val += 8
                if env_val == 0x80:
                    state = 2
            elif state == 2:
                countdown = 1
                env_val = 0x80
                state = 3
            elif state == 3:
                if idx == 0:
                    env_val = 0x80
                else:
                    env_val = max(0, env_val - 1)
                countdown = env_table[min(idx, len(env_table) - 1)]
                if idx < 127:
                    idx += 1

        s = wave_s8[i % wlen]
        # CIM 0x0E0C47: (sample * env_val) / 128
        out.append(int((s * env_val) / 128))
    return out


def repeat_tone(wave_s8: list[int], duration_s: float) -> list[int]:
    n = int(round(duration_s * SAMPLE_RATE))
    wlen = len(wave_s8)
    return [wave_s8[i % wlen] for i in range(n)]


def silence(duration_s: float) -> list[int]:
    return [0] * int(round(duration_s * SAMPLE_RATE))


def write_wav(path: Path, samples_s8: list[int], gain: float = 0.9) -> None:
    """Write signed 8-bit CIM PCM samples (-128..127) as clean 16-bit mono 8 kHz WAV."""
    path.parent.mkdir(parents=True, exist_ok=True)
    scale = 256.0 * gain
    pcm16 = [max(-32768, min(32767, int(round(s * scale)))) for s in samples_s8]
    with wave.open(str(path), "wb") as wf:
        wf.setnchannels(1)
        wf.setsampwidth(2)
        wf.setframerate(SAMPLE_RATE)
        wf.writeframes(struct.pack(f"<{len(pcm16)}h", *pcm16))


def main() -> None:
    page = load_page38()

    # Exact ROM waveforms in page 0x38 (0xE0000 + offset)
    w_900hz = read_s8(page, 0x025F, 0x50)      # 80 samples, 9 cycles = 900 Hz (Ch1 sound 2 / type 4)
    w_2000hz = read_s8(page, 0x02AF, 4)        # 4 samples, 1 cycle = 2000 Hz (Ch1 sound 3 / type 5)
    w_720hz = read_s8(page, 0x02B3, 0x64)      # 100 samples, 9 cycles = 720 Hz (Ch1 sound 4 / type 6 gong)
    w_2000hz_g = read_s8(page, 0x0317, 4)      # 4 samples, 1 cycle = 2000 Hz (Ch1 sound 5 / type 7 gong)
    w_750hz = read_s8(page, 0x031B, 0x20)      # 32 samples, 3 cycles = 750 Hz (Ch1 sound 6 / type 3 lo)
    w_1000hz = read_s8(page, 0x033B, 8)        # 8 samples, 1 cycle = 1000 Hz (Ch1 sound 7 / type 3 hi)

    w_wiper_off = read_s8(page, 0x0343, 600)   # 600 samples = 75.0 ms (Ch2 sound 10 / type 0 click)
    w_tick = read_s8(page, 0x059B, 500)        # 500 samples = 62.5 ms (Ch2 sound 8 / indicator TICK)
    w_tock = read_s8(page, 0x078F, 700)        # 700 samples = 87.5 ms (Ch2 sound 9 / indicator TOCK)

    env_table = read_u16_be(page, 0x0A4B, 128) # 128-step exponential decay hold table

    # 1-3: Raw one-shot PCM clicks (with tiny padding so audio players don't clip the start)
    pad = silence(0.05)
    write_wav(OUT_DIR / "01_indicator_tick.wav", pad + w_tick + pad)
    write_wav(OUT_DIR / "02_indicator_tock.wav", pad + w_tock + pad)
    write_wav(OUT_DIR / "03_wiper_off_click.wav", pad + w_wiper_off + pad)

    # 4: Realistic 4-blink indicator cycle (factory 0x260 period 0x43 = 670 ms, 50% duty = 335 ms half-period)
    half_gap_tick = silence(0.335 - len(w_tick) / SAMPLE_RATE)
    half_gap_tock = silence(0.335 - len(w_tock) / SAMPLE_RATE)
    cycle = w_tick + half_gap_tick + w_tock + half_gap_tock
    write_wav(OUT_DIR / "04_indicator_cycle_4blinks.wav", pad + cycle * 4 + pad)

    # 5: Preview of 3 blinks followed by wiper-off confirmation click (90 ms after final tock)
    preview = pad + cycle * 2 + w_tick + half_gap_tick + w_tock + silence(0.090) + w_wiper_off + silence(0.15)
    write_wav(OUT_DIR / "05_indicator_with_wiper_off_preview.wav", preview)

    # 6-8: OP-COM output test chimes (type 3, 4, 5: period 0x3C = 600 ms, 50% duty, 3 repeats)
    t3 = (repeat_tone(w_1000hz, 0.300) + repeat_tone(w_750hz, 0.300)) * 3
    write_wav(OUT_DIR / "06_chime_type3_twotone_1000_750hz.wav", pad + t3 + pad)

    t4 = (repeat_tone(w_900hz, 0.300) + silence(0.300)) * 3
    write_wav(OUT_DIR / "07_chime_type4_beep_900hz.wav", pad + t4 + pad)

    t5 = (repeat_tone(w_2000hz, 0.300) + silence(0.300)) * 3
    write_wav(OUT_DIR / "08_chime_type5_beep_2000hz.wav", pad + t5 + pad)

    # 9-10: OP-COM output test gongs (type 6 & 7: 2.6 s min final gong duration from 0x104 in 0xE0D59)
    t6 = synth_envelope_gong(w_720hz, env_table, 2.6)
    write_wav(OUT_DIR / "09_chime_type6_gong_720hz.wav", pad + t6 + pad)

    t7 = synth_envelope_gong(w_2000hz_g, env_table, 2.6)
    write_wav(OUT_DIR / "10_chime_type7_gong_2000hz.wav", pad + t7 + pad)

    for p in sorted(OUT_DIR.glob("*.wav")):
        with wave.open(str(p), "rb") as wf:
            dur = wf.getnframes() / wf.getframerate()
        print(f"wrote {p.relative_to(ROOT)} ({dur:.3f} s, {p.stat().st_size} bytes)")


if __name__ == "__main__":
    main()
