// FUN_ram_0004158e @ ram:0004158e  (26 bytes)

void FUN_ram_0004158e(void)

{
  FUN_ram_0000f982(1);
  FUN_ram_0000f922(1);
  return;
}


/* ---- disassembly ----
ram:0004158e  add -0x4,sp
ram:00041590  st.w lp,0x0[sp]
ram:00041594  mov 0x1,r6
ram:00041596  jarl 0x0000f982,lp
ram:0004159a  mov 0x1,r6
ram:0004159c  jarl 0x0000f922,lp
ram:000415a0  ld.w 0x0[sp],lp
ram:000415a4  add 0x4,sp
ram:000415a6  jmp [lp]
*/
