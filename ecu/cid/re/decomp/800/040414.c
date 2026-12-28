// dpid_11_wrapper @ ram:00040414  (22 bytes)

/* Calls dpid_11 */

void dpid_11_wrapper(undefined4 param_1)

{
  dpid_11(param_1);
  return;
}


/* ---- disassembly ----
ram:00040414  add -0x4,sp
ram:00040416  st.w lp,0x0[sp]
ram:0004041a  mov r6,r10
ram:0004041c  mov r10,r6
ram:0004041e  jarl 0x000732d8,lp
ram:00040422  ld.w 0x0[sp],lp
ram:00040426  add 0x4,sp
ram:00040428  jmp [lp]
*/
