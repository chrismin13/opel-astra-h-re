// FUN_ram_000417e2 @ ram:000417e2  (26 bytes)

void FUN_ram_000417e2(void)

{
  FUN_ram_0000f982(1);
  FUN_ram_0000f922(1);
  return;
}


/* ---- disassembly ----
ram:000417e2  add -0x4,sp
ram:000417e4  st.w lp,0x0[sp]
ram:000417e8  mov 0x1,r6
ram:000417ea  jarl 0x0000f982,lp
ram:000417ee  mov 0x1,r6
ram:000417f0  jarl 0x0000f922,lp
ram:000417f4  ld.w 0x0[sp],lp
ram:000417f8  add 0x4,sp
ram:000417fa  jmp [lp]
*/
