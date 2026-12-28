// FUN_ram_000b5898 @ ram:000b5898  (18 bytes)

void FUN_ram_000b5898(undefined2 param_1,undefined2 param_2)

{
  DAT_ram_010454c6 = param_1;
  DAT_ram_010454c8 = param_2;
  return;
}


/* ---- disassembly ----
ram:000b5898  movhi 0x104,r0,r1
ram:000b589c  st.h r6,0x54c6[r1]
ram:000b58a0  movhi 0x104,r0,r1
ram:000b58a4  st.h r7,0x54c8[r1]
ram:000b58a8  jmp [lp]
*/
