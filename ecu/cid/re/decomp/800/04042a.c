// dpid_12_wrapper @ ram:0004042a  (22 bytes)

/* Calls dpid_12 */

void dpid_12_wrapper(undefined4 param_1)

{
  dpid_12(param_1);
  return;
}


/* ---- disassembly ----
ram:0004042a  add -0x4,sp
ram:0004042c  st.w lp,0x0[sp]
ram:00040430  mov r6,r10
ram:00040432  mov r10,r6
ram:00040434  jarl 0x0007332a,lp
ram:00040438  ld.w 0x0[sp],lp
ram:0004043c  add 0x4,sp
ram:0004043e  jmp [lp]
*/
