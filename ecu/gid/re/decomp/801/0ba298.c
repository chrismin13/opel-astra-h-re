// FUN_ram_000ba298 @ ram:000ba298  (472 bytes)

undefined4 FUN_ram_000ba298(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  sStack_18 = DAT_ram_010422f0;
  sStack_16 = DAT_ram_010422f2;
  if (DAT_ram_010422f4 != 0) {
    sStack_1a = DAT_ram_010422ee;
    local_1c = (short)(DAT_ram_010422f0 + 1);
    if ((DAT_ram_010422f0 + 1) * 0x10000 >> 0x10 <= (int)(short)DAT_ram_010422e8)
    goto LAB_ram_000ba326;
    goto LAB_ram_000ba30e;
  }
  iVar2 = (int)DAT_ram_010422e4._2_2_;
  do {
    sStack_1a = (short)iVar2;
    local_1c = (short)DAT_ram_010422e4;
LAB_ram_000ba326:
    DAT_ram_010422f0 = sStack_18;
    DAT_ram_010422f2 = sStack_16;
    if (DAT_ram_010422e8._2_2_ < sStack_1a) goto LAB_ram_000ba430;
    iVar2 = FUN_ram_000bb8f4((int)DAT_ram_01045e08);
    if (local_1c == (short)DAT_ram_010422e4) {
      sStack_16 = DAT_ram_010422e8._2_2_;
      sStack_18 = (short)DAT_ram_010422e8;
      sVar1 = DAT_ram_01045e08;
      while (sVar1 != 0) {
        iVar4 = FUN_ram_000bb8f4();
        FUN_ram_000b9ffa((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      FUN_ram_000b9ffa((int)*(short *)(iVar2 + 0x18),&local_1c,0);
    }
LAB_ram_000ba390:
    do {
      sStack_18 = local_1c;
      sVar1 = DAT_ram_01045e08;
      while (sVar1 != 0) {
        iVar4 = FUN_ram_000bb8f4();
        iVar3 = FUN_ram_000ba0ec((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        if (iVar3 != 0) goto LAB_ram_000ba390;
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      iVar4 = FUN_ram_000ba0ec((int)*(short *)(iVar2 + 0x18),&local_1c,0);
    } while (iVar4 != 0);
    sStack_18 = (short)DAT_ram_010422e8;
    sVar1 = DAT_ram_01045e08;
    if (local_1c <= (short)DAT_ram_010422e8) {
      while (sVar1 != 0) {
        iVar4 = FUN_ram_000bb8f4();
        FUN_ram_000ba1cc((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      FUN_ram_000ba1cc((int)*(short *)(iVar2 + 0x18),&local_1c,0);
      if (DAT_ram_010422f4 < 0xc9) {
        DAT_ram_010422ec = local_1c;
        DAT_ram_010422ee = sStack_1a;
        DAT_ram_010422f0 = sStack_18;
        uVar5 = 1;
        DAT_ram_010422f2 = sStack_16;
      }
      else {
LAB_ram_000ba430:
        uVar5 = 0;
      }
      return uVar5;
    }
    DAT_ram_010422ee = sStack_1a;
    DAT_ram_010422ec = local_1c;
LAB_ram_000ba30e:
    iVar2 = (sStack_16 + 1) * 0x10000 >> 0x10;
  } while( true );
}


/* ---- disassembly ----
ram:000ba298  addi -0x1c,sp,sp
ram:000ba29c  st.w lp,0x18[sp]
ram:000ba2a0  st.w r26,0x14[sp]
ram:000ba2a4  st.w r27,0x10[sp]
ram:000ba2a8  st.w r28,0xc[sp]
ram:000ba2ac  st.w r29,0x8[sp]
ram:000ba2b0  movhi 0x104,r0,r29
ram:000ba2b4  movea 0x22e4,r29,r29
ram:000ba2b8  ld.h 0x8[r29],r15
ram:000ba2bc  st.h r15,0x0[sp]
ram:000ba2c0  ld.h 0xa[r29],r14
ram:000ba2c4  st.h r14,0x2[sp]
ram:000ba2c8  ld.h 0xc[r29],r13
ram:000ba2cc  st.h r13,0x4[sp]
ram:000ba2d0  ld.h 0xe[r29],r12
ram:000ba2d4  st.h r12,0x6[sp]
ram:000ba2d8  ld.w 0x10[r29],r11
ram:000ba2dc  cmp r0,r11
ram:000ba2de  bne 0x000ba2ee
ram:000ba2e0  ld.h 0x0[r29],r10
ram:000ba2e4  st.h r10,0x0[sp]
ram:000ba2e8  ld.h 0x2[r29],r10
ram:000ba2ec  br 0x000ba322
ram:000ba2ee  LAB_ram_000ba2ee: ld.h 0xa[r29],r15
ram:000ba2f2  ld.h 0xc[r29],r17
ram:000ba2f6  ld.h 0x4[r29],r13
ram:000ba2fa  st.h r15,0x2[sp]
ram:000ba2fe  addi 0x1,r17,r16
ram:000ba302  st.h r16,0x0[sp]
ram:000ba306  shl 0x10,r16
ram:000ba308  sar 0x10,r16
ram:000ba30a  cmp r13,r16
ram:000ba30c  ble 0x000ba326
ram:000ba30e  LAB_ram_000ba30e: ld.h 0x0[r29],r12
ram:000ba312  ld.h 0xe[r29],r11
ram:000ba316  st.h r12,0x0[sp]
ram:000ba31a  addi 0x1,r11,r10
ram:000ba31e  shl 0x10,r10
ram:000ba320  sar 0x10,r10
ram:000ba322  LAB_ram_000ba322: st.h r10,0x2[sp]
ram:000ba326  LAB_ram_000ba326: ld.h 0x6[r29],r17
ram:000ba32a  ld.h 0x2[sp],r10
ram:000ba32e  cmp r17,r10
ram:000ba330  ble 0x000ba336
ram:000ba332  jr 0x000ba430
ram:000ba336  LAB_ram_000ba336: movhi 0x104,r0,r27
ram:000ba33a  ld.h 0x5e08[r27],r6
ram:000ba33e  movea 0x5e08,r27,r27
ram:000ba342  jarl 0x000bb8f4,lp
ram:000ba346  ld.h 0x0[sp],r15
ram:000ba34a  ld.h 0x0[r29],r14
ram:000ba34e  mov r10,r26
ram:000ba350  cmp r14,r15
ram:000ba352  bne 0x000ba390
ram:000ba354  ld.h 0x6[r29],r13
ram:000ba358  ld.h 0x4[r29],r12
ram:000ba35c  ld.h 0x0[r27],r6
ram:000ba360  st.h r13,0x6[sp]
ram:000ba364  st.h r12,0x4[sp]
ram:000ba368  br 0x000ba380
ram:000ba36a  LAB_ram_000ba36a: jarl 0x000bb8f4,lp
ram:000ba36e  mov r10,r28
ram:000ba370  ld.h 0x1a[r28],r6
ram:000ba374  mov 0x0,r8
ram:000ba376  mov sp,r7
ram:000ba378  jarl 0x000b9ffa,lp
ram:000ba37c  ld.h 0x16[r28],r6
ram:000ba380  LAB_ram_000ba380: cmp r0,r6
ram:000ba382  bne 0x000ba36a
ram:000ba384  ld.h 0x18[r26],r6
ram:000ba388  mov 0x0,r8
ram:000ba38a  mov sp,r7
ram:000ba38c  jarl 0x000b9ffa,lp
ram:000ba390  LAB_ram_000ba390: ld.h 0x0[sp],r15
ram:000ba394  ld.h 0x0[r27],r6
ram:000ba398  st.h r15,0x4[sp]
ram:000ba39c  br 0x000ba3b8
ram:000ba39e  LAB_ram_000ba39e: jarl 0x000bb8f4,lp
ram:000ba3a2  mov r10,r28
ram:000ba3a4  ld.h 0x1a[r28],r6
ram:000ba3a8  mov 0x0,r8
ram:000ba3aa  mov sp,r7
ram:000ba3ac  jarl 0x000ba0ec,lp
ram:000ba3b0  cmp r0,r10
ram:000ba3b2  bne 0x000ba390
ram:000ba3b4  ld.h 0x16[r28],r6
ram:000ba3b8  LAB_ram_000ba3b8: cmp r0,r6
ram:000ba3ba  bne 0x000ba39e
ram:000ba3bc  ld.h 0x18[r26],r6
ram:000ba3c0  mov 0x0,r8
ram:000ba3c2  mov sp,r7
ram:000ba3c4  jarl 0x000ba0ec,lp
ram:000ba3c8  cmp r0,r10
ram:000ba3ca  bne 0x000ba390
ram:000ba3cc  ld.h 0x4[r29],r10
ram:000ba3d0  ld.h 0x0[sp],r16
ram:000ba3d4  st.h r10,0x4[sp]
ram:000ba3d8  cmp r16,r10
ram:000ba3da  bge 0x000ba3fa
ram:000ba3dc  st.h r16,0x8[r29]
ram:000ba3e0  ld.h 0x2[sp],r12
ram:000ba3e4  st.h r12,0xa[r29]
ram:000ba3e8  ld.h 0x4[sp],r11
ram:000ba3ec  st.h r11,0xc[r29]
ram:000ba3f0  ld.h 0x6[sp],r10
ram:000ba3f4  st.h r10,0xe[r29]
ram:000ba3f8  br 0x000ba30e
ram:000ba3fa  LAB_ram_000ba3fa: ld.h 0x0[r27],r6
ram:000ba3fe  br 0x000ba416
ram:000ba400  LAB_ram_000ba400: jarl 0x000bb8f4,lp
ram:000ba404  mov r10,r28
ram:000ba406  ld.h 0x1a[r28],r6
ram:000ba40a  mov 0x0,r8
ram:000ba40c  mov sp,r7
ram:000ba40e  jarl 0x000ba1cc,lp
ram:000ba412  ld.h 0x16[r28],r6
ram:000ba416  LAB_ram_000ba416: cmp r0,r6
ram:000ba418  bne 0x000ba400
ram:000ba41a  ld.h 0x18[r26],r6
ram:000ba41e  mov 0x0,r8
ram:000ba420  mov sp,r7
ram:000ba422  jarl 0x000ba1cc,lp
ram:000ba426  ld.w 0x10[r29],r13
ram:000ba42a  addi -0xc8,r13,r0
ram:000ba42e  ble 0x000ba434
ram:000ba430  LAB_ram_000ba430: mov 0x0,r10
ram:000ba432  br 0x000ba456
ram:000ba434  LAB_ram_000ba434: ld.h 0x0[sp],r10
ram:000ba438  st.h r10,0x8[r29]
ram:000ba43c  ld.h 0x2[sp],r17
ram:000ba440  st.h r17,0xa[r29]
ram:000ba444  ld.h 0x4[sp],r16
ram:000ba448  st.h r16,0xc[r29]
ram:000ba44c  ld.h 0x6[sp],r15
ram:000ba450  mov 0x1,r10
ram:000ba452  st.h r15,0xe[r29]
ram:000ba456  LAB_ram_000ba456: ld.w 0x14[sp],r26
ram:000ba45a  ld.w 0x10[sp],r27
ram:000ba45e  ld.w 0xc[sp],r28
ram:000ba462  ld.w 0x8[sp],r29
ram:000ba466  ld.w 0x18[sp],lp
ram:000ba46a  addi 0x1c,sp,sp
ram:000ba46e  jmp [lp]
*/
