// dpid_09_wrapper @ ram:000403e0  (22 bytes)

/* Calls 089F90 */

void dpid_09_wrapper(undefined4 param_1)

{
  CFuCC_GetDebounce1to4(param_1);
  return;
}


/* ---- disassembly ----
ram:000403e0  add -0x4,sp
ram:000403e2  st.w lp,0x0[sp]
ram:000403e6  mov r6,r10
ram:000403e8  mov r10,r6
ram:000403ea  jarl 0x0008914a,lp
ram:000403ee  ld.w 0x0[sp],lp
ram:000403f2  add 0x4,sp
ram:000403f4  jmp [lp]
*/
