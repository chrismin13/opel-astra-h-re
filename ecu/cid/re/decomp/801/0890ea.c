// CFuCC_GetSignalBits @ ram:000890ea  (24 bytes)

/* Selector 5 */

void CFuCC_GetSignalBits(undefined4 param_1)

{
  dpid_vehicle_data(param_1,5);
  return;
}


/* ---- disassembly ----
ram:000890ea  add -0x4,sp
ram:000890ec  st.w lp,0x0[sp]
ram:000890f0  mov r6,r10
ram:000890f2  mov r10,r6
ram:000890f4  mov 0x5,r7
ram:000890f6  jarl 0x00089094,lp
ram:000890fa  ld.w 0x0[sp],lp
ram:000890fe  add 0x4,sp
ram:00089100  jmp [lp]
*/
