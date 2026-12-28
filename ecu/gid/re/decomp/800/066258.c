// FUN_ram_00066258 @ ram:00066258  (20 bytes)

undefined4 FUN_ram_00066258(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00066258  add -0x4,sp
ram:0006625a  st.w lp,0x0[sp]
ram:0006625e  jarl 0x000684f4,lp
ram:00066262  ld.w 0x0[sp],lp
ram:00066266  mov 0x1,r10
ram:00066268  add 0x4,sp
ram:0006626a  jmp [lp]
*/
