// dpid_03_clock @ ram:000402e0  (22 bytes)

/* Calls 03325C */

void dpid_03_clock(undefined4 param_1)

{
  dpid_02_clock(param_1);
  return;
}


/* ---- disassembly ----
ram:000402e0  add -0x4,sp
ram:000402e2  st.w lp,0x0[sp]
ram:000402e6  mov r6,r10
ram:000402e8  mov r10,r6
ram:000402ea  jarl 0x00032806,lp
ram:000402ee  ld.w 0x0[sp],lp
ram:000402f2  add 0x4,sp
ram:000402f4  jmp [lp]
*/
