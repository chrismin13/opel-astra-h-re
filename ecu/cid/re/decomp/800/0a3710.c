// pm_get_power_state @ ram:000a3710  (12 bytes)

/* 0 off, 1 shutdown, 2 sleep wanted, 3 bus on, 4 display starting or ending, 5 on */

undefined4 pm_get_power_state(void)

{
  return pm_state;
}


/* ---- disassembly ----
ram:000a3710  movhi 0x10c,r0,r11
ram:000a3714  ld.w 0x1eb4[r11],r11
ram:000a3718  mov r11,r10
ram:000a371a  jmp [lp]
*/
