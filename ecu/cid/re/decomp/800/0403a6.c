// dpid_0C_wrapper @ ram:000403a6  (22 bytes)

/* Calls dpid_0C */

void dpid_0C_wrapper(undefined4 param_1)

{
  dpid_0C(param_1);
  return;
}


/* ---- disassembly ----
ram:000403a6  add -0x4,sp
ram:000403a8  st.w lp,0x0[sp]
ram:000403ac  mov r6,r10
ram:000403ae  mov r10,r6
ram:000403b0  jarl 0x000730e6,lp
ram:000403b4  ld.w 0x0[sp],lp
ram:000403b8  add 0x4,sp
ram:000403ba  jmp [lp]
*/
