// Key_Steps @ ram:0004d890  (44 bytes)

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
ram:0004d890  zxb r6
ram:0004d892  sxb r7
ram:0004d894  addi -0x16,r6,r0
ram:0004d898  be 0x0004d8a6
ram:0004d89a  addi -0x6a,r6,r0
ram:0004d89e  be 0x0004d8a6
ram:0004d8a0  addi -0x83,r6,r0
ram:0004d8a4  bne 0x0004d8b4
ram:0004d8a6  LAB_ram_0004d8a6: mov r7,r16
ram:0004d8a8  sar 0x1f,r16
ram:0004d8aa  xor r16,r7
ram:0004d8ac  sub r16,r7
ram:0004d8ae  mov r7,r15
ram:0004d8b0  zxb r15
ram:0004d8b2  br 0x0004d8b6
ram:0004d8b4  LAB_ram_0004d8b4: mov 0x1,r15
ram:0004d8b6  LAB_ram_0004d8b6: mov r15,r10
ram:0004d8b8  zxb r10
ram:0004d8ba  jmp [lp]
*/
