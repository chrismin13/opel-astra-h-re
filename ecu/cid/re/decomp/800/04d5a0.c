// CPanelMgr_NoOfPanel @ ram:0004d5a0  (48 bytes)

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
ram:0004d5a0  mov 0x0,r12
ram:0004d5a2  mov 0x0,r10
ram:0004d5a4  LAB_ram_0004d5a4: movea 0x190,r0,r16
ram:0004d5a8  mul r10,r16,r0
ram:0004d5ac  movea 0x844,r6,r13
ram:0004d5b0  add r13,r16
ram:0004d5b2  cmp r7,r16
ram:0004d5b4  bne 0x0004d5bc
ram:0004d5b6  addi 0x1,r10,r12
ram:0004d5ba  zxb r12
ram:0004d5bc  LAB_ram_0004d5bc: add 0x1,r10
ram:0004d5be  zxh r10
ram:0004d5c0  cmp 0x6,r10
ram:0004d5c2  bc 0x0004d5a4
ram:0004d5c4  cmp r7,r6
ram:0004d5c6  bne 0x0004d5ca
ram:0004d5c8  mov 0x8,r12
ram:0004d5ca  LAB_ram_0004d5ca: mov r12,r10
ram:0004d5cc  zxb r10
ram:0004d5ce  jmp [lp]
*/
