// CWodSlider_GetValue @ ram:0008b4a0  (46 bytes)

/* 16-bit value */

undefined2 CWodSlider_GetValue(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
}


/* ---- disassembly ----
ram:0008b4a0  ld.bu 0xc[r6],r17
ram:0008b4a4  mov r17,r16
ram:0008b4a6  mov r16,r15
ram:0008b4a8  shl 0x8,r15
ram:0008b4aa  movea 0xc,r6,r13
ram:0008b4ae  addi 0x1,r13,r14
ram:0008b4b2  ld.bu 0x0[r14],r12
ram:0008b4b6  mov r12,r11
ram:0008b4b8  andi 0xff,r11,r10
ram:0008b4bc  mov r10,r17
ram:0008b4be  or r15,r17
ram:0008b4c0  mov r17,r16
ram:0008b4c2  zxh r16
ram:0008b4c4  mov r16,r15
ram:0008b4c6  mov r15,r11
ram:0008b4c8  zxh r11
ram:0008b4ca  mov r11,r10
ram:0008b4cc  jmp [lp]
*/
