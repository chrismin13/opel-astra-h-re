// dpid_06_wrapper @ ram:00040322  (22 bytes)

/* Calls 089F48 */

void dpid_06_wrapper(undefined4 param_1)

{
  CFuCC_GetLatchedBits(param_1);
  return;
}


/* ---- disassembly ----
ram:00040322  add -0x4,sp
ram:00040324  st.w lp,0x0[sp]
ram:00040328  mov r6,r10
ram:0004032a  mov r10,r6
ram:0004032c  jarl 0x00088654,lp
ram:00040330  ld.w 0x0[sp],lp
ram:00040334  add 0x4,sp
ram:00040336  jmp [lp]
*/
