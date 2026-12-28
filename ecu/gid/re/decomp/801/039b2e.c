// cfg_bc_speed_enabled @ ram:00039b2e  (12 bytes)

/* Always returns 0 in 8.0.1: gates the BC Speed item */

undefined4 cfg_bc_speed_enabled(void)

{
  return 0;
}


/* ---- disassembly ----
ram:00039b2e  mov 0x0,r10
ram:00039b30  mov r10,r17
ram:00039b32  mov r17,r11
ram:00039b34  zxb r11
ram:00039b36  mov r11,r10
ram:00039b38  jmp [lp]
*/
