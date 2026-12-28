// FUN_ram_0002ec72 @ ram:0002ec72  (26 bytes)

undefined1 * FUN_ram_0002ec72(short param_1)

{
  return &DAT_ram_01045c4f + param_1 * 0x1c;
}


/* ---- disassembly ----
ram:0002ec72  mov r6,r17
ram:0002ec74  zxh r17
ram:0002ec76  mov r17,r16
ram:0002ec78  sxh r16
ram:0002ec7a  mulhi 0x1c,r16,r15
ram:0002ec7e  mov 0x1045c4f,r14
ram:0002ec84  mov r15,r11
ram:0002ec86  add r14,r11
ram:0002ec88  mov r11,r10
ram:0002ec8a  jmp [lp]
*/
