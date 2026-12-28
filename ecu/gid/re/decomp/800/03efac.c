// FUN_ram_0003efac @ ram:0003efac  (74 bytes)

short FUN_ram_0003efac(int param_1)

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
ram:0003efac  mov 0x0,r8
ram:0003efae  mov 0x0,r9
ram:0003efb0  br 0x0003efe2
ram:0003efb2  LAB_ram_0003efb2: mulhi 0xc,r9,r17
ram:0003efb6  movea 0x6c,r6,r15
ram:0003efba  mov r17,r16
ram:0003efbc  add r15,r16
ram:0003efbe  ld.bu 0x1[r16],r14
ram:0003efc2  cmp r0,r14
ram:0003efc4  be 0x0003efde
ram:0003efc6  mulhi 0xc,r9,r13
ram:0003efca  movea 0x6c,r6,r11
ram:0003efce  mov r13,r12
ram:0003efd0  add r11,r12
ram:0003efd2  ld.bu 0x3[r12],r10
ram:0003efd6  andi 0x3,r10,r17
ram:0003efda  add r17,r8
ram:0003efdc  zxh r8
ram:0003efde  LAB_ram_0003efde: add 0x1,r9
ram:0003efe0  zxb r9
ram:0003efe2  LAB_ram_0003efe2: mov r9,r16
ram:0003efe4  ld.bu 0x64[r6],r15
ram:0003efe8  cmp r15,r16
ram:0003efea  bc 0x0003efb2
ram:0003efec  mov r8,r14
ram:0003efee  mov r14,r11
ram:0003eff0  zxh r11
ram:0003eff2  mov r11,r10
ram:0003eff4  jmp [lp]
*/
