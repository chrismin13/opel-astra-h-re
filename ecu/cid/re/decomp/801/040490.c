// dpid_11_wrapper @ ram:00040490  (22 bytes)

/* Calls dpid_11 */

void dpid_11_wrapper(undefined4 param_1)

{
  dpid_11(param_1);
  return;
}


/* ---- disassembly ----
ram:00040490  add -0x4,sp
ram:00040492  st.w lp,0x0[sp]
ram:00040496  mov r6,r10
ram:00040498  mov r10,r6
ram:0004049a  jarl 0x00073738,lp
ram:0004049e  ld.w 0x0[sp],lp
ram:000404a2  add 0x4,sp
ram:000404a4  jmp [lp]
*/
