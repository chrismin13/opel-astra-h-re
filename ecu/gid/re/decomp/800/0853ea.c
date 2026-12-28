// FUN_ram_000853ea @ ram:000853ea  (48 bytes)

void FUN_ram_000853ea(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_000282bc;
  return;
}


/* ---- disassembly ----
ram:000853ea  add -0x8,sp
ram:000853ec  st.w lp,0x4[sp]
ram:000853f0  st.w r29,0x0[sp]
ram:000853f4  mov r6,r29
ram:000853f6  mov r29,r6
ram:000853f8  jarl 0x00084aa4,lp
ram:000853fc  st.b r0,0x18[r29]
ram:00085400  st.b r0,0x9[r29]
ram:00085404  mov 0x282bc,r17
ram:0008540a  st.w r17,0x20[r29]
ram:0008540e  ld.w 0x4[sp],lp
ram:00085412  ld.w 0x0[sp],r29
ram:00085416  add 0x8,sp
ram:00085418  jmp [lp]
*/
