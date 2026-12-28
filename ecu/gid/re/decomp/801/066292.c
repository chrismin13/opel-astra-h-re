// FUN_ram_00066292 @ ram:00066292  (20 bytes)

undefined4 FUN_ram_00066292(void)

{
  FUN_ram_0006852e();
  return 1;
}


/* ---- disassembly ----
ram:00066292  add -0x4,sp
ram:00066294  st.w lp,0x0[sp]
ram:00066298  jarl 0x0006852e,lp
ram:0006629c  ld.w 0x0[sp],lp
ram:000662a0  mov 0x1,r10
ram:000662a2  add 0x4,sp
ram:000662a4  jmp [lp]
*/
