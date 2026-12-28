// FUN_ram_00040c50 @ ram:00040c50  (22 bytes)

void FUN_ram_00040c50(undefined4 param_1)

{
  dpid_14_lcd_temps(param_1);
  return;
}


/* ---- disassembly ----
ram:00040c50  add -0x4,sp
ram:00040c52  st.w lp,0x0[sp]
ram:00040c56  mov r6,r10
ram:00040c58  mov r10,r6
ram:00040c5a  jarl 0x00044208,lp
ram:00040c5e  ld.w 0x0[sp],lp
ram:00040c62  add 0x4,sp
ram:00040c64  jmp [lp]
*/
