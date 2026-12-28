// dpid_0F_wrapper @ ram:000403e8  (22 bytes)

/* Calls 074AC2 */

void dpid_0F_wrapper(undefined4 param_1)

{
  dpid_0F(param_1);
  return;
}


/* ---- disassembly ----
ram:000403e8  add -0x4,sp
ram:000403ea  st.w lp,0x0[sp]
ram:000403ee  mov r6,r10
ram:000403f0  mov r10,r6
ram:000403f2  jarl 0x0007320c,lp
ram:000403f6  ld.w 0x0[sp],lp
ram:000403fa  add 0x4,sp
ram:000403fc  jmp [lp]
*/
