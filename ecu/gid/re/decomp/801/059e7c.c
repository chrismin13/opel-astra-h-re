// FUN_ram_00059e7c @ ram:00059e7c  (20 bytes)

undefined4 FUN_ram_00059e7c(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00059e7c  add -0x4,sp
ram:00059e7e  st.w lp,0x0[sp]
ram:00059e82  jarl 0x0006852e,lp
ram:00059e86  ld.w 0x0[sp],lp
ram:00059e8a  mov 0x1,r10
ram:00059e8c  add 0x4,sp
ram:00059e8e  jmp [lp]
*/
