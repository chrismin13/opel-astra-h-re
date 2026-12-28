// FUN_ram_000b6476 @ ram:000b6476  (488 bytes)

void FUN_ram_000b6476(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  local_2c = param_3 - param_1;
  uVar4 = param_4 - param_2;
  uStack_28 = uVar4;
  iStack_24 = param_1;
  iStack_20 = param_2;
  iStack_1c = param_3;
  iStack_18 = param_4;
  if (uVar4 == 0 && local_2c == 0) {
    FUN_ram_000b6342();
  }
  else {
    iVar5 = FUN_ram_000b63b2(local_2c);
    iVar6 = FUN_ram_000b63b2(uVar4);
    bVar1 = iVar5 < iVar6;
    if (bVar1) {
      FUN_ram_000b63be(&local_2c,&uStack_28);
      FUN_ram_000b63be(&iStack_24,&iStack_20);
      FUN_ram_000b63be(&iStack_1c,&iStack_18);
    }
    iVar5 = local_2c;
    iVar6 = FUN_ram_000b63b2(local_2c);
    if (iVar5 != iVar6) {
      local_2c = -iVar5;
      uStack_28 = -uStack_28;
      FUN_ram_000b63be(&iStack_24,&iStack_1c);
      FUN_ram_000b63be(&iStack_20,&iStack_18);
    }
    iVar5 = local_2c / 2;
    if ((int)uStack_28 < 0) {
      iVar5 = -iVar5;
    }
    if (DAT_ram_01045de2 == '\0') {
      for (uVar4 = 0; (int)uVar4 <= local_2c; uVar4 = uVar4 + 1) {
        uVar2 = iVar5 + (int)(short)uStack_28 * (int)(short)uVar4 +
                        (int)(short)((uStack_28 >> 0xf) + 1 >> 1) * (int)(short)uVar4 * 0x10000 +
                        (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)(short)uStack_28 * 0x10000;
        uVar8 = (int)uVar2 >> 0x1f;
        if ((int)((uVar2 ^ uVar8) - uVar8) < 0x7fff) {
          iVar6 = FUN_ram_000c1364();
        }
        else {
          iVar6 = FUN_ram_000c1364();
        }
        if (bVar1) {
          iVar3 = iStack_24 + uVar4;
          iVar7 = iVar6 + iStack_20;
        }
        else {
          iVar7 = iStack_24 + uVar4;
          iVar3 = iVar6 + iStack_20;
        }
        FUN_ram_000b87de(iVar7,iVar3);
      }
    }
    else {
      for (uVar4 = 0; (int)uVar4 <= local_2c; uVar4 = uVar4 + 1) {
        uVar2 = iVar5 + (int)(short)uStack_28 * (int)(short)uVar4 +
                        (int)(short)((uStack_28 >> 0xf) + 1 >> 1) * (int)(short)uVar4 * 0x10000 +
                        (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)(short)uStack_28 * 0x10000;
        uVar8 = (int)uVar2 >> 0x1f;
        if ((int)((uVar2 ^ uVar8) - uVar8) < 0x7fff) {
          iVar6 = FUN_ram_000c1364();
        }
        else {
          iVar6 = FUN_ram_000c1364();
        }
        iVar6 = iVar6 + iStack_20;
        iVar7 = FUN_ram_000b63d0(uVar4);
        if (iVar7 == 0) {
          if (bVar1) {
            iVar3 = iStack_24 + uVar4;
            iVar7 = iVar6;
          }
          else {
            iVar7 = iStack_24 + uVar4;
            iVar3 = iVar6;
          }
          FUN_ram_000b87de(iVar7,iVar3);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b6476  addi -0x2c,sp,sp
ram:000b647a  st.w lp,0x28[sp]
ram:000b647e  st.w r26,0x24[sp]
ram:000b6482  st.w r27,0x20[sp]
ram:000b6486  st.w r28,0x1c[sp]
ram:000b648a  st.w r29,0x18[sp]
ram:000b648e  st.w r6,0x8[sp]
ram:000b6492  st.w r7,0xc[sp]
ram:000b6496  st.w r8,0x10[sp]
ram:000b649a  st.w r9,0x14[sp]
ram:000b649e  mov 0x0,r27
ram:000b64a0  mov r8,r17
ram:000b64a2  sub r6,r17
ram:000b64a4  st.w r17,0x0[sp]
ram:000b64a8  sub r7,r9
ram:000b64aa  st.w r9,0x4[sp]
ram:000b64ae  mov r9,r29
ram:000b64b0  mov r29,r15
ram:000b64b2  or r17,r15
ram:000b64b4  bne 0x000b64be
ram:000b64b6  jarl 0x000b6342,lp
ram:000b64ba  jr 0x000b6644
ram:000b64be  LAB_ram_000b64be: mov r17,r6
ram:000b64c0  jarl 0x000b63b2,lp
ram:000b64c4  mov r10,r28
ram:000b64c6  mov r29,r6
ram:000b64c8  jarl 0x000b63b2,lp
ram:000b64cc  cmp r10,r28
ram:000b64ce  bge 0x000b64f4
ram:000b64d0  mov sp,r6
ram:000b64d2  movea 0x4,sp,r7
ram:000b64d6  jarl 0x000b63be,lp
ram:000b64da  movea 0x8,sp,r6
ram:000b64de  movea 0xc,sp,r7
ram:000b64e2  jarl 0x000b63be,lp
ram:000b64e6  movea 0x10,sp,r6
ram:000b64ea  movea 0x14,sp,r7
ram:000b64ee  jarl 0x000b63be,lp
ram:000b64f2  mov 0x1,r27
ram:000b64f4  LAB_ram_000b64f4: ld.w 0x0[sp],r29
ram:000b64f8  mov r29,r6
ram:000b64fa  jarl 0x000b63b2,lp
ram:000b64fe  cmp r10,r29
ram:000b6500  be 0x000b652a
ram:000b6502  ld.w 0x4[sp],r12
ram:000b6506  subr r0,r29
ram:000b6508  st.w r29,0x0[sp]
ram:000b650c  movea 0x8,sp,r6
ram:000b6510  subr r0,r12
ram:000b6512  st.w r12,0x4[sp]
ram:000b6516  movea 0x10,sp,r7
ram:000b651a  jarl 0x000b63be,lp
ram:000b651e  movea 0xc,sp,r6
ram:000b6522  movea 0x14,sp,r7
ram:000b6526  jarl 0x000b63be,lp
ram:000b652a  LAB_ram_000b652a: ld.w 0x0[sp],r28
ram:000b652e  ld.w 0x4[sp],r16
ram:000b6532  mov r28,r10
ram:000b6534  shr 0x1f,r10
ram:000b6536  add r10,r28
ram:000b6538  sar 0x1,r28
ram:000b653a  cmp r0,r16
ram:000b653c  bge 0x000b6540
ram:000b653e  subr r0,r28
ram:000b6540  LAB_ram_000b6540: movhi 0x104,r0,r29
ram:000b6544  ld.b 0x5de2[r29],r29
ram:000b6548  andi 0xff,r29,r29
ram:000b654c  bne 0x000b65c2
ram:000b654e  br 0x000b65b8
ram:000b6550  LAB_ram_000b6550: ld.w 0x4[sp],r11
ram:000b6554  mov r11,r10
ram:000b6556  mov r11,r18
ram:000b6558  shr 0xf,r10
ram:000b655a  add 0x1,r10
ram:000b655c  shr 0x1,r10
ram:000b655e  mulh r29,r10
ram:000b6560  mulh r29,r11
ram:000b6562  shl 0x10,r10
ram:000b6564  add r10,r11
ram:000b6566  mov r29,r10
ram:000b6568  shr 0xf,r10
ram:000b656a  add 0x1,r10
ram:000b656c  shr 0x1,r10
ram:000b656e  mulh r18,r10
ram:000b6570  mov r28,r6
ram:000b6572  shl 0x10,r10
ram:000b6574  add r10,r11
ram:000b6576  add r11,r6
ram:000b6578  mov r6,r13
ram:000b657a  sar 0x1f,r13
ram:000b657c  mov r6,r14
ram:000b657e  xor r13,r14
ram:000b6580  sub r13,r14
ram:000b6582  addi -0x7fff,r14,r0
ram:000b6586  bge 0x000b6592
ram:000b6588  jarl 0x000c1364,lp
ram:000b658c  ld.w 0xc[sp],r11
ram:000b6590  br 0x000b659a
ram:000b6592  LAB_ram_000b6592: jarl 0x000c1364,lp
ram:000b6596  ld.w 0xc[sp],r11
ram:000b659a  LAB_ram_000b659a: mov r10,r7
ram:000b659c  add r11,r7
ram:000b659e  cmp r0,r27
ram:000b65a0  bne 0x000b65aa
ram:000b65a2  ld.w 0x8[sp],r6
ram:000b65a6  add r29,r6
ram:000b65a8  br 0x000b65b2
ram:000b65aa  LAB_ram_000b65aa: mov r7,r6
ram:000b65ac  ld.w 0x8[sp],r7
ram:000b65b0  add r29,r7
ram:000b65b2  LAB_ram_000b65b2: jarl 0x000b87de,lp
ram:000b65b6  add 0x1,r29
ram:000b65b8  LAB_ram_000b65b8: ld.w 0x0[sp],r7
ram:000b65bc  cmp r7,r29
ram:000b65be  ble 0x000b6550
ram:000b65c0  br 0x000b6644
ram:000b65c2  LAB_ram_000b65c2: mov 0x0,r29
ram:000b65c4  br 0x000b663c
ram:000b65c6  LAB_ram_000b65c6: ld.w 0x4[sp],r11
ram:000b65ca  mov r11,r10
ram:000b65cc  mov r11,r18
ram:000b65ce  shr 0xf,r10
ram:000b65d0  add 0x1,r10
ram:000b65d2  shr 0x1,r10
ram:000b65d4  mulh r29,r10
ram:000b65d6  mulh r29,r11
ram:000b65d8  shl 0x10,r10
ram:000b65da  add r10,r11
ram:000b65dc  mov r29,r10
ram:000b65de  shr 0xf,r10
ram:000b65e0  add 0x1,r10
ram:000b65e2  shr 0x1,r10
ram:000b65e4  mulh r18,r10
ram:000b65e6  mov r28,r6
ram:000b65e8  shl 0x10,r10
ram:000b65ea  add r10,r11
ram:000b65ec  add r11,r6
ram:000b65ee  mov r6,r16
ram:000b65f0  sar 0x1f,r16
ram:000b65f2  mov r6,r17
ram:000b65f4  xor r16,r17
ram:000b65f6  sub r16,r17
ram:000b65f8  addi -0x7fff,r17,r0
ram:000b65fc  bge 0x000b6608
ram:000b65fe  jarl 0x000c1364,lp
ram:000b6602  ld.w 0xc[sp],r11
ram:000b6606  br 0x000b6610
ram:000b6608  LAB_ram_000b6608: jarl 0x000c1364,lp
ram:000b660c  ld.w 0xc[sp],r11
ram:000b6610  LAB_ram_000b6610: mov r10,r7
ram:000b6612  add r11,r7
ram:000b6614  mov r7,r26
ram:000b6616  mov r29,r6
ram:000b6618  jarl 0x000b63d0,lp
ram:000b661c  cmp r0,r10
ram:000b661e  bne 0x000b663a
ram:000b6620  cmp r0,r27
ram:000b6622  bne 0x000b662e
ram:000b6624  ld.w 0x8[sp],r6
ram:000b6628  mov r26,r7
ram:000b662a  add r29,r6
ram:000b662c  br 0x000b6636
ram:000b662e  LAB_ram_000b662e: ld.w 0x8[sp],r7
ram:000b6632  mov r26,r6
ram:000b6634  add r29,r7
ram:000b6636  LAB_ram_000b6636: jarl 0x000b87de,lp
ram:000b663a  LAB_ram_000b663a: add 0x1,r29
ram:000b663c  LAB_ram_000b663c: ld.w 0x0[sp],r7
ram:000b6640  cmp r7,r29
ram:000b6642  ble 0x000b65c6
ram:000b6644  LAB_ram_000b6644: ld.w 0x24[sp],r26
ram:000b6648  ld.w 0x20[sp],r27
ram:000b664c  ld.w 0x1c[sp],r28
ram:000b6650  ld.w 0x18[sp],r29
ram:000b6654  ld.w 0x28[sp],lp
ram:000b6658  addi 0x2c,sp,sp
ram:000b665c  jmp [lp]
*/
