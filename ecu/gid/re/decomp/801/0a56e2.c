// FUN_ram_000a56e2 @ ram:000a56e2  (40 bytes)

undefined4 * FUN_ram_000a56e2(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(4), param_1 != (undefined4 *)0x0)) {
    *param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000a56e2  add -0x4,sp
ram:000a56e4  st.w lp,0x0[sp]
ram:000a56e8  cmp r0,r6
ram:000a56ea  bne 0x000a56fa
ram:000a56ec  mov 0x4,r6
ram:000a56ee  jarl 0x000b6166,lp
ram:000a56f2  mov r10,r11
ram:000a56f4  mov r11,r6
ram:000a56f6  cmp r0,r6
ram:000a56f8  be 0x000a56fe
ram:000a56fa  LAB_ram_000a56fa: st.w r0,0x0[r6]
ram:000a56fe  LAB_ram_000a56fe: mov r6,r11
ram:000a5700  mov r11,r10
ram:000a5702  ld.w 0x0[sp],lp
ram:000a5706  add 0x4,sp
ram:000a5708  jmp [lp]
*/
