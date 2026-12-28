// CFuCC_GetAcknowledgedBits @ ram:0008866c  (24 bytes)

/* Selector 7 */

void CFuCC_GetAcknowledgedBits(undefined4 param_1)

{
  dpid_vehicle_data(param_1,7);
  return;
}


/* ---- disassembly ----
ram:0008866c  add -0x4,sp
ram:0008866e  st.w lp,0x0[sp]
ram:00088672  mov r6,r10
ram:00088674  mov r10,r6
ram:00088676  mov 0x7,r7
ram:00088678  jarl 0x000885e6,lp
ram:0008867c  ld.w 0x0[sp],lp
ram:00088680  add 0x4,sp
ram:00088682  jmp [lp]
*/
