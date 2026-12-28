// Pool_FindList @ ram:0004b304  (68 bytes)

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
ram:0004b304  zxh r7
ram:0004b306  mov 0x0,r16
ram:0004b308  LAB_ram_0004b308: movea 0x93c,r0,r10
ram:0004b30c  mul r16,r10,r0
ram:0004b310  movhi 0x1,r6,r14
ram:0004b314  movea 0x5a8,r14,r14
ram:0004b318  mov r10,r15
ram:0004b31a  add r14,r15
ram:0004b31c  ld.bu 0x938[r15],r13
ram:0004b320  cmp r0,r13
ram:0004b322  be 0x0004b33c
ram:0004b324  movhi 0x1,r6,r12
ram:0004b328  movea 0x5a8,r12,r12
ram:0004b32c  mov r10,r13
ram:0004b32e  add r12,r13
ram:0004b330  ld.hu 0x916[r13],r11
ram:0004b334  cmp r7,r11
ram:0004b336  bne 0x0004b33c
ram:0004b338  mov r13,r10
ram:0004b33a  br 0x0004b346
ram:0004b33c  LAB_ram_0004b33c: add 0x1,r16
ram:0004b33e  zxh r16
ram:0004b340  cmp 0x3,r16
ram:0004b342  bc 0x0004b308
ram:0004b344  mov 0x0,r10
ram:0004b346  LAB_ram_0004b346: jmp [lp]
*/
