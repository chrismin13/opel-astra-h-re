// Pool_FindList @ ram:0004b1fa  (68 bytes)

/* list object with a given list id */

int Pool_FindList(int param_1,short param_2)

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
ram:0004b1fa  zxh r7
ram:0004b1fc  mov 0x0,r16
ram:0004b1fe  LAB_ram_0004b1fe: movea 0x93c,r0,r10
ram:0004b202  mul r16,r10,r0
ram:0004b206  movhi 0x1,r6,r14
ram:0004b20a  movea 0x5a8,r14,r14
ram:0004b20e  mov r10,r15
ram:0004b210  add r14,r15
ram:0004b212  ld.bu 0x938[r15],r13
ram:0004b216  cmp r0,r13
ram:0004b218  be 0x0004b232
ram:0004b21a  movhi 0x1,r6,r12
ram:0004b21e  movea 0x5a8,r12,r12
ram:0004b222  mov r10,r13
ram:0004b224  add r12,r13
ram:0004b226  ld.hu 0x916[r13],r11
ram:0004b22a  cmp r7,r11
ram:0004b22c  bne 0x0004b232
ram:0004b22e  mov r13,r10
ram:0004b230  br 0x0004b23c
ram:0004b232  LAB_ram_0004b232: add 0x1,r16
ram:0004b234  zxh r16
ram:0004b236  cmp 0x3,r16
ram:0004b238  bc 0x0004b1fe
ram:0004b23a  mov 0x0,r10
ram:0004b23c  LAB_ram_0004b23c: jmp [lp]
*/
