// dpid_0B_wrapper @ ram:00040390  (22 bytes)

/* Calls dpid_0B */

void dpid_0B_wrapper(undefined4 param_1)

{
  dpid_0B(param_1);
  return;
}


/* ---- disassembly ----
ram:00040390  add -0x4,sp
ram:00040392  st.w lp,0x0[sp]
ram:00040396  mov r6,r10
ram:00040398  mov r10,r6
ram:0004039a  jarl 0x00073050,lp
ram:0004039e  ld.w 0x0[sp],lp
ram:000403a2  add 0x4,sp
ram:000403a4  jmp [lp]
*/
