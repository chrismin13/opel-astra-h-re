// nm_stop_timers @ ram:00013b60  (186 bytes)

/* All timers off */

void nm_stop_timers(void)

{
  DAT_ram_010838f9 = 0;
  DAT_ram_010838f2 = 0;
  DAT_ram_010838fa = 0;
  DAT_ram_010838f7 = 0;
  DAT_ram_010838f8 = 0;
  DAT_ram_01083900 = DAT_ram_01083900 & 0xc0;
  DAT_ram_010838ff = DAT_ram_010838ff & 0xc0;
  DAT_ram_010838f0 = 0;
  nm_ring = 0;
  DAT_ram_010838f6 = 0;
  DAT_ram_010d5562 = 0;
  DAT_ram_010838e4 = DAT_ram_010838e4 & 0xfa;
  return;
}


/* ---- disassembly ----
ram:00013b60  movhi 0x108,r0,r1
ram:00013b64  clr1 0x0,0x3900[r1]
ram:00013b68  movhi 0x108,r0,r1
ram:00013b6c  clr1 0x0,0x38ff[r1]
ram:00013b70  movhi 0x108,r0,r1
ram:00013b74  st.b r0,0x38f9[r1]
ram:00013b78  movhi 0x108,r0,r1
ram:00013b7c  clr1 0x1,0x3900[r1]
ram:00013b80  movhi 0x108,r0,r1
ram:00013b84  clr1 0x1,0x38ff[r1]
ram:00013b88  movhi 0x108,r0,r1
ram:00013b8c  st.h r0,0x38f2[r1]
ram:00013b90  movhi 0x108,r0,r1
ram:00013b94  clr1 0x5,0x3900[r1]
ram:00013b98  movhi 0x108,r0,r1
ram:00013b9c  clr1 0x5,0x38ff[r1]
ram:00013ba0  movhi 0x108,r0,r1
ram:00013ba4  st.b r0,0x38fa[r1]
ram:00013ba8  movhi 0x108,r0,r1
ram:00013bac  clr1 0x3,0x3900[r1]
ram:00013bb0  movhi 0x108,r0,r1
ram:00013bb4  clr1 0x3,0x38ff[r1]
ram:00013bb8  movhi 0x108,r0,r1
ram:00013bbc  st.b r0,0x38f7[r1]
ram:00013bc0  movhi 0x108,r0,r1
ram:00013bc4  clr1 0x4,0x3900[r1]
ram:00013bc8  movhi 0x108,r0,r1
ram:00013bcc  clr1 0x4,0x38ff[r1]
ram:00013bd0  movhi 0x108,r0,r1
ram:00013bd4  st.b r0,0x38f8[r1]
ram:00013bd8  movhi 0x108,r0,r1
ram:00013bdc  clr1 0x2,0x3900[r1]
ram:00013be0  movhi 0x108,r0,r1
ram:00013be4  clr1 0x2,0x38ff[r1]
ram:00013be8  movhi 0x108,r0,r1
ram:00013bec  st.h r0,0x38f0[r1]
ram:00013bf0  movhi 0x108,r0,r1
ram:00013bf4  st.w r0,0x38ec[r1]
ram:00013bf8  movhi 0x108,r0,r1
ram:00013bfc  st.b r0,0x38f6[r1]
ram:00013c00  movhi 0x10d,r0,r1
ram:00013c04  st.b r0,0x5562[r1]
ram:00013c08  movhi 0x108,r0,r1
ram:00013c0c  clr1 0x2,0x38e4[r1]
ram:00013c10  movhi 0x108,r0,r1
ram:00013c14  clr1 0x0,0x38e4[r1]
ram:00013c18  jmp [lp]
*/
