// dpid_19_wrapper @ ram:00040580  (22 bytes)

/* Calls dpid_19 */

void dpid_19_wrapper(undefined4 param_1)

{
  dpid_19(param_1);
  return;
}


/* ---- disassembly ----
ram:00040580  add -0x4,sp
ram:00040582  st.w lp,0x0[sp]
ram:00040586  mov r6,r10
ram:00040588  mov r10,r6
ram:0004058a  jarl 0x0002396c,lp
ram:0004058e  ld.w 0x0[sp],lp
ram:00040592  add 0x4,sp
ram:00040594  jmp [lp]
*/
