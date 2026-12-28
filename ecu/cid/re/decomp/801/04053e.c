// dpid_16_wrapper @ ram:0004053e  (22 bytes)

/* Calls dpid_16_display_flags */

void dpid_16_wrapper(undefined4 param_1)

{
  dpid_16_display_flags(param_1);
  return;
}


/* ---- disassembly ----
ram:0004053e  add -0x4,sp
ram:00040540  st.w lp,0x0[sp]
ram:00040544  mov r6,r10
ram:00040546  mov r10,r6
ram:00040548  jarl 0x000438ec,lp
ram:0004054c  ld.w 0x0[sp],lp
ram:00040550  add 0x4,sp
ram:00040552  jmp [lp]
*/
