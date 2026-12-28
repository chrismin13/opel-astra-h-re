// FUN_ram_000b858e @ ram:000b858e  (442 bytes)

void FUN_ram_000b858e(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6
                     ,int param_7,int param_8,undefined *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_ram_000baa34((int)DAT_ram_010454ec);
  iVar4 = 0;
  if (*(short *)(iVar1 + 0x18) != 0) {
    iVar4 = FUN_ram_000baa34();
  }
  param_1 = param_1 + param_8;
  iVar3 = *(int *)(iVar1 + 0xc);
  if ((iVar4 != 0) && ((DAT_ram_010454ac & 2) == 0)) {
    FUN_ram_000b8748(iVar4,param_1,param_2,param_3,param_4);
  }
  iVar2 = FUN_ram_000b7afe(param_1,param_2);
  if (param_5 == 8) {
    for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
      if (param_9 == (undefined *)0x0) {
        FUN_ram_000b7f82(iVar4,param_1,param_2 + iVar1,param_7,param_3,iVar2);
      }
      else {
        FUN_ram_000b7eba();
      }
      param_7 = param_7 + param_6;
      iVar2 = iVar2 + iVar3;
    }
  }
  else {
    if (param_9 == (undefined *)0x0) {
      param_9 = &DAT_ram_000f17e8;
    }
    for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
      if (param_5 == 1) {
        FUN_ram_000b8028(iVar4,param_1,param_2 + iVar5,param_7,param_8,param_3,param_9,iVar1,iVar2);
      }
      else if (param_5 == 2) {
        FUN_ram_000b81ee(iVar4,param_1,param_2 + iVar5,param_7,param_8,param_3,param_9,iVar2);
      }
      else if (param_5 == 4) {
        FUN_ram_000b8364(iVar4,param_1,param_2 + iVar5,param_7,param_8,param_3,param_9,iVar2);
      }
      param_7 = param_7 + param_6;
      iVar2 = iVar2 + iVar3;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b858e  addi -0x4c,sp,sp
ram:000b8592  st.w lp,0x48[sp]
ram:000b8596  st.w r23,0x38[sp]
ram:000b859a  mov r7,r23
ram:000b859c  st.w r22,0x3c[sp]
ram:000b85a0  mov r8,r22
ram:000b85a2  st.w r21,0x40[sp]
ram:000b85a6  ld.w 0x4c[sp],r21
ram:000b85aa  st.w r20,0x44[sp]
ram:000b85ae  st.w r24,0x34[sp]
ram:000b85b2  st.w r25,0x30[sp]
ram:000b85b6  st.w r26,0x2c[sp]
ram:000b85ba  st.w r28,0x24[sp]
ram:000b85be  st.w r29,0x20[sp]
ram:000b85c2  st.w r9,0x1c[sp]
ram:000b85c6  st.w r27,0x28[sp]
ram:000b85ca  mov r6,r27
ram:000b85cc  movhi 0x104,r0,r6
ram:000b85d0  ld.h 0x54ec[r6],r6
ram:000b85d4  ld.w 0x54[sp],r26
ram:000b85d8  ld.w 0x58[sp],r20
ram:000b85dc  ld.w 0x5c[sp],r25
ram:000b85e0  jarl 0x000baa34,lp
ram:000b85e4  st.w r10,0x14[sp]
ram:000b85e8  ld.h 0x18[r10],r6
ram:000b85ec  mov 0x0,r24
ram:000b85ee  cmp r0,r6
ram:000b85f0  be 0x000b85f8
ram:000b85f2  jarl 0x000baa34,lp
ram:000b85f6  mov r10,r24
ram:000b85f8  LAB_ram_000b85f8: ld.w 0x14[sp],r19
ram:000b85fc  add r20,r27
ram:000b85fe  ld.w 0xc[r19],r19
ram:000b8602  cmp r0,r24
ram:000b8604  st.w r19,0x18[sp]
ram:000b8608  be 0x000b862a
ram:000b860a  movhi 0x104,r0,r14
ram:000b860e  ld.b 0x54ac[r14],r14
ram:000b8612  shr 0x2,r14
ram:000b8614  bc 0x000b862a
ram:000b8616  mov r24,r6
ram:000b8618  ld.w 0x1c[sp],r19
ram:000b861c  mov r27,r7
ram:000b861e  mov r23,r8
ram:000b8620  mov r22,r9
ram:000b8622  st.w r19,0x0[sp]
ram:000b8626  jarl 0x000b8748,lp
ram:000b862a  LAB_ram_000b862a: mov r27,r6
ram:000b862c  mov r23,r7
ram:000b862e  jarl 0x000b7afe,lp
ram:000b8632  mov r10,r28
ram:000b8634  cmp 0x8,r21
ram:000b8636  bne 0x000b867c
ram:000b8638  mov 0x0,r29
ram:000b863a  br 0x000b8672
ram:000b863c  LAB_ram_000b863c: mov r24,r6
ram:000b863e  mov r27,r7
ram:000b8640  mov r23,r8
ram:000b8642  add r29,r8
ram:000b8644  mov r26,r9
ram:000b8646  st.w r22,0x0[sp]
ram:000b864a  cmp r0,r25
ram:000b864c  be 0x000b865c
ram:000b864e  st.w r25,0x4[sp]
ram:000b8652  st.w r28,0x8[sp]
ram:000b8656  jarl 0x000b7eba,lp
ram:000b865a  br 0x000b8664
ram:000b865c  LAB_ram_000b865c: st.w r28,0x4[sp]
ram:000b8660  jarl 0x000b7f82,lp
ram:000b8664  LAB_ram_000b8664: ld.w 0x50[sp],r18
ram:000b8668  add r18,r26
ram:000b866a  ld.w 0x18[sp],r18
ram:000b866e  add 0x1,r29
ram:000b8670  add r18,r28
ram:000b8672  LAB_ram_000b8672: ld.w 0x1c[sp],r18
ram:000b8676  cmp r18,r29
ram:000b8678  blt 0x000b863c
ram:000b867a  br 0x000b8716
ram:000b867c  LAB_ram_000b867c: cmp r0,r25
ram:000b867e  bne 0x000b8688
ram:000b8680  movhi 0xf,r0,r25
ram:000b8684  movea 0x17e8,r25,r25
ram:000b8688  LAB_ram_000b8688: mov 0x0,r29
ram:000b868a  br 0x000b870e
ram:000b868c  LAB_ram_000b868c: cmp 0x1,r21
ram:000b868e  be 0x000b869a
ram:000b8690  cmp 0x2,r21
ram:000b8692  be 0x000b86c2
ram:000b8694  cmp 0x4,r21
ram:000b8696  be 0x000b86e2
ram:000b8698  br 0x000b8700
ram:000b869a  LAB_ram_000b869a: mov r24,r6
ram:000b869c  mov r27,r7
ram:000b869e  mov r23,r8
ram:000b86a0  add r29,r8
ram:000b86a2  mov r26,r9
ram:000b86a4  ld.w 0x14[sp],r19
ram:000b86a8  st.w r20,0x0[sp]
ram:000b86ac  st.w r22,0x4[sp]
ram:000b86b0  st.w r25,0x8[sp]
ram:000b86b4  st.w r19,0xc[sp]
ram:000b86b8  st.w r28,0x10[sp]
ram:000b86bc  jarl 0x000b8028,lp
ram:000b86c0  br 0x000b8700
ram:000b86c2  LAB_ram_000b86c2: mov r24,r6
ram:000b86c4  mov r27,r7
ram:000b86c6  mov r23,r8
ram:000b86c8  add r29,r8
ram:000b86ca  mov r26,r9
ram:000b86cc  st.w r20,0x0[sp]
ram:000b86d0  st.w r22,0x4[sp]
ram:000b86d4  st.w r25,0x8[sp]
ram:000b86d8  st.w r28,0xc[sp]
ram:000b86dc  jarl 0x000b81ee,lp
ram:000b86e0  br 0x000b8700
ram:000b86e2  LAB_ram_000b86e2: mov r24,r6
ram:000b86e4  mov r27,r7
ram:000b86e6  mov r23,r8
ram:000b86e8  add r29,r8
ram:000b86ea  mov r26,r9
ram:000b86ec  st.w r20,0x0[sp]
ram:000b86f0  st.w r22,0x4[sp]
ram:000b86f4  st.w r25,0x8[sp]
ram:000b86f8  st.w r28,0xc[sp]
ram:000b86fc  jarl 0x000b8364,lp
ram:000b8700  LAB_ram_000b8700: ld.w 0x50[sp],r18
ram:000b8704  add r18,r26
ram:000b8706  ld.w 0x18[sp],r18
ram:000b870a  add 0x1,r29
ram:000b870c  add r18,r28
ram:000b870e  LAB_ram_000b870e: ld.w 0x1c[sp],r18
ram:000b8712  cmp r18,r29
ram:000b8714  blt 0x000b868c
ram:000b8716  LAB_ram_000b8716: ld.w 0x44[sp],r20
ram:000b871a  ld.w 0x40[sp],r21
ram:000b871e  ld.w 0x3c[sp],r22
ram:000b8722  ld.w 0x38[sp],r23
ram:000b8726  ld.w 0x34[sp],r24
ram:000b872a  ld.w 0x30[sp],r25
ram:000b872e  ld.w 0x2c[sp],r26
ram:000b8732  ld.w 0x28[sp],r27
ram:000b8736  ld.w 0x24[sp],r28
ram:000b873a  ld.w 0x20[sp],r29
ram:000b873e  ld.w 0x48[sp],lp
ram:000b8742  addi 0x4c,sp,sp
ram:000b8746  jmp [lp]
*/
