// dpid_18_wrapper @ ram:0004056a  (22 bytes)

/* Calls dpid_18_adc */

void dpid_18_wrapper(undefined4 param_1)

{
  dpid_18(param_1);
  return;
}


/* ---- disassembly ----
ram:0004056a  add -0x4,sp
ram:0004056c  st.w lp,0x0[sp]
ram:00040570  mov r6,r10
ram:00040572  mov r10,r6
ram:00040574  jarl 0x00023936,lp
ram:00040578  ld.w 0x0[sp],lp
ram:0004057c  add 0x4,sp
ram:0004057e  jmp [lp]
*/
