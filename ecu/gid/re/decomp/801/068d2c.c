// FUN_ram_00068d2c @ ram:00068d2c  (20 bytes)

undefined4 FUN_ram_00068d2c(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00068d2c  add -0x4,sp
ram:00068d2e  st.w lp,0x0[sp]
ram:00068d32  jarl 0x0006852e,lp
ram:00068d36  ld.w 0x0[sp],lp
ram:00068d3a  mov 0x1,r10
ram:00068d3c  add 0x4,sp
ram:00068d3e  jmp [lp]
*/
