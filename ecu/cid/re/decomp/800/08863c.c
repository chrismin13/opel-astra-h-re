// CFuCC_GetSignalBits @ ram:0008863c  (24 bytes)

/* Selector 5 */

void CFuCC_GetSignalBits(undefined4 param_1)

{
  dpid_vehicle_data(param_1,5);
  return;
}


/* ---- disassembly ----
ram:0008863c  add -0x4,sp
ram:0008863e  st.w lp,0x0[sp]
ram:00088642  mov r6,r10
ram:00088644  mov r10,r6
ram:00088646  mov 0x5,r7
ram:00088648  jarl 0x000885e6,lp
ram:0008864c  ld.w 0x0[sp],lp
ram:00088650  add 0x4,sp
ram:00088652  jmp [lp]
*/
