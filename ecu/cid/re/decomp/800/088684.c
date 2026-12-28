// CFuCC_GetStoredBits @ ram:00088684  (24 bytes)

/* Selector 8 */

void CFuCC_GetStoredBits(undefined4 param_1)

{
  dpid_vehicle_data(param_1,8);
  return;
}


/* ---- disassembly ----
ram:00088684  add -0x4,sp
ram:00088686  st.w lp,0x0[sp]
ram:0008868a  mov r6,r10
ram:0008868c  mov r10,r6
ram:0008868e  mov 0x8,r7
ram:00088690  jarl 0x000885e6,lp
ram:00088694  ld.w 0x0[sp],lp
ram:00088698  add 0x4,sp
ram:0008869a  jmp [lp]
*/
