// FUN_ram_00067b78 @ ram:00067b78  (20 bytes)

undefined4 FUN_ram_00067b78(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00067b78  add -0x4,sp
ram:00067b7a  st.w lp,0x0[sp]
ram:00067b7e  jarl 0x000684f4,lp
ram:00067b82  ld.w 0x0[sp],lp
ram:00067b86  mov 0x1,r10
ram:00067b88  add 0x4,sp
ram:00067b8a  jmp [lp]
*/
