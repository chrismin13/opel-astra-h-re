// dpid_13_wrapper @ ram:000404bc  (22 bytes)

/* Calls dpid_13_display_power */

void dpid_13_wrapper(undefined4 param_1)

{
  dpid_13_display_power(param_1);
  return;
}


/* ---- disassembly ----
ram:000404bc  add -0x4,sp
ram:000404be  st.w lp,0x0[sp]
ram:000404c2  mov r6,r10
ram:000404c4  mov r10,r6
ram:000404c6  jarl 0x0004376e,lp
ram:000404ca  ld.w 0x0[sp],lp
ram:000404ce  add 0x4,sp
ram:000404d0  jmp [lp]
*/
