// CPriorityTable_CountAttr @ ram:0003e556  (74 bytes)

/* Sum of attribute bits 0-1 of all entries */

short CPriorityTable_CountAttr(int param_1)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = 0;
  for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 100); uVar2 = uVar2 + 1 & 0xff) {
    if (*(char *)(uVar2 * 0xc + param_1 + 0x6d) != '\0') {
      sVar1 = sVar1 + (*(byte *)(uVar2 * 0xc + param_1 + 0x6f) & 3);
    }
  }
  return sVar1;
}


/* ---- disassembly ----
ram:0003e556  mov 0x0,r8
ram:0003e558  mov 0x0,r9
ram:0003e55a  br 0x0003e58c
ram:0003e55c  LAB_ram_0003e55c: mulhi 0xc,r9,r17
ram:0003e560  movea 0x6c,r6,r15
ram:0003e564  mov r17,r16
ram:0003e566  add r15,r16
ram:0003e568  ld.bu 0x1[r16],r14
ram:0003e56c  cmp r0,r14
ram:0003e56e  be 0x0003e588
ram:0003e570  mulhi 0xc,r9,r13
ram:0003e574  movea 0x6c,r6,r11
ram:0003e578  mov r13,r12
ram:0003e57a  add r11,r12
ram:0003e57c  ld.bu 0x3[r12],r10
ram:0003e580  andi 0x3,r10,r17
ram:0003e584  add r17,r8
ram:0003e586  zxh r8
ram:0003e588  LAB_ram_0003e588: add 0x1,r9
ram:0003e58a  zxb r9
ram:0003e58c  LAB_ram_0003e58c: mov r9,r16
ram:0003e58e  ld.bu 0x64[r6],r15
ram:0003e592  cmp r15,r16
ram:0003e594  bc 0x0003e55c
ram:0003e596  mov r8,r14
ram:0003e598  mov r14,r11
ram:0003e59a  zxh r11
ram:0003e59c  mov r11,r10
ram:0003e59e  jmp [lp]
*/
