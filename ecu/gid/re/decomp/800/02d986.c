// FUN_ram_0002d986 @ ram:0002d986  (24 bytes)

undefined1 * FUN_ram_0002d986(short param_1)

{
  return &DAT_ram_01045abf + param_1 * 0x50;
}


/* ---- disassembly ----
ram:0002d986  zxh r6
ram:0002d988  mov r6,r17
ram:0002d98a  sxh r17
ram:0002d98c  mulhi 0x50,r17,r16
ram:0002d990  mov 0x1045abf,r15
ram:0002d996  mov r16,r11
ram:0002d998  add r15,r11
ram:0002d99a  mov r11,r10
ram:0002d99c  jmp [lp]
*/
