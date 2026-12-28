// log_get_module @ ram:0002e140  (26 bytes)

/* Address of log module entry n */

undefined1 * log_get_module(short param_1)

{
  return &DAT_ram_010d5787 + param_1 * 0x1c;
}


/* ---- disassembly ----
ram:0002e140  mov r6,r17
ram:0002e142  zxh r17
ram:0002e144  mov r17,r16
ram:0002e146  sxh r16
ram:0002e148  mulhi 0x1c,r16,r15
ram:0002e14c  mov 0x10d5787,r14
ram:0002e152  mov r15,r11
ram:0002e154  add r14,r11
ram:0002e156  mov r11,r10
ram:0002e158  jmp [lp]
*/
