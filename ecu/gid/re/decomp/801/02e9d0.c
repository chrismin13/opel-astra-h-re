// FUN_ram_0002e9d0 @ ram:0002e9d0  (26 bytes)

undefined1 * FUN_ram_0002e9d0(short param_1)

{
  return &DAT_ram_01046577 + param_1 * 0x1c;
}


/* ---- disassembly ----
ram:0002e9d0  mov r6,r17
ram:0002e9d2  zxh r17
ram:0002e9d4  mov r17,r16
ram:0002e9d6  sxh r16
ram:0002e9d8  mulhi 0x1c,r16,r15
ram:0002e9dc  mov 0x1046577,r14
ram:0002e9e2  mov r15,r11
ram:0002e9e4  add r14,r11
ram:0002e9e6  mov r11,r10
ram:0002e9e8  jmp [lp]
*/
