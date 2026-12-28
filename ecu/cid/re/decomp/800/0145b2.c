// can_on_wakeup @ ram:000145b2  (34 bytes)

/* (channel) Wake-up by bus activity */

void can_on_wakeup(int param_1)

{
  if (param_1 == 0) {
    ms_bus_wakeup();
  }
  else if (param_1 == 1) {
    vn_on_wakeup(1);
  }
  return;
}


/* ---- disassembly ----
ram:000145b2  add -0x4,sp
ram:000145b4  st.w lp,0x0[sp]
ram:000145b8  mov r6,r10
ram:000145ba  cmp 0x1,r10
ram:000145bc  bc 0x000145c8
ram:000145be  bne 0x000145cc
ram:000145c0  mov 0x1,r6
ram:000145c2  jarl 0x0000fb34,lp
ram:000145c6  br 0x000145cc
ram:000145c8  LAB_ram_000145c8: jarl 0x0001450e,lp
ram:000145cc  LAB_ram_000145cc: ld.w 0x0[sp],lp
ram:000145d0  add 0x4,sp
ram:000145d2  jmp [lp]
*/
