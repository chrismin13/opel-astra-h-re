// CFuCC_GetStoredBits @ ram:00089132  (24 bytes)

/* Selector 8 */

void CFuCC_GetStoredBits(undefined4 param_1)

{
  dpid_vehicle_data(param_1,8);
  return;
}


/* ---- disassembly ----
ram:00089132  add -0x4,sp
ram:00089134  st.w lp,0x0[sp]
ram:00089138  mov r6,r10
ram:0008913a  mov r10,r6
ram:0008913c  mov 0x8,r7
ram:0008913e  jarl 0x00089094,lp
ram:00089142  ld.w 0x0[sp],lp
ram:00089146  add 0x4,sp
ram:00089148  jmp [lp]
*/
