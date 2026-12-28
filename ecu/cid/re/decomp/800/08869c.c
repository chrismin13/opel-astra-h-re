// CFuCC_GetDebounce1to4 @ ram:0008869c  (24 bytes)

/* Selector 9 */

void CFuCC_GetDebounce1to4(undefined4 param_1)

{
  dpid_vehicle_data(param_1,9);
  return;
}


/* ---- disassembly ----
ram:0008869c  add -0x4,sp
ram:0008869e  st.w lp,0x0[sp]
ram:000886a2  mov r6,r10
ram:000886a4  mov r10,r6
ram:000886a6  mov 0x9,r7
ram:000886a8  jarl 0x000885e6,lp
ram:000886ac  ld.w 0x0[sp],lp
ram:000886b0  add 0x4,sp
ram:000886b2  jmp [lp]
*/
