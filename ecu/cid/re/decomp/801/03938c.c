// cfg_bc_speed_enabled @ ram:0003938c  (12 bytes)

/* Always 0: switches the BC "Speed" item off */

undefined4 cfg_bc_speed_enabled(void)

{
  return 0;
}


/* ---- disassembly ----
ram:0003938c  mov 0x0,r10
ram:0003938e  mov r10,r17
ram:00039390  mov r17,r11
ram:00039392  zxb r11
ram:00039394  mov r11,r10
ram:00039396  jmp [lp]
*/
