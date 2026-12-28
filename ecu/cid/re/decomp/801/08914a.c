// CFuCC_GetDebounce1to4 @ ram:0008914a  (24 bytes)

/* Selector 9 */

void CFuCC_GetDebounce1to4(undefined4 param_1)

{
  dpid_vehicle_data(param_1,9);
  return;
}


/* ---- disassembly ----
ram:0008914a  add -0x4,sp
ram:0008914c  st.w lp,0x0[sp]
ram:00089150  mov r6,r10
ram:00089152  mov r10,r6
ram:00089154  mov 0x9,r7
ram:00089156  jarl 0x00089094,lp
ram:0008915a  ld.w 0x0[sp],lp
ram:0008915e  add 0x4,sp
ram:00089160  jmp [lp]
*/
