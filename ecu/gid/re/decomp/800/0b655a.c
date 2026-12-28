// FUN_ram_000b655a @ ram:000b655a  (244 bytes)

void FUN_ram_000b655a(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_ram_010454c2 + -1;
  iVar1 = (**(code **)(DAT_ram_010454b8 + 4))(param_1);
  iVar1 = (iVar5 - iVar1) + 1;
  if ((DAT_ram_010454ae & 1) != 0) {
    uVar2 = (uint)*(byte *)(DAT_ram_010454b8 + 0x1c);
    if (*(byte *)(DAT_ram_010454b8 + 0x14) <= uVar2) {
      uVar2 = *(byte *)(DAT_ram_010454b8 + 0x14) - 1;
    }
    FUN_ram_000b78ce(iVar1,(int)DAT_ram_010454c4 + uVar2,iVar5);
  }
  if ((DAT_ram_010454ae & 2) != 0) {
    FUN_ram_000b78ce(iVar1,((uint)*(byte *)(DAT_ram_010454b8 + 0x1c) -
                           (*(byte *)(DAT_ram_010454b8 + 0x1e) + 1) / 2) + (int)DAT_ram_010454c4,
                     iVar5);
  }
  if ((DAT_ram_010454ae & 4) != 0) {
    iVar4 = (uint)*(byte *)(DAT_ram_010454b8 + 0x1c) - (uint)*(byte *)(DAT_ram_010454b8 + 0x1e);
    iVar3 = iVar4 + -1;
    if (iVar4 + -1 < 0) {
      iVar3 = 0;
    }
    FUN_ram_000b78ce(iVar1,DAT_ram_010454c4 + iVar3,iVar5);
  }
  return;
}


/* ---- disassembly ----
ram:000b655a  add -0x10,sp
ram:000b655c  st.w lp,0xc[sp]
ram:000b6560  st.w r27,0x8[sp]
ram:000b6564  st.w r28,0x4[sp]
ram:000b6568  st.w r29,0x0[sp]
ram:000b656c  movhi 0x104,r0,r29
ram:000b6570  movea 0x54a0,r29,r29
ram:000b6574  ld.w 0x18[r29],r15
ram:000b6578  movhi 0xb,r0,lp
ram:000b657c  ld.h 0x22[r29],r17
ram:000b6580  ld.w 0x4[r15],r15
ram:000b6584  movea 0x6592,lp,lp
ram:000b6588  addi -0x1,r17,r28
ram:000b658c  andi 0xffff,r6,r6
ram:000b6590  jmp [r15]
ram:000b6592  ld.b 0xe[r29],r14
ram:000b6596  mov r28,r11
ram:000b6598  sub r10,r11
ram:000b659a  addi 0x1,r11,r27
ram:000b659e  shr 0x1,r14
ram:000b65a0  bnc 0x000b65cc
ram:000b65a2  ld.w 0x18[r29],r11
ram:000b65a6  ld.b 0x1c[r11],r10
ram:000b65aa  ld.b 0x14[r11],r11
ram:000b65ae  andi 0xff,r10,r10
ram:000b65b2  andi 0xff,r11,r11
ram:000b65b6  cmp r11,r10
ram:000b65b8  blt 0x000b65be
ram:000b65ba  addi -0x1,r11,r10
ram:000b65be  LAB_ram_000b65be: ld.h 0x24[r29],r7
ram:000b65c2  mov r27,r6
ram:000b65c4  mov r28,r8
ram:000b65c6  add r10,r7
ram:000b65c8  jarl 0x000b78ce,lp
ram:000b65cc  LAB_ram_000b65cc: ld.b 0xe[r29],r16
ram:000b65d0  shr 0x2,r16
ram:000b65d2  bnc 0x000b6604
ram:000b65d4  ld.w 0x18[r29],r11
ram:000b65d8  mov r27,r6
ram:000b65da  ld.b 0x1c[r11],r7
ram:000b65de  ld.b 0x1e[r11],r12
ram:000b65e2  ld.h 0x24[r29],r14
ram:000b65e6  mov r28,r8
ram:000b65e8  andi 0xff,r7,r7
ram:000b65ec  andi 0xff,r12,r12
ram:000b65f0  addi 0x1,r12,r10
ram:000b65f4  mov r10,r17
ram:000b65f6  shr 0x1f,r17
ram:000b65f8  add r17,r10
ram:000b65fa  sar 0x1,r10
ram:000b65fc  sub r10,r7
ram:000b65fe  add r14,r7
ram:000b6600  jarl 0x000b78ce,lp
ram:000b6604  LAB_ram_000b6604: ld.b 0xe[r29],r12
ram:000b6608  shr 0x3,r12
ram:000b660a  bnc 0x000b6638
ram:000b660c  ld.w 0x18[r29],r10
ram:000b6610  ld.b 0x1c[r10],r16
ram:000b6614  ld.b 0x1e[r10],r15
ram:000b6618  andi 0xff,r16,r16
ram:000b661c  andi 0xff,r15,r15
ram:000b6620  sub r15,r16
ram:000b6622  addi -0x1,r16,r10
ram:000b6626  bp 0x000b662a
ram:000b6628  mov 0x0,r10
ram:000b662a  LAB_ram_000b662a: ld.h 0x24[r29],r7
ram:000b662e  mov r27,r6
ram:000b6630  mov r28,r8
ram:000b6632  add r10,r7
ram:000b6634  jarl 0x000b78ce,lp
ram:000b6638  LAB_ram_000b6638: ld.w 0x8[sp],r27
ram:000b663c  ld.w 0x4[sp],r28
ram:000b6640  ld.w 0x0[sp],r29
ram:000b6644  ld.w 0xc[sp],lp
ram:000b6648  addi 0x10,sp,sp
ram:000b664c  jmp [lp]
*/
