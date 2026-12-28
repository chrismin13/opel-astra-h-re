// dpid_17_wrapper @ ram:000404d8  (22 bytes)

/* Calls dpid_17_adc */

void dpid_17_wrapper(undefined4 param_1)

{
  dpid_17(param_1);
  return;
}


/* ---- disassembly ----
ram:000404d8  add -0x4,sp
ram:000404da  st.w lp,0x0[sp]
ram:000404de  mov r6,r10
ram:000404e0  mov r10,r6
ram:000404e2  jarl 0x00023846,lp
ram:000404e6  ld.w 0x0[sp],lp
ram:000404ea  add 0x4,sp
ram:000404ec  jmp [lp]
*/
