// Tpl_FindIcon @ ram:0005d540  (88 bytes)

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
ram:0005d540  mov 0x0,r13
ram:0005d542  zxh r8
ram:0005d544  ld.bu 0x0[sp],r15
ram:0005d548  zxb r9
ram:0005d54a  ld.bu 0x4[sp],r12
ram:0005d54e  shl 0x10,r9
ram:0005d550  shl 0x8,r15
ram:0005d552  or r9,r15
ram:0005d554  or r15,r12
ram:0005d556  addi -0x1,r8,r14
ram:0005d55a  br 0x0005d58e
ram:0005d55c  LAB_ram_0005d55c: mov r14,r10
ram:0005d55e  sub r13,r10
ram:0005d560  shr 0x1,r10
ram:0005d562  add r13,r10
ram:0005d564  mov r10,r11
ram:0005d566  shl 0x3,r11
ram:0005d568  add r7,r11
ram:0005d56a  ld.w 0x0[r11],r15
ram:0005d56e  cmp r12,r15
ram:0005d570  bne 0x0005d57c
ram:0005d572  ld.hu 0x4[r11],r14
ram:0005d576  mov r14,r10
ram:0005d578  zxh r10
ram:0005d57a  br 0x0005d596
ram:0005d57c  LAB_ram_0005d57c: cmp r12,r15
ram:0005d57e  bnc 0x0005d586
ram:0005d580  addi 0x1,r10,r13
ram:0005d584  br 0x0005d58e
ram:0005d586  LAB_ram_0005d586: cmp r0,r10
ram:0005d588  be 0x0005d592
ram:0005d58a  addi -0x1,r10,r14
ram:0005d58e  LAB_ram_0005d58e: cmp r13,r14
ram:0005d590  bnc 0x0005d55c
ram:0005d592  LAB_ram_0005d592: ori 0xffff,r0,r10
ram:0005d596  LAB_ram_0005d596: jmp [lp]
*/
