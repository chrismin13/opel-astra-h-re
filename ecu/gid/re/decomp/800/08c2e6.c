// FUN_ram_0008c2e6 @ ram:0008c2e6  (46 bytes)

undefined2 FUN_ram_0008c2e6(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
}


/* ---- disassembly ----
ram:0008c2e6  ld.bu 0xc[r6],r17
ram:0008c2ea  mov r17,r16
ram:0008c2ec  mov r16,r15
ram:0008c2ee  shl 0x8,r15
ram:0008c2f0  movea 0xc,r6,r13
ram:0008c2f4  addi 0x1,r13,r14
ram:0008c2f8  ld.bu 0x0[r14],r12
ram:0008c2fc  mov r12,r11
ram:0008c2fe  andi 0xff,r11,r10
ram:0008c302  mov r10,r17
ram:0008c304  or r15,r17
ram:0008c306  mov r17,r16
ram:0008c308  zxh r16
ram:0008c30a  mov r16,r15
ram:0008c30c  mov r15,r11
ram:0008c30e  zxh r11
ram:0008c310  mov r11,r10
ram:0008c312  jmp [lp]
*/
