// dpid_18_wrapper @ ram:000404ee  (22 bytes)

/* Calls dpid_18_adc */

void dpid_18_wrapper(undefined4 param_1)

{
  dpid_18(param_1);
  return;
}


/* ---- disassembly ----
ram:000404ee  add -0x4,sp
ram:000404f0  st.w lp,0x0[sp]
ram:000404f4  mov r6,r10
ram:000404f6  mov r10,r6
ram:000404f8  jarl 0x00023924,lp
ram:000404fc  ld.w 0x0[sp],lp
ram:00040500  add 0x4,sp
ram:00040502  jmp [lp]
*/
