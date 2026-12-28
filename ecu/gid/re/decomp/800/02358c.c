// FUN_ram_0002358c @ ram:0002358c  (30 bytes)

void FUN_ram_0002358c(void)

{
  FUN_ram_0003aa74(0x19,8,7);
  FUN_ram_0003aed8();
  return;
}


/* ---- disassembly ----
ram:0002358c  add -0x4,sp
ram:0002358e  st.w lp,0x0[sp]
ram:00023592  movea 0x19,r0,r6
ram:00023596  mov 0x8,r7
ram:00023598  mov 0x7,r8
ram:0002359a  jarl 0x0003aa74,lp
ram:0002359e  jarl 0x0003aed8,lp
ram:000235a2  ld.w 0x0[sp],lp
ram:000235a6  add 0x4,sp
ram:000235a8  jmp [lp]
*/
