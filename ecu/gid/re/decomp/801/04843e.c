// FUN_ram_0004843e @ ram:0004843e  (50 bytes)

uint FUN_ram_0004843e(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = ((param_2 & 0xffff) * (uint)*(byte *)(param_1 + 2)) / 100 & 0xffff;
  if (1000 < uVar1) {
    uVar1 = 1000;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004843e  zxh r7
ram:00048440  mov r7,r16
ram:00048442  ld.bu 0x2[r6],r15
ram:00048446  mulu r15,r16,r0
ram:0004844a  mov r16,r17
ram:0004844c  mov r17,r14
ram:0004844e  movea 0x64,r0,r13
ram:00048452  divu r13,r14,r0
ram:00048456  mov r14,r12
ram:00048458  zxh r12
ram:0004845a  mov r12,r10
ram:0004845c  mov r10,r11
ram:0004845e  addi -0x3e9,r11,r0
ram:00048462  bnc 0x00048468
ram:00048464  movea 0x3e8,r0,r10
ram:00048468  LAB_ram_00048468: mov r10,r11
ram:0004846a  zxh r11
ram:0004846c  mov r11,r10
ram:0004846e  jmp [lp]
*/
