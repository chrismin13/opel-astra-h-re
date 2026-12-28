// CWodSlider_GetMax @ ram:0008ac0c  (54 bytes)

/* 16-bit maximum; inferred: read in the code, not tried in the emulator */

undefined2 CWodSlider_GetMax(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x11));
}


/* ---- disassembly ----
ram:0008ac0c  movea 0xc,r6,r16
ram:0008ac10  addi 0x4,r16,r17
ram:0008ac14  ld.bu 0x0[r17],r15
ram:0008ac18  mov r15,r14
ram:0008ac1a  mov r14,r13
ram:0008ac1c  shl 0x8,r13
ram:0008ac1e  movea 0xc,r6,r11
ram:0008ac22  addi 0x5,r11,r12
ram:0008ac26  ld.bu 0x0[r12],r10
ram:0008ac2a  mov r10,r17
ram:0008ac2c  andi 0xff,r17,r16
ram:0008ac30  mov r16,r15
ram:0008ac32  or r13,r15
ram:0008ac34  mov r15,r14
ram:0008ac36  zxh r14
ram:0008ac38  mov r14,r13
ram:0008ac3a  mov r13,r11
ram:0008ac3c  zxh r11
ram:0008ac3e  mov r11,r10
ram:0008ac40  jmp [lp]
*/
