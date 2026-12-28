// FUN_ram_0000dbf0 @ ram:0000dbf0  (28 bytes)

undefined1 FUN_ram_0000dbf0(int param_1)

{
  return (&DAT_ram_0100307c)[param_1 * 4];
}


/* ---- disassembly ----
ram:0000dbf0  mov r6,r16
ram:0000dbf2  shl 0x2,r16
ram:0000dbf4  mov r16,r17
ram:0000dbf6  mov 0x100307c,r14
ram:0000dbfc  mov r17,r15
ram:0000dbfe  add r14,r15
ram:0000dc00  ld.bu 0x0[r15],r13
ram:0000dc04  mov r13,r11
ram:0000dc06  zxb r11
ram:0000dc08  mov r11,r10
ram:0000dc0a  jmp [lp]
*/
