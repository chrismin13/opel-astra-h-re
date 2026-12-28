// FUN_ram_0008cec6 @ ram:0008cec6  (54 bytes)

undefined2 FUN_ram_0008cec6(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x11));
}


/* ---- disassembly ----
ram:0008cec6  movea 0xc,r6,r16
ram:0008ceca  addi 0x4,r16,r17
ram:0008cece  ld.bu 0x0[r17],r15
ram:0008ced2  mov r15,r14
ram:0008ced4  mov r14,r13
ram:0008ced6  shl 0x8,r13
ram:0008ced8  movea 0xc,r6,r11
ram:0008cedc  addi 0x5,r11,r12
ram:0008cee0  ld.bu 0x0[r12],r10
ram:0008cee4  mov r10,r17
ram:0008cee6  andi 0xff,r17,r16
ram:0008ceea  mov r16,r15
ram:0008ceec  or r13,r15
ram:0008ceee  mov r15,r14
ram:0008cef0  zxh r14
ram:0008cef2  mov r14,r13
ram:0008cef4  mov r13,r11
ram:0008cef6  zxh r11
ram:0008cef8  mov r11,r10
ram:0008cefa  jmp [lp]
*/
