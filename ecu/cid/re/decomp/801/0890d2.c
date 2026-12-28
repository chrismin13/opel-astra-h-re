// CFuCC_GetEnableBits @ ram:000890d2  (24 bytes)

/* Selector 4 */

void CFuCC_GetEnableBits(undefined4 param_1)

{
  dpid_vehicle_data(param_1,4);
  return;
}


/* ---- disassembly ----
ram:000890d2  add -0x4,sp
ram:000890d4  st.w lp,0x0[sp]
ram:000890d8  mov r6,r10
ram:000890da  mov r10,r6
ram:000890dc  mov 0x4,r7
ram:000890de  jarl 0x00089094,lp
ram:000890e2  ld.w 0x0[sp],lp
ram:000890e6  add 0x4,sp
ram:000890e8  jmp [lp]
*/
