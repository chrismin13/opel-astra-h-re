// CFuCC_GetLatchedBits @ ram:00088654  (24 bytes)

/* Selector 6 */

void CFuCC_GetLatchedBits(undefined4 param_1)

{
  dpid_vehicle_data(param_1,6);
  return;
}


/* ---- disassembly ----
ram:00088654  add -0x4,sp
ram:00088656  st.w lp,0x0[sp]
ram:0008865a  mov r6,r10
ram:0008865c  mov r10,r6
ram:0008865e  mov 0x6,r7
ram:00088660  jarl 0x000885e6,lp
ram:00088664  ld.w 0x0[sp],lp
ram:00088668  add 0x4,sp
ram:0008866a  jmp [lp]
*/
