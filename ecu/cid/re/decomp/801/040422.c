// dpid_0C_wrapper @ ram:00040422  (22 bytes)

/* Calls dpid_0C */

void dpid_0C_wrapper(undefined4 param_1)

{
  dpid_0C(param_1);
  return;
}


/* ---- disassembly ----
ram:00040422  add -0x4,sp
ram:00040424  st.w lp,0x0[sp]
ram:00040428  mov r6,r10
ram:0004042a  mov r10,r6
ram:0004042c  jarl 0x00073546,lp
ram:00040430  ld.w 0x0[sp],lp
ram:00040434  add 0x4,sp
ram:00040436  jmp [lp]
*/
