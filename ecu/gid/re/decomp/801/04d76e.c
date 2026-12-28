// FUN_ram_0004d76e @ ram:0004d76e  (68 bytes)

int FUN_ram_0004d76e(int param_1,short param_2)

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
ram:0004d76e  zxh r7
ram:0004d770  mov 0x0,r16
ram:0004d772  LAB_ram_0004d772: movea 0x93c,r0,r10
ram:0004d776  mul r16,r10,r0
ram:0004d77a  movhi 0x1,r6,r14
ram:0004d77e  movea 0x5a8,r14,r14
ram:0004d782  mov r10,r15
ram:0004d784  add r14,r15
ram:0004d786  ld.bu 0x938[r15],r13
ram:0004d78a  cmp r0,r13
ram:0004d78c  be 0x0004d7a6
ram:0004d78e  movhi 0x1,r6,r12
ram:0004d792  movea 0x5a8,r12,r12
ram:0004d796  mov r10,r13
ram:0004d798  add r12,r13
ram:0004d79a  ld.hu 0x916[r13],r11
ram:0004d79e  cmp r7,r11
ram:0004d7a0  bne 0x0004d7a6
ram:0004d7a2  mov r13,r10
ram:0004d7a4  br 0x0004d7b0
ram:0004d7a6  LAB_ram_0004d7a6: add 0x1,r16
ram:0004d7a8  zxh r16
ram:0004d7aa  cmp 0x3,r16
ram:0004d7ac  bc 0x0004d772
ram:0004d7ae  mov 0x0,r10
ram:0004d7b0  LAB_ram_0004d7b0: jmp [lp]
*/
