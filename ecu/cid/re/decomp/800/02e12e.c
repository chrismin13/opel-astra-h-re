// log_get_module @ ram:0002e12e  (26 bytes)

/* Address of log module entry n */

undefined1 * log_get_module(short param_1)

{
  return &DAT_ram_010d4e5f + param_1 * 0x1c;
}


/* ---- disassembly ----
ram:0002e12e  mov r6,r17
ram:0002e130  zxh r17
ram:0002e132  mov r17,r16
ram:0002e134  sxh r16
ram:0002e136  mulhi 0x1c,r16,r15
ram:0002e13a  mov 0x10d4e5f,r14
ram:0002e140  mov r15,r11
ram:0002e142  add r14,r11
ram:0002e144  mov r11,r10
ram:0002e146  jmp [lp]
*/
