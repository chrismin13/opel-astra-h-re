// Tpl_FindIcon @ ram:0005d41e  (88 bytes)

/* binary search code<<16|sub<<8|state */

undefined2
Tpl_FindIcon(undefined4 param_1,int param_2,uint param_3,uint param_4,byte param_5,byte param_6)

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
ram:0005d41e  mov 0x0,r13
ram:0005d420  zxh r8
ram:0005d422  ld.bu 0x0[sp],r15
ram:0005d426  zxb r9
ram:0005d428  ld.bu 0x4[sp],r12
ram:0005d42c  shl 0x10,r9
ram:0005d42e  shl 0x8,r15
ram:0005d430  or r9,r15
ram:0005d432  or r15,r12
ram:0005d434  addi -0x1,r8,r14
ram:0005d438  br 0x0005d46c
ram:0005d43a  LAB_ram_0005d43a: mov r14,r10
ram:0005d43c  sub r13,r10
ram:0005d43e  shr 0x1,r10
ram:0005d440  add r13,r10
ram:0005d442  mov r10,r11
ram:0005d444  shl 0x3,r11
ram:0005d446  add r7,r11
ram:0005d448  ld.w 0x0[r11],r15
ram:0005d44c  cmp r12,r15
ram:0005d44e  bne 0x0005d45a
ram:0005d450  ld.hu 0x4[r11],r14
ram:0005d454  mov r14,r10
ram:0005d456  zxh r10
ram:0005d458  br 0x0005d474
ram:0005d45a  LAB_ram_0005d45a: cmp r12,r15
ram:0005d45c  bnc 0x0005d464
ram:0005d45e  addi 0x1,r10,r13
ram:0005d462  br 0x0005d46c
ram:0005d464  LAB_ram_0005d464: cmp r0,r10
ram:0005d466  be 0x0005d470
ram:0005d468  addi -0x1,r10,r14
ram:0005d46c  LAB_ram_0005d46c: cmp r13,r14
ram:0005d46e  bnc 0x0005d43a
ram:0005d470  LAB_ram_0005d470: ori 0xffff,r0,r10
ram:0005d474  LAB_ram_0005d474: jmp [lp]
*/
