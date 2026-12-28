// dpid_0D_wrapper @ ram:000403bc  (22 bytes)

/* Calls 0749D2 */

void dpid_0D_wrapper(undefined4 param_1)

{
  dpid_0D(param_1);
  return;
}


/* ---- disassembly ----
ram:000403bc  add -0x4,sp
ram:000403be  st.w lp,0x0[sp]
ram:000403c2  mov r6,r10
ram:000403c4  mov r10,r6
ram:000403c6  jarl 0x0007311c,lp
ram:000403ca  ld.w 0x0[sp],lp
ram:000403ce  add 0x4,sp
ram:000403d0  jmp [lp]
*/
