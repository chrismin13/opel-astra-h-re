// dpid_10_wrapper @ ram:000403fe  (22 bytes)

/* Calls dpid_10 */

void dpid_10_wrapper(undefined4 param_1)

{
  dpid_10(param_1);
  return;
}


/* ---- disassembly ----
ram:000403fe  add -0x4,sp
ram:00040400  st.w lp,0x0[sp]
ram:00040404  mov r6,r10
ram:00040406  mov r10,r6
ram:00040408  jarl 0x0007325a,lp
ram:0004040c  ld.w 0x0[sp],lp
ram:00040410  add 0x4,sp
ram:00040412  jmp [lp]
*/
