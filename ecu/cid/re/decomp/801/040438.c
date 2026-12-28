// dpid_0D_wrapper @ ram:00040438  (22 bytes)

/* Calls 0749D2 */

void dpid_0D_wrapper(undefined4 param_1)

{
  dpid_0D(param_1);
  return;
}


/* ---- disassembly ----
ram:00040438  add -0x4,sp
ram:0004043a  st.w lp,0x0[sp]
ram:0004043e  mov r6,r10
ram:00040440  mov r10,r6
ram:00040442  jarl 0x0007357c,lp
ram:00040446  ld.w 0x0[sp],lp
ram:0004044a  add 0x4,sp
ram:0004044c  jmp [lp]
*/
