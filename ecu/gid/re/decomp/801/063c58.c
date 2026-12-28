// FUN_ram_00063c58 @ ram:00063c58  (20 bytes)

undefined4 FUN_ram_00063c58(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00063c58  add -0x4,sp
ram:00063c5a  st.w lp,0x0[sp]
ram:00063c5e  jarl 0x0006852e,lp
ram:00063c62  ld.w 0x0[sp],lp
ram:00063c66  mov 0x1,r10
ram:00063c68  add 0x4,sp
ram:00063c6a  jmp [lp]
*/
