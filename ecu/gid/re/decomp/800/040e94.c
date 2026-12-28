// FUN_ram_00040e94 @ ram:00040e94  (22 bytes)

void FUN_ram_00040e94(undefined4 param_1)

{
  dpid_14_lcd_temps(param_1);
  return;
}


/* ---- disassembly ----
ram:00040e94  add -0x4,sp
ram:00040e96  st.w lp,0x0[sp]
ram:00040e9a  mov r6,r10
ram:00040e9c  mov r10,r6
ram:00040e9e  jarl 0x00044358,lp
ram:00040ea2  ld.w 0x0[sp],lp
ram:00040ea6  add 0x4,sp
ram:00040ea8  jmp [lp]
*/
