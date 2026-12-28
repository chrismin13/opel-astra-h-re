// dpid_16_wrapper @ ram:000404c2  (22 bytes)

/* Calls dpid_16_display_flags */

void dpid_16_wrapper(undefined4 param_1)

{
  dpid_16_display_flags(param_1);
  return;
}


/* ---- disassembly ----
ram:000404c2  add -0x4,sp
ram:000404c4  st.w lp,0x0[sp]
ram:000404c8  mov r6,r10
ram:000404ca  mov r10,r6
ram:000404cc  jarl 0x00043800,lp
ram:000404d0  ld.w 0x0[sp],lp
ram:000404d4  add 0x4,sp
ram:000404d6  jmp [lp]
*/
