// CFuCC_GetEnableBits @ ram:00088624  (24 bytes)

/* Selector 4 */

void CFuCC_GetEnableBits(undefined4 param_1)

{
  dpid_vehicle_data(param_1,4);
  return;
}


/* ---- disassembly ----
ram:00088624  add -0x4,sp
ram:00088626  st.w lp,0x0[sp]
ram:0008862a  mov r6,r10
ram:0008862c  mov r10,r6
ram:0008862e  mov 0x4,r7
ram:00088630  jarl 0x000885e6,lp
ram:00088634  ld.w 0x0[sp],lp
ram:00088638  add 0x4,sp
ram:0008863a  jmp [lp]
*/
