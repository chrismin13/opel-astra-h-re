// FUN_ram_00067b64 @ ram:00067b64  (20 bytes)

undefined4 FUN_ram_00067b64(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00067b64  add -0x4,sp
ram:00067b66  st.w lp,0x0[sp]
ram:00067b6a  jarl 0x000684f4,lp
ram:00067b6e  ld.w 0x0[sp],lp
ram:00067b72  mov 0x1,r10
ram:00067b74  add 0x4,sp
ram:00067b76  jmp [lp]
*/
