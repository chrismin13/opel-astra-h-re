// FUN_ram_0008c45a @ ram:0008c45a  (54 bytes)

undefined2 FUN_ram_0008c45a(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 0xf));
}


/* ---- disassembly ----
ram:0008c45a  movea 0xc,r6,r16
ram:0008c45e  addi 0x2,r16,r17
ram:0008c462  ld.bu 0x0[r17],r15
ram:0008c466  mov r15,r14
ram:0008c468  mov r14,r13
ram:0008c46a  shl 0x8,r13
ram:0008c46c  movea 0xc,r6,r11
ram:0008c470  addi 0x3,r11,r12
ram:0008c474  ld.bu 0x0[r12],r10
ram:0008c478  mov r10,r17
ram:0008c47a  andi 0xff,r17,r16
ram:0008c47e  mov r16,r15
ram:0008c480  or r13,r15
ram:0008c482  mov r15,r14
ram:0008c484  zxh r14
ram:0008c486  mov r14,r13
ram:0008c488  mov r13,r11
ram:0008c48a  zxh r11
ram:0008c48c  mov r11,r10
ram:0008c48e  jmp [lp]
*/
