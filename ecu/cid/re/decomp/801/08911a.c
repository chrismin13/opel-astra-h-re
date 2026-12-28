// CFuCC_GetAcknowledgedBits @ ram:0008911a  (24 bytes)

/* Selector 7 */

void CFuCC_GetAcknowledgedBits(undefined4 param_1)

{
  dpid_vehicle_data(param_1,7);
  return;
}


/* ---- disassembly ----
ram:0008911a  add -0x4,sp
ram:0008911c  st.w lp,0x0[sp]
ram:00089120  mov r6,r10
ram:00089122  mov r10,r6
ram:00089124  mov 0x7,r7
ram:00089126  jarl 0x00089094,lp
ram:0008912a  ld.w 0x0[sp],lp
ram:0008912e  add 0x4,sp
ram:00089130  jmp [lp]
*/
