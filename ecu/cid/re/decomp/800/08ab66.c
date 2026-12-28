// CWodSlider_GetMin @ ram:0008ab66  (54 bytes)

/* 16-bit minimum; inferred: read in the code, not tried in the emulator */

undefined2 CWodSlider_GetMin(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 0xf));
}


/* ---- disassembly ----
ram:0008ab66  movea 0xc,r6,r16
ram:0008ab6a  addi 0x2,r16,r17
ram:0008ab6e  ld.bu 0x0[r17],r15
ram:0008ab72  mov r15,r14
ram:0008ab74  mov r14,r13
ram:0008ab76  shl 0x8,r13
ram:0008ab78  movea 0xc,r6,r11
ram:0008ab7c  addi 0x3,r11,r12
ram:0008ab80  ld.bu 0x0[r12],r10
ram:0008ab84  mov r10,r17
ram:0008ab86  andi 0xff,r17,r16
ram:0008ab8a  mov r16,r15
ram:0008ab8c  or r13,r15
ram:0008ab8e  mov r15,r14
ram:0008ab90  zxh r14
ram:0008ab92  mov r14,r13
ram:0008ab94  mov r13,r11
ram:0008ab96  zxh r11
ram:0008ab98  mov r11,r10
ram:0008ab9a  jmp [lp]
*/
