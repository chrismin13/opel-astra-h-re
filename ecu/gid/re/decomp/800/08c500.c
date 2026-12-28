// FUN_ram_0008c500 @ ram:0008c500  (54 bytes)

undefined2 FUN_ram_0008c500(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x11));
}


/* ---- disassembly ----
ram:0008c500  movea 0xc,r6,r16
ram:0008c504  addi 0x4,r16,r17
ram:0008c508  ld.bu 0x0[r17],r15
ram:0008c50c  mov r15,r14
ram:0008c50e  mov r14,r13
ram:0008c510  shl 0x8,r13
ram:0008c512  movea 0xc,r6,r11
ram:0008c516  addi 0x5,r11,r12
ram:0008c51a  ld.bu 0x0[r12],r10
ram:0008c51e  mov r10,r17
ram:0008c520  andi 0xff,r17,r16
ram:0008c524  mov r16,r15
ram:0008c526  or r13,r15
ram:0008c528  mov r15,r14
ram:0008c52a  zxh r14
ram:0008c52c  mov r14,r13
ram:0008c52e  mov r13,r11
ram:0008c530  zxh r11
ram:0008c532  mov r11,r10
ram:0008c534  jmp [lp]
*/
