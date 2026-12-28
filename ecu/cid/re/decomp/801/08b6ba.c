// CWodSlider_GetMax @ ram:0008b6ba  (54 bytes)

/* 16-bit maximum; inferred: read in the code, not tried in the emulator */

undefined2 CWodSlider_GetMax(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x11));
}


/* ---- disassembly ----
ram:0008b6ba  movea 0xc,r6,r16
ram:0008b6be  addi 0x4,r16,r17
ram:0008b6c2  ld.bu 0x0[r17],r15
ram:0008b6c6  mov r15,r14
ram:0008b6c8  mov r14,r13
ram:0008b6ca  shl 0x8,r13
ram:0008b6cc  movea 0xc,r6,r11
ram:0008b6d0  addi 0x5,r11,r12
ram:0008b6d4  ld.bu 0x0[r12],r10
ram:0008b6d8  mov r10,r17
ram:0008b6da  andi 0xff,r17,r16
ram:0008b6de  mov r16,r15
ram:0008b6e0  or r13,r15
ram:0008b6e2  mov r15,r14
ram:0008b6e4  zxh r14
ram:0008b6e6  mov r14,r13
ram:0008b6e8  mov r13,r11
ram:0008b6ea  zxh r11
ram:0008b6ec  mov r11,r10
ram:0008b6ee  jmp [lp]
*/
