// dpid_03_clock @ ram:0004035c  (22 bytes)

/* Calls 03325C */

void dpid_03_clock(undefined4 param_1)

{
  dpid_02_clock(param_1);
  return;
}


/* ---- disassembly ----
ram:0004035c  add -0x4,sp
ram:0004035e  st.w lp,0x0[sp]
ram:00040362  mov r6,r10
ram:00040364  mov r10,r6
ram:00040366  jarl 0x00032818,lp
ram:0004036a  ld.w 0x0[sp],lp
ram:0004036e  add 0x4,sp
ram:00040370  jmp [lp]
*/
