// dpid_07_wrapper @ ram:00040338  (22 bytes)

/* Calls 089F60 */

void dpid_07_wrapper(undefined4 param_1)

{
  CFuCC_GetAcknowledgedBits(param_1);
  return;
}


/* ---- disassembly ----
ram:00040338  add -0x4,sp
ram:0004033a  st.w lp,0x0[sp]
ram:0004033e  mov r6,r10
ram:00040340  mov r10,r6
ram:00040342  jarl 0x0008866c,lp
ram:00040346  ld.w 0x0[sp],lp
ram:0004034a  add 0x4,sp
ram:0004034c  jmp [lp]
*/
