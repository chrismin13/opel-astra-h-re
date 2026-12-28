// CPriorityTable_CountAttr @ ram:0003e574  (74 bytes)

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
ram:0003e574  mov 0x0,r8
ram:0003e576  mov 0x0,r9
ram:0003e578  br 0x0003e5aa
ram:0003e57a  LAB_ram_0003e57a: mulhi 0xc,r9,r17
ram:0003e57e  movea 0x6c,r6,r15
ram:0003e582  mov r17,r16
ram:0003e584  add r15,r16
ram:0003e586  ld.bu 0x1[r16],r14
ram:0003e58a  cmp r0,r14
ram:0003e58c  be 0x0003e5a6
ram:0003e58e  mulhi 0xc,r9,r13
ram:0003e592  movea 0x6c,r6,r11
ram:0003e596  mov r13,r12
ram:0003e598  add r11,r12
ram:0003e59a  ld.bu 0x3[r12],r10
ram:0003e59e  andi 0x3,r10,r17
ram:0003e5a2  add r17,r8
ram:0003e5a4  zxh r8
ram:0003e5a6  LAB_ram_0003e5a6: add 0x1,r9
ram:0003e5a8  zxb r9
ram:0003e5aa  LAB_ram_0003e5aa: mov r9,r16
ram:0003e5ac  ld.bu 0x64[r6],r15
ram:0003e5b0  cmp r15,r16
ram:0003e5b2  bc 0x0003e57a
ram:0003e5b4  mov r8,r14
ram:0003e5b6  mov r14,r11
ram:0003e5b8  zxh r11
ram:0003e5ba  mov r11,r10
ram:0003e5bc  jmp [lp]
*/
