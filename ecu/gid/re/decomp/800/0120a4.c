// FUN_ram_000120a4 @ ram:000120a4  (20 bytes)

void FUN_ram_000120a4(uint param_1)

{
  (&DAT_ram_0104595e)[param_1 & 0xffff] = (&DAT_ram_0104595e)[param_1 & 0xffff] | 0x80;
  return;
}


/* ---- disassembly ----
ram:000120a4  zxh r6
ram:000120a6  mov 0x104595e,r16
ram:000120ac  mov r6,r17
ram:000120ae  add r16,r17
ram:000120b0  mov r17,r15
ram:000120b2  set1 0x7,0x0[r15]
ram:000120b6  jmp [lp]
*/
