// FUN_ram_000b6782 @ ram:000b6782  (38 bytes)

void FUN_ram_000b6782(short param_1,short param_2)

{
  DAT_ram_01045df2 = DAT_ram_01045df2 + param_1;
  DAT_ram_01045df4 = DAT_ram_01045df4 + param_2;
  return;
}


/* ---- disassembly ----
ram:000b6782  movhi 0x104,r0,r10
ram:000b6786  movea 0x5dcc,r10,r10
ram:000b678a  ld.h 0x26[r10],r17
ram:000b678e  add r6,r17
ram:000b6790  st.h r17,0x26[r10]
ram:000b6794  movhi 0x104,r0,r10
ram:000b6798  movea 0x5dcc,r10,r10
ram:000b679c  ld.h 0x28[r10],r16
ram:000b67a0  add r7,r16
ram:000b67a2  st.h r16,0x28[r10]
ram:000b67a6  jmp [lp]
*/
