// FUN_ram_00067b9e @ ram:00067b9e  (20 bytes)

undefined4 FUN_ram_00067b9e(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00067b9e  add -0x4,sp
ram:00067ba0  st.w lp,0x0[sp]
ram:00067ba4  jarl 0x0006852e,lp
ram:00067ba8  ld.w 0x0[sp],lp
ram:00067bac  mov 0x1,r10
ram:00067bae  add 0x4,sp
ram:00067bb0  jmp [lp]
*/
