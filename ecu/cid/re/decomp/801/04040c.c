// dpid_0B_wrapper @ ram:0004040c  (22 bytes)

/* Calls dpid_0B */

void dpid_0B_wrapper(undefined4 param_1)

{
  dpid_0B(param_1);
  return;
}


/* ---- disassembly ----
ram:0004040c  add -0x4,sp
ram:0004040e  st.w lp,0x0[sp]
ram:00040412  mov r6,r10
ram:00040414  mov r10,r6
ram:00040416  jarl 0x000734b0,lp
ram:0004041a  ld.w 0x0[sp],lp
ram:0004041e  add 0x4,sp
ram:00040420  jmp [lp]
*/
