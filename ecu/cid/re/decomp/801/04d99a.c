// Key_Steps @ ram:0004d99a  (44 bytes)

/* number of steps of a turn: |argument| for keys 16, 6A, 83, else 1 */

uint Key_Steps(char param_1,char param_2)

{
  uint uVar1;
  
  if (((param_1 == '\x16') || (param_1 == 'j')) || (param_1 == -0x7d)) {
    uVar1 = (int)param_2 >> 0x1f;
    uVar1 = ((int)param_2 ^ uVar1) - uVar1 & 0xff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004d99a  zxb r6
ram:0004d99c  sxb r7
ram:0004d99e  addi -0x16,r6,r0
ram:0004d9a2  be 0x0004d9b0
ram:0004d9a4  addi -0x6a,r6,r0
ram:0004d9a8  be 0x0004d9b0
ram:0004d9aa  addi -0x83,r6,r0
ram:0004d9ae  bne 0x0004d9be
ram:0004d9b0  LAB_ram_0004d9b0: mov r7,r16
ram:0004d9b2  sar 0x1f,r16
ram:0004d9b4  xor r16,r7
ram:0004d9b6  sub r16,r7
ram:0004d9b8  mov r7,r15
ram:0004d9ba  zxb r15
ram:0004d9bc  br 0x0004d9c0
ram:0004d9be  LAB_ram_0004d9be: mov 0x1,r15
ram:0004d9c0  LAB_ram_0004d9c0: mov r15,r10
ram:0004d9c2  zxb r10
ram:0004d9c4  jmp [lp]
*/
