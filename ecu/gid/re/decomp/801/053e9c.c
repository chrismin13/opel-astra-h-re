// FUN_ram_00053e9c @ ram:00053e9c  (20 bytes)

undefined4 FUN_ram_00053e9c(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00053e9c  add -0x4,sp
ram:00053e9e  st.w lp,0x0[sp]
ram:00053ea2  jarl 0x0006852e,lp
ram:00053ea6  ld.w 0x0[sp],lp
ram:00053eaa  mov 0x1,r10
ram:00053eac  add 0x4,sp
ram:00053eae  jmp [lp]
*/
