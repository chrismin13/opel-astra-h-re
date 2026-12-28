// dpid_0E_wrapper @ ram:000403d2  (22 bytes)

/* Calls 074A20 */

void dpid_0E_wrapper(undefined4 param_1)

{
  dpid_0E(param_1);
  return;
}


/* ---- disassembly ----
ram:000403d2  add -0x4,sp
ram:000403d4  st.w lp,0x0[sp]
ram:000403d8  mov r6,r10
ram:000403da  mov r10,r6
ram:000403dc  jarl 0x0007316a,lp
ram:000403e0  ld.w 0x0[sp],lp
ram:000403e4  add 0x4,sp
ram:000403e6  jmp [lp]
*/
