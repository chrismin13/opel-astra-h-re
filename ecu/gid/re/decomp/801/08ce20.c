// FUN_ram_0008ce20 @ ram:0008ce20  (54 bytes)

undefined2 FUN_ram_0008ce20(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 0xf));
}


/* ---- disassembly ----
ram:0008ce20  movea 0xc,r6,r16
ram:0008ce24  addi 0x2,r16,r17
ram:0008ce28  ld.bu 0x0[r17],r15
ram:0008ce2c  mov r15,r14
ram:0008ce2e  mov r14,r13
ram:0008ce30  shl 0x8,r13
ram:0008ce32  movea 0xc,r6,r11
ram:0008ce36  addi 0x3,r11,r12
ram:0008ce3a  ld.bu 0x0[r12],r10
ram:0008ce3e  mov r10,r17
ram:0008ce40  andi 0xff,r17,r16
ram:0008ce44  mov r16,r15
ram:0008ce46  or r13,r15
ram:0008ce48  mov r15,r14
ram:0008ce4a  zxh r14
ram:0008ce4c  mov r14,r13
ram:0008ce4e  mov r13,r11
ram:0008ce50  zxh r11
ram:0008ce52  mov r11,r10
ram:0008ce54  jmp [lp]
*/
