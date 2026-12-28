// FUN_ram_0004d74c @ ram:0004d74c  (68 bytes)

int FUN_ram_0004d74c(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while ((*(char *)(uVar2 * 0x93c + param_1 + 0x10ee0) == '\0' ||
         (iVar1 = uVar2 * 0x93c + param_1 + 0x105a8, *(short *)(iVar1 + 0x916) != param_2))) {
    uVar2 = uVar2 + 1 & 0xffff;
    if (2 < uVar2) {
      return 0;
    }
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004d74c  zxh r7
ram:0004d74e  mov 0x0,r16
ram:0004d750  LAB_ram_0004d750: movea 0x93c,r0,r10
ram:0004d754  mul r16,r10,r0
ram:0004d758  movhi 0x1,r6,r14
ram:0004d75c  movea 0x5a8,r14,r14
ram:0004d760  mov r10,r15
ram:0004d762  add r14,r15
ram:0004d764  ld.bu 0x938[r15],r13
ram:0004d768  cmp r0,r13
ram:0004d76a  be 0x0004d784
ram:0004d76c  movhi 0x1,r6,r12
ram:0004d770  movea 0x5a8,r12,r12
ram:0004d774  mov r10,r13
ram:0004d776  add r12,r13
ram:0004d778  ld.hu 0x916[r13],r11
ram:0004d77c  cmp r7,r11
ram:0004d77e  bne 0x0004d784
ram:0004d780  mov r13,r10
ram:0004d782  br 0x0004d78e
ram:0004d784  LAB_ram_0004d784: add 0x1,r16
ram:0004d786  zxh r16
ram:0004d788  cmp 0x3,r16
ram:0004d78a  bc 0x0004d750
ram:0004d78c  mov 0x0,r10
ram:0004d78e  LAB_ram_0004d78e: jmp [lp]
*/
