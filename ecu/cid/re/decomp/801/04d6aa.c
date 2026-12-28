// CPanelMgr_NoOfPanel @ ram:0004d6aa  (48 bytes)

uint CPanelMgr_NoOfPanel(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = 0;
  do {
    if (uVar1 * 400 + param_1 + 0x844 == param_2) {
      uVar2 = uVar1 + 1 & 0xff;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 6);
  if (param_1 == param_2) {
    uVar2 = 8;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004d6aa  mov 0x0,r12
ram:0004d6ac  mov 0x0,r10
ram:0004d6ae  LAB_ram_0004d6ae: movea 0x190,r0,r16
ram:0004d6b2  mul r10,r16,r0
ram:0004d6b6  movea 0x844,r6,r13
ram:0004d6ba  add r13,r16
ram:0004d6bc  cmp r7,r16
ram:0004d6be  bne 0x0004d6c6
ram:0004d6c0  addi 0x1,r10,r12
ram:0004d6c4  zxb r12
ram:0004d6c6  LAB_ram_0004d6c6: add 0x1,r10
ram:0004d6c8  zxh r10
ram:0004d6ca  cmp 0x6,r10
ram:0004d6cc  bc 0x0004d6ae
ram:0004d6ce  cmp r7,r6
ram:0004d6d0  bne 0x0004d6d4
ram:0004d6d2  mov 0x8,r12
ram:0004d6d4  LAB_ram_0004d6d4: mov r12,r10
ram:0004d6d6  zxb r10
ram:0004d6d8  jmp [lp]
*/
