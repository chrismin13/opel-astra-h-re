// FUN_ram_0005ed34 @ ram:0005ed34  (88 bytes)

undefined2
FUN_ram_0005ed34(undefined4 param_1,int param_2,uint param_3,uint param_4,byte param_5,byte param_6)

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
ram:0005ed34  mov 0x0,r13
ram:0005ed36  zxh r8
ram:0005ed38  ld.bu 0x0[sp],r15
ram:0005ed3c  zxb r9
ram:0005ed3e  ld.bu 0x4[sp],r12
ram:0005ed42  shl 0x10,r9
ram:0005ed44  shl 0x8,r15
ram:0005ed46  or r9,r15
ram:0005ed48  or r15,r12
ram:0005ed4a  addi -0x1,r8,r14
ram:0005ed4e  br 0x0005ed82
ram:0005ed50  LAB_ram_0005ed50: mov r14,r10
ram:0005ed52  sub r13,r10
ram:0005ed54  shr 0x1,r10
ram:0005ed56  add r13,r10
ram:0005ed58  mov r10,r11
ram:0005ed5a  shl 0x3,r11
ram:0005ed5c  add r7,r11
ram:0005ed5e  ld.w 0x0[r11],r15
ram:0005ed62  cmp r12,r15
ram:0005ed64  bne 0x0005ed70
ram:0005ed66  ld.hu 0x4[r11],r14
ram:0005ed6a  mov r14,r10
ram:0005ed6c  zxh r10
ram:0005ed6e  br 0x0005ed8a
ram:0005ed70  LAB_ram_0005ed70: cmp r12,r15
ram:0005ed72  bnc 0x0005ed7a
ram:0005ed74  addi 0x1,r10,r13
ram:0005ed78  br 0x0005ed82
ram:0005ed7a  LAB_ram_0005ed7a: cmp r0,r10
ram:0005ed7c  be 0x0005ed86
ram:0005ed7e  addi -0x1,r10,r14
ram:0005ed82  LAB_ram_0005ed82: cmp r13,r14
ram:0005ed84  bnc 0x0005ed50
ram:0005ed86  LAB_ram_0005ed86: ori 0xffff,r0,r10
ram:0005ed8a  LAB_ram_0005ed8a: jmp [lp]
*/
