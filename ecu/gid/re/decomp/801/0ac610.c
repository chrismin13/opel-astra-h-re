// FUN_ram_000ac610 @ ram:000ac610  (74 bytes)

uint FUN_ram_000ac610(byte *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  while (iVar2 = param_2 + -1, param_2 != 0) {
    pbVar1 = param_1 + 1;
    uVar3 = (uint)*param_1 << 0x18;
    iVar5 = 0;
    do {
      if (((uVar4 ^ uVar3) & 0x80000000) == 0) {
        uVar4 = uVar4 << 1;
      }
      else {
        uVar4 = uVar4 << 1 ^ 0x10211021;
      }
      uVar3 = uVar3 << 1;
      iVar5 = iVar5 + 1;
      param_1 = pbVar1;
      param_2 = iVar2;
    } while (iVar5 < 8);
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000ac610  mov 0x0,r11
ram:000ac612  br 0x000ac64e
ram:000ac614  LAB_ram_000ac614: add 0x1,r6
ram:000ac616  addi -0x1,r6,r17
ram:000ac61a  ld.bu 0x0[r17],r16
ram:000ac61e  mov r16,r10
ram:000ac620  shl 0x18,r10
ram:000ac622  mov 0x0,r16
ram:000ac624  LAB_ram_000ac624: mov r11,r15
ram:000ac626  xor r10,r15
ram:000ac628  movhi -0x8000,r0,r13
ram:000ac62c  mov r15,r14
ram:000ac62e  and r13,r14
ram:000ac630  cmp r0,r14
ram:000ac632  be 0x000ac644
ram:000ac634  mov r11,r12
ram:000ac636  shl 0x1,r12
ram:000ac638  mov 0x10211021,r11
ram:000ac63e  xor r11,r12
ram:000ac640  mov r12,r11
ram:000ac642  br 0x000ac646
ram:000ac644  LAB_ram_000ac644: shl 0x1,r11
ram:000ac646  LAB_ram_000ac646: shl 0x1,r10
ram:000ac648  add 0x1,r16
ram:000ac64a  cmp 0x8,r16
ram:000ac64c  blt 0x000ac624
ram:000ac64e  LAB_ram_000ac64e: mov r7,r10
ram:000ac650  add -0x1,r7
ram:000ac652  cmp r0,r10
ram:000ac654  bne 0x000ac614
ram:000ac656  mov r11,r10
ram:000ac658  jmp [lp]
*/
