// FUN_ram_0005776a @ ram:0005776a  (20 bytes)

undefined4 FUN_ram_0005776a(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:0005776a  add -0x4,sp
ram:0005776c  st.w lp,0x0[sp]
ram:00057770  jarl 0x0006852e,lp
ram:00057774  ld.w 0x0[sp],lp
ram:00057778  mov 0x1,r10
ram:0005777a  add 0x4,sp
ram:0005777c  jmp [lp]
*/
