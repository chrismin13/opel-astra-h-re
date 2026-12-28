// CWodSlider_GetMin @ ram:0008b614  (54 bytes)

/* 16-bit minimum; inferred: read in the code, not tried in the emulator */

undefined2 CWodSlider_GetMin(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 0xf));
}


/* ---- disassembly ----
ram:0008b614  movea 0xc,r6,r16
ram:0008b618  addi 0x2,r16,r17
ram:0008b61c  ld.bu 0x0[r17],r15
ram:0008b620  mov r15,r14
ram:0008b622  mov r14,r13
ram:0008b624  shl 0x8,r13
ram:0008b626  movea 0xc,r6,r11
ram:0008b62a  addi 0x3,r11,r12
ram:0008b62e  ld.bu 0x0[r12],r10
ram:0008b632  mov r10,r17
ram:0008b634  andi 0xff,r17,r16
ram:0008b638  mov r16,r15
ram:0008b63a  or r13,r15
ram:0008b63c  mov r15,r14
ram:0008b63e  zxh r14
ram:0008b640  mov r14,r13
ram:0008b642  mov r13,r11
ram:0008b644  zxh r11
ram:0008b646  mov r11,r10
ram:0008b648  jmp [lp]
*/
