// FUN_ram_0000c1ec @ ram:0000c1ec  (42 bytes)

bool FUN_ram_0000c1ec(int param_1)

{
  return ((&DAT_ram_01044e14)[param_1 * 4] & 8) != 0;
}


/* ---- disassembly ----
ram:0000c1ec  mov r6,r16
ram:0000c1ee  shl 0x2,r16
ram:0000c1f0  mov r16,r17
ram:0000c1f2  mov 0x1044e14,r14
ram:0000c1f8  mov r17,r15
ram:0000c1fa  add r14,r15
ram:0000c1fc  tst1 0x3,0x0[r15]
ram:0000c200  be 0x0000c206
ram:0000c202  mov 0x1,r10
ram:0000c204  br 0x0000c208
ram:0000c206  LAB_ram_0000c206: mov 0x0,r10
ram:0000c208  LAB_ram_0000c208: mov r10,r13
ram:0000c20a  zxb r13
ram:0000c20c  mov r13,r12
ram:0000c20e  mov r12,r11
ram:0000c210  zxb r11
ram:0000c212  mov r11,r10
ram:0000c214  jmp [lp]
*/
