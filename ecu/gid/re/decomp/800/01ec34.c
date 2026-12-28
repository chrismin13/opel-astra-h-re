// FUN_ram_0001ec34 @ ram:0001ec34  (20 bytes)

void FUN_ram_0001ec34(void)

{
  FUN_ram_0001fa3a(2);
  return;
}


/* ---- disassembly ----
ram:0001ec34  add -0x4,sp
ram:0001ec36  st.w lp,0x0[sp]
ram:0001ec3a  mov 0x2,r6
ram:0001ec3c  jarl 0x0001fa3a,lp
ram:0001ec40  ld.w 0x0[sp],lp
ram:0001ec44  add 0x4,sp
ram:0001ec46  jmp [lp]
*/
