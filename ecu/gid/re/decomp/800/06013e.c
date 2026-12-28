// FUN_ram_0006013e @ ram:0006013e  (20 bytes)

undefined4 FUN_ram_0006013e(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0006013e  add -0x4,sp
ram:00060140  st.w lp,0x0[sp]
ram:00060144  jarl 0x000684f4,lp
ram:00060148  ld.w 0x0[sp],lp
ram:0006014c  mov 0x1,r10
ram:0006014e  add 0x4,sp
ram:00060150  jmp [lp]
*/
