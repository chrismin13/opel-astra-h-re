// can_on_busoff @ ram:000145d4  (34 bytes)

/* (channel) Bus-off */

void can_on_busoff(int param_1)

{
  if (param_1 == 0) {
    ms_bus_off();
  }
  else if (param_1 == 1) {
    vn_on_busoff(1);
  }
  return;
}


/* ---- disassembly ----
ram:000145d4  add -0x4,sp
ram:000145d6  st.w lp,0x0[sp]
ram:000145da  mov r6,r10
ram:000145dc  cmp 0x1,r10
ram:000145de  bc 0x000145ea
ram:000145e0  bne 0x000145ee
ram:000145e2  mov 0x1,r6
ram:000145e4  jarl 0x0000fc04,lp
ram:000145e8  br 0x000145ee
ram:000145ea  LAB_ram_000145ea: jarl 0x000144a2,lp
ram:000145ee  LAB_ram_000145ee: ld.w 0x0[sp],lp
ram:000145f2  add 0x4,sp
ram:000145f4  jmp [lp]
*/
