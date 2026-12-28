// FUN_ram_00053e88 @ ram:00053e88  (20 bytes)

undefined4 FUN_ram_00053e88(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00053e88  add -0x4,sp
ram:00053e8a  st.w lp,0x0[sp]
ram:00053e8e  jarl 0x0006852e,lp
ram:00053e92  ld.w 0x0[sp],lp
ram:00053e96  mov 0x1,r10
ram:00053e98  add 0x4,sp
ram:00053e9a  jmp [lp]
*/
