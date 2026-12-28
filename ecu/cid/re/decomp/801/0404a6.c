// dpid_12_wrapper @ ram:000404a6  (22 bytes)

/* Calls dpid_12 */

void dpid_12_wrapper(undefined4 param_1)

{
  dpid_12(param_1);
  return;
}


/* ---- disassembly ----
ram:000404a6  add -0x4,sp
ram:000404a8  st.w lp,0x0[sp]
ram:000404ac  mov r6,r10
ram:000404ae  mov r10,r6
ram:000404b0  jarl 0x0007378a,lp
ram:000404b4  ld.w 0x0[sp],lp
ram:000404b8  add 0x4,sp
ram:000404ba  jmp [lp]
*/
