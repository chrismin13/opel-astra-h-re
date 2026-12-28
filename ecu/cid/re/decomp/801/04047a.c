// dpid_10_wrapper @ ram:0004047a  (22 bytes)

/* Calls dpid_10 */

void dpid_10_wrapper(undefined4 param_1)

{
  dpid_10(param_1);
  return;
}


/* ---- disassembly ----
ram:0004047a  add -0x4,sp
ram:0004047c  st.w lp,0x0[sp]
ram:00040480  mov r6,r10
ram:00040482  mov r10,r6
ram:00040484  jarl 0x000736ba,lp
ram:00040488  ld.w 0x0[sp],lp
ram:0004048c  add 0x4,sp
ram:0004048e  jmp [lp]
*/
