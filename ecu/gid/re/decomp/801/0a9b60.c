// FUN_ram_000a9b60 @ ram:000a9b60  (26 bytes)

void FUN_ram_000a9b60(void)

{
  FUN_ram_00022910(&DAT_ram_01071c68,0);
  return;
}


/* ---- disassembly ----
ram:000a9b60  add -0x4,sp
ram:000a9b62  st.w lp,0x0[sp]
ram:000a9b66  mov 0x1071c68,r6
ram:000a9b6c  mov 0x0,r7
ram:000a9b6e  jarl 0x00022910,lp
ram:000a9b72  ld.w 0x0[sp],lp
ram:000a9b76  add 0x4,sp
ram:000a9b78  jmp [lp]
*/
