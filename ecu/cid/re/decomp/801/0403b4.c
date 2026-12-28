// dpid_07_wrapper @ ram:000403b4  (22 bytes)

/* Calls 089F60 */

void dpid_07_wrapper(undefined4 param_1)

{
  CFuCC_GetAcknowledgedBits(param_1);
  return;
}


/* ---- disassembly ----
ram:000403b4  add -0x4,sp
ram:000403b6  st.w lp,0x0[sp]
ram:000403ba  mov r6,r10
ram:000403bc  mov r10,r6
ram:000403be  jarl 0x0008911a,lp
ram:000403c2  ld.w 0x0[sp],lp
ram:000403c6  add 0x4,sp
ram:000403c8  jmp [lp]
*/
