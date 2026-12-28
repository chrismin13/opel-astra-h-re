// FUN_ram_000ab750 @ ram:000ab750  (74 bytes)

uint FUN_ram_000ab750(byte *param_1,int param_2)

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
ram:000ab750  mov 0x0,r11
ram:000ab752  br 0x000ab78e
ram:000ab754  LAB_ram_000ab754: add 0x1,r6
ram:000ab756  addi -0x1,r6,r17
ram:000ab75a  ld.bu 0x0[r17],r16
ram:000ab75e  mov r16,r10
ram:000ab760  shl 0x18,r10
ram:000ab762  mov 0x0,r16
ram:000ab764  LAB_ram_000ab764: mov r11,r15
ram:000ab766  xor r10,r15
ram:000ab768  movhi -0x8000,r0,r13
ram:000ab76c  mov r15,r14
ram:000ab76e  and r13,r14
ram:000ab770  cmp r0,r14
ram:000ab772  be 0x000ab784
ram:000ab774  mov r11,r12
ram:000ab776  shl 0x1,r12
ram:000ab778  mov 0x10211021,r11
ram:000ab77e  xor r11,r12
ram:000ab780  mov r12,r11
ram:000ab782  br 0x000ab786
ram:000ab784  LAB_ram_000ab784: shl 0x1,r11
ram:000ab786  LAB_ram_000ab786: shl 0x1,r10
ram:000ab788  add 0x1,r16
ram:000ab78a  cmp 0x8,r16
ram:000ab78c  blt 0x000ab764
ram:000ab78e  LAB_ram_000ab78e: mov r7,r10
ram:000ab790  add -0x1,r7
ram:000ab792  cmp r0,r10
ram:000ab794  bne 0x000ab754
ram:000ab796  mov r11,r10
ram:000ab798  jmp [lp]
*/
