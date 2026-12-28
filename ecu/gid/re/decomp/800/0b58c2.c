// FUN_ram_000b58c2 @ ram:000b58c2  (38 bytes)

void FUN_ram_000b58c2(short param_1,short param_2)

{
  DAT_ram_010454c6 = DAT_ram_010454c6 + param_1;
  DAT_ram_010454c8 = DAT_ram_010454c8 + param_2;
  return;
}


/* ---- disassembly ----
ram:000b58c2  movhi 0x104,r0,r10
ram:000b58c6  movea 0x54a0,r10,r10
ram:000b58ca  ld.h 0x26[r10],r17
ram:000b58ce  add r6,r17
ram:000b58d0  st.h r17,0x26[r10]
ram:000b58d4  movhi 0x104,r0,r10
ram:000b58d8  movea 0x54a0,r10,r10
ram:000b58dc  ld.h 0x28[r10],r16
ram:000b58e0  add r7,r16
ram:000b58e2  st.h r16,0x28[r10]
ram:000b58e6  jmp [lp]
*/
