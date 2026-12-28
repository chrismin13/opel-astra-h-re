// FUN_ram_00048448 @ ram:00048448  (50 bytes)

uint FUN_ram_00048448(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = ((param_2 & 0xffff) * (uint)*(byte *)(param_1 + 2)) / 100 & 0xffff;
  if (1000 < uVar1) {
    uVar1 = 1000;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00048448  zxh r7
ram:0004844a  mov r7,r16
ram:0004844c  ld.bu 0x2[r6],r15
ram:00048450  mulu r15,r16,r0
ram:00048454  mov r16,r17
ram:00048456  mov r17,r14
ram:00048458  movea 0x64,r0,r13
ram:0004845c  divu r13,r14,r0
ram:00048460  mov r14,r12
ram:00048462  zxh r12
ram:00048464  mov r12,r10
ram:00048466  mov r10,r11
ram:00048468  addi -0x3e9,r11,r0
ram:0004846c  bnc 0x00048472
ram:0004846e  movea 0x3e8,r0,r10
ram:00048472  LAB_ram_00048472: mov r10,r11
ram:00048474  zxh r11
ram:00048476  mov r11,r10
ram:00048478  jmp [lp]
*/
