// CFuCC_GetDebounce5to8 @ ram:00089162  (24 bytes)

/* Selector 10 */

void CFuCC_GetDebounce5to8(undefined4 param_1)

{
  dpid_vehicle_data(param_1,10);
  return;
}


/* ---- disassembly ----
ram:00089162  add -0x4,sp
ram:00089164  st.w lp,0x0[sp]
ram:00089168  mov r6,r10
ram:0008916a  mov r10,r6
ram:0008916c  mov 0xa,r7
ram:0008916e  jarl 0x00089094,lp
ram:00089172  ld.w 0x0[sp],lp
ram:00089176  add 0x4,sp
ram:00089178  jmp [lp]
*/
