// CWodSlider_GetValue @ ram:0008a9f2  (46 bytes)

/* 16-bit value */

undefined2 CWodSlider_GetValue(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
}


/* ---- disassembly ----
ram:0008a9f2  ld.bu 0xc[r6],r17
ram:0008a9f6  mov r17,r16
ram:0008a9f8  mov r16,r15
ram:0008a9fa  shl 0x8,r15
ram:0008a9fc  movea 0xc,r6,r13
ram:0008aa00  addi 0x1,r13,r14
ram:0008aa04  ld.bu 0x0[r14],r12
ram:0008aa08  mov r12,r11
ram:0008aa0a  andi 0xff,r11,r10
ram:0008aa0e  mov r10,r17
ram:0008aa10  or r15,r17
ram:0008aa12  mov r17,r16
ram:0008aa14  zxh r16
ram:0008aa16  mov r16,r15
ram:0008aa18  mov r15,r11
ram:0008aa1a  zxh r11
ram:0008aa1c  mov r11,r10
ram:0008aa1e  jmp [lp]
*/
