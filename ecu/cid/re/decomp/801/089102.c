// CFuCC_GetLatchedBits @ ram:00089102  (24 bytes)

/* Selector 6 */

void CFuCC_GetLatchedBits(undefined4 param_1)

{
  dpid_vehicle_data(param_1,6);
  return;
}


/* ---- disassembly ----
ram:00089102  add -0x4,sp
ram:00089104  st.w lp,0x0[sp]
ram:00089108  mov r6,r10
ram:0008910a  mov r10,r6
ram:0008910c  mov 0x6,r7
ram:0008910e  jarl 0x00089094,lp
ram:00089112  ld.w 0x0[sp],lp
ram:00089116  add 0x4,sp
ram:00089118  jmp [lp]
*/
