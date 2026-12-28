// CFuCC_GetDebounce5to8 @ ram:000886b4  (24 bytes)

/* Selector 10 */

void CFuCC_GetDebounce5to8(undefined4 param_1)

{
  dpid_vehicle_data(param_1,10);
  return;
}


/* ---- disassembly ----
ram:000886b4  add -0x4,sp
ram:000886b6  st.w lp,0x0[sp]
ram:000886ba  mov r6,r10
ram:000886bc  mov r10,r6
ram:000886be  mov 0xa,r7
ram:000886c0  jarl 0x000885e6,lp
ram:000886c4  ld.w 0x0[sp],lp
ram:000886c8  add 0x4,sp
ram:000886ca  jmp [lp]
*/
