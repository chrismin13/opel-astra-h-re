// dpid_17_wrapper @ ram:00040554  (22 bytes)

/* Calls dpid_17_adc */

void dpid_17_wrapper(undefined4 param_1)

{
  dpid_17(param_1);
  return;
}


/* ---- disassembly ----
ram:00040554  add -0x4,sp
ram:00040556  st.w lp,0x0[sp]
ram:0004055a  mov r6,r10
ram:0004055c  mov r10,r6
ram:0004055e  jarl 0x00023858,lp
ram:00040562  ld.w 0x0[sp],lp
ram:00040566  add 0x4,sp
ram:00040568  jmp [lp]
*/
