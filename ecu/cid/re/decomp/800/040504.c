// dpid_19_wrapper @ ram:00040504  (22 bytes)

/* Calls dpid_19 */

void dpid_19_wrapper(undefined4 param_1)

{
  dpid_19(param_1);
  return;
}


/* ---- disassembly ----
ram:00040504  add -0x4,sp
ram:00040506  st.w lp,0x0[sp]
ram:0004050a  mov r6,r10
ram:0004050c  mov r10,r6
ram:0004050e  jarl 0x0002395a,lp
ram:00040512  ld.w 0x0[sp],lp
ram:00040516  add 0x4,sp
ram:00040518  jmp [lp]
*/
