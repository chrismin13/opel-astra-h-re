// FUN_ram_00059e68 @ ram:00059e68  (20 bytes)

undefined4 FUN_ram_00059e68(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00059e68  add -0x4,sp
ram:00059e6a  st.w lp,0x0[sp]
ram:00059e6e  jarl 0x0006852e,lp
ram:00059e72  ld.w 0x0[sp],lp
ram:00059e76  mov 0x1,r10
ram:00059e78  add 0x4,sp
ram:00059e7a  jmp [lp]
*/
