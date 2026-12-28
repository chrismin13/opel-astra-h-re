// FUN_ram_000856ea @ ram:000856ea  (48 bytes)

void FUN_ram_000856ea(int param_1)

{
  FUN_ram_00084aa4(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(code **)(param_1 + 0x20) = FUN_ram_0002b848;
  return;
}


/* ---- disassembly ----
ram:000856ea  add -0x8,sp
ram:000856ec  st.w lp,0x4[sp]
ram:000856f0  st.w r29,0x0[sp]
ram:000856f4  mov r6,r29
ram:000856f6  mov r29,r6
ram:000856f8  jarl 0x00084aa4,lp
ram:000856fc  st.b r0,0x18[r29]
ram:00085700  st.b r0,0x9[r29]
ram:00085704  mov 0x2b848,r17
ram:0008570a  st.w r17,0x20[r29]
ram:0008570e  ld.w 0x4[sp],lp
ram:00085712  ld.w 0x0[sp],r29
ram:00085716  add 0x8,sp
ram:00085718  jmp [lp]
*/
