// FUN_ram_0005ed6e @ ram:0005ed6e  (88 bytes)

undefined2
FUN_ram_0005ed6e(undefined4 param_1,int param_2,uint param_3,uint param_4,byte param_5,byte param_6)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = 0;
  uVar3 = (uint)param_6 | (uint)param_5 << 8 | (param_4 & 0xff) << 0x10;
  uVar5 = (param_3 & 0xffff) - 1;
  while( true ) {
    if (uVar5 < uVar4) {
      return 0xffff;
    }
    iVar1 = (uVar5 - uVar4 >> 1) + uVar4;
    puVar2 = (uint *)(iVar1 * 8 + param_2);
    uVar6 = *puVar2;
    if (uVar6 == uVar3) break;
    if (uVar6 < uVar3) {
      uVar4 = iVar1 + 1;
    }
    else {
      if (iVar1 == 0) {
        return 0xffff;
      }
      uVar5 = iVar1 - 1;
    }
  }
  return (short)puVar2[1];
}


/* ---- disassembly ----
ram:0005ed6e  mov 0x0,r13
ram:0005ed70  zxh r8
ram:0005ed72  ld.bu 0x0[sp],r15
ram:0005ed76  zxb r9
ram:0005ed78  ld.bu 0x4[sp],r12
ram:0005ed7c  shl 0x10,r9
ram:0005ed7e  shl 0x8,r15
ram:0005ed80  or r9,r15
ram:0005ed82  or r15,r12
ram:0005ed84  addi -0x1,r8,r14
ram:0005ed88  br 0x0005edbc
ram:0005ed8a  LAB_ram_0005ed8a: mov r14,r10
ram:0005ed8c  sub r13,r10
ram:0005ed8e  shr 0x1,r10
ram:0005ed90  add r13,r10
ram:0005ed92  mov r10,r11
ram:0005ed94  shl 0x3,r11
ram:0005ed96  add r7,r11
ram:0005ed98  ld.w 0x0[r11],r15
ram:0005ed9c  cmp r12,r15
ram:0005ed9e  bne 0x0005edaa
ram:0005eda0  ld.hu 0x4[r11],r14
ram:0005eda4  mov r14,r10
ram:0005eda6  zxh r10
ram:0005eda8  br 0x0005edc4
ram:0005edaa  LAB_ram_0005edaa: cmp r12,r15
ram:0005edac  bnc 0x0005edb4
ram:0005edae  addi 0x1,r10,r13
ram:0005edb2  br 0x0005edbc
ram:0005edb4  LAB_ram_0005edb4: cmp r0,r10
ram:0005edb6  be 0x0005edc0
ram:0005edb8  addi -0x1,r10,r14
ram:0005edbc  LAB_ram_0005edbc: cmp r13,r14
ram:0005edbe  bnc 0x0005ed8a
ram:0005edc0  LAB_ram_0005edc0: ori 0xffff,r0,r10
ram:0005edc4  LAB_ram_0005edc4: jmp [lp]
*/
