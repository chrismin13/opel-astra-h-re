// FUN_ram_0002d6e4 @ ram:0002d6e4  (24 bytes)

undefined1 * FUN_ram_0002d6e4(short param_1)

{
  return &DAT_ram_010463e7 + param_1 * 0x50;
}


/* ---- disassembly ----
ram:0002d6e4  zxh r6
ram:0002d6e6  mov r6,r17
ram:0002d6e8  sxh r17
ram:0002d6ea  mulhi 0x50,r17,r16
ram:0002d6ee  mov 0x10463e7,r15
ram:0002d6f4  mov r16,r11
ram:0002d6f6  add r15,r11
ram:0002d6f8  mov r11,r10
ram:0002d6fa  jmp [lp]
*/
