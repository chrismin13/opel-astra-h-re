// FUN_ram_000bb342 @ ram:000bb342  (392 bytes)

int FUN_ram_000bb342(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                    int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar7 = *(uint *)(param_6 + 0x3c);
  sVar5 = (short)param_3;
  iVar8 = 0;
  uVar9 = (int)sVar5 * (int)(short)uVar7 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)(short)uVar7 * 0x10000 +
          (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar5 * 0x10000 + 7;
  uVar10 = uVar9 >> 3;
  iVar1 = FUN_ram_000ba9aa();
  param_5 = param_5 & 1;
  if (param_5 == 0) {
    iVar1 = ((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) * 3;
  }
  uVar11 = param_4;
  if ((int)param_4 < 1) {
    uVar2 = FUN_ram_000c0372(iVar1 + -0x2c,uVar10);
    uVar11 = -param_4;
    if ((int)uVar2 < (int)-param_4) {
      uVar11 = uVar2;
    }
  }
  if (param_5 == 0) {
    iVar8 = FUN_ram_000bb956(param_1,param_2,param_3,uVar11,0);
  }
  if ((int)uVar11 < 1) {
    iVar1 = 0;
  }
  else {
    sVar6 = (short)uVar11;
    if (param_5 == 0) {
      iVar1 = FUN_ram_000ba53e((int)sVar6 * (int)(short)uVar10 +
                               (int)(short)((uVar11 >> 0xf) + 1 >> 1) * (int)(short)uVar10 * 0x10000
                               + (int)(short)((uVar9 >> 0x12) + 1 >> 1) * (int)sVar6 * 0x10000 +
                               0x2c);
    }
    else {
      iVar1 = FUN_ram_000bacb2();
    }
    if (iVar1 == 0) {
      if (iVar8 != 0) {
        FUN_ram_000ba8fe(iVar8);
      }
    }
    else {
      puVar3 = (undefined2 *)FUN_ram_000baa34(iVar1);
      *puVar3 = (short)param_1;
      puVar3[1] = (short)param_2;
      puVar3[2] = sVar5;
      puVar3[3] = sVar6;
      uVar4 = FUN_ram_000bbfc6();
      *(undefined4 *)(puVar3 + 0xe) = param_7;
      *(undefined4 *)(puVar3 + 4) = uVar4;
      *(uint *)(puVar3 + 6) = uVar10;
      puVar3[0xc] = (short)iVar8;
      *(undefined4 *)(puVar3 + 0x10) = param_8;
      *(int *)(puVar3 + 0x14) = param_6;
      *(uint *)(puVar3 + 8) = uVar7;
      *(undefined4 *)(puVar3 + 10) = 0;
      *(undefined4 *)(puVar3 + 0x12) = param_9;
    }
    iVar1 = (int)(short)iVar1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000bb342  addi -0x30,sp,sp
ram:000bb346  st.w lp,0x2c[sp]
ram:000bb34a  st.w r22,0x20[sp]
ram:000bb34e  mov r6,r22
ram:000bb350  st.w r21,0x24[sp]
ram:000bb354  mov r7,r21
ram:000bb356  st.w r28,0x8[sp]
ram:000bb35a  mov r9,r28
ram:000bb35c  st.w r29,0x4[sp]
ram:000bb360  ld.w 0x30[sp],r29
ram:000bb364  st.w r26,0x10[sp]
ram:000bb368  mov r8,r26
ram:000bb36a  mov r26,r11
ram:000bb36c  st.w r23,0x1c[sp]
ram:000bb370  st.w r20,0x28[sp]
ram:000bb374  ld.w 0x34[sp],r20
ram:000bb378  st.w r24,0x18[sp]
ram:000bb37c  st.w r25,0x14[sp]
ram:000bb380  st.w r27,0xc[sp]
ram:000bb384  ld.w 0x3c[r20],r24
ram:000bb388  mov r26,r10
ram:000bb38a  shr 0xf,r10
ram:000bb38c  add 0x1,r10
ram:000bb38e  shr 0x1,r10
ram:000bb390  mulh r24,r10
ram:000bb392  mulh r24,r11
ram:000bb394  shl 0x10,r10
ram:000bb396  add r10,r11
ram:000bb398  mov r24,r10
ram:000bb39a  shr 0xf,r10
ram:000bb39c  add 0x1,r10
ram:000bb39e  shr 0x1,r10
ram:000bb3a0  mulh r26,r10
ram:000bb3a2  mov 0x0,r25
ram:000bb3a4  shl 0x10,r10
ram:000bb3a6  add r10,r11
ram:000bb3a8  addi 0x7,r11,r27
ram:000bb3ac  shr 0x3,r27
ram:000bb3ae  jarl 0x000ba9aa,lp
ram:000bb3b2  mov r10,r6
ram:000bb3b4  andi 0x1,r29,r29
ram:000bb3b8  bne 0x000bb3c8
ram:000bb3ba  sar 0x1f,r10
ram:000bb3bc  shr 0x1e,r10
ram:000bb3be  add r10,r6
ram:000bb3c0  sar 0x2,r6
ram:000bb3c2  mov r6,r10
ram:000bb3c4  shl 0x2,r10
ram:000bb3c6  subr r10,r6
ram:000bb3c8  LAB_ram_000bb3c8: cmp r0,r28
ram:000bb3ca  bgt 0x000bb3e4
ram:000bb3cc  addi -0x2c,r6,r6
ram:000bb3d0  mov r27,r7
ram:000bb3d2  jarl 0x000c0372,lp
ram:000bb3d6  mov r28,r17
ram:000bb3d8  subr r0,r17
ram:000bb3da  mov r17,r9
ram:000bb3dc  cmp r9,r10
ram:000bb3de  bge 0x000bb3e2
ram:000bb3e0  mov r10,r9
ram:000bb3e2  LAB_ram_000bb3e2: mov r9,r28
ram:000bb3e4  LAB_ram_000bb3e4: cmp r0,r29
ram:000bb3e6  bne 0x000bb3fa
ram:000bb3e8  mov r22,r6
ram:000bb3ea  mov r21,r7
ram:000bb3ec  mov r26,r8
ram:000bb3ee  mov r28,r9
ram:000bb3f0  st.w r0,0x0[sp]
ram:000bb3f4  jarl 0x000bb956,lp
ram:000bb3f8  mov r10,r25
ram:000bb3fa  LAB_ram_000bb3fa: cmp r0,r28
ram:000bb3fc  bgt 0x000bb402
ram:000bb3fe  mov 0x0,r10
ram:000bb400  br 0x000bb498
ram:000bb402  LAB_ram_000bb402: mov r28,r10
ram:000bb404  shr 0xf,r10
ram:000bb406  add 0x1,r10
ram:000bb408  shr 0x1,r10
ram:000bb40a  mulh r27,r10
ram:000bb40c  mov r28,r11
ram:000bb40e  mulh r27,r11
ram:000bb410  shl 0x10,r10
ram:000bb412  add r10,r11
ram:000bb414  mov r27,r10
ram:000bb416  shr 0xf,r10
ram:000bb418  add 0x1,r10
ram:000bb41a  shr 0x1,r10
ram:000bb41c  mulh r28,r10
ram:000bb41e  shl 0x10,r10
ram:000bb420  add r10,r11
ram:000bb422  addi 0x2c,r11,r6
ram:000bb426  cmp r0,r29
ram:000bb428  be 0x000bb430
ram:000bb42a  jarl 0x000bacb2,lp
ram:000bb42e  br 0x000bb434
ram:000bb430  LAB_ram_000bb430: jarl 0x000ba53e,lp
ram:000bb434  LAB_ram_000bb434: mov r10,r23
ram:000bb436  cmp r0,r23
ram:000bb438  be 0x000bb488
ram:000bb43a  mov r23,r6
ram:000bb43c  jarl 0x000baa34,lp
ram:000bb440  mov r10,r29
ram:000bb442  st.h r22,0x0[r29]
ram:000bb446  st.h r21,0x2[r29]
ram:000bb44a  st.h r26,0x4[r29]
ram:000bb44e  st.h r28,0x6[r29]
ram:000bb452  jarl 0x000bbfc6,lp
ram:000bb456  ld.w 0x38[sp],r19
ram:000bb45a  st.w r19,0x1c[r29]
ram:000bb45e  ld.w 0x3c[sp],r19
ram:000bb462  st.w r10,0x8[r29]
ram:000bb466  st.w r27,0xc[r29]
ram:000bb46a  st.h r25,0x18[r29]
ram:000bb46e  st.w r19,0x20[r29]
ram:000bb472  ld.w 0x40[sp],r19
ram:000bb476  st.w r20,0x28[r29]
ram:000bb47a  st.w r24,0x10[r29]
ram:000bb47e  st.w r0,0x14[r29]
ram:000bb482  st.w r19,0x24[r29]
ram:000bb486  br 0x000bb492
ram:000bb488  LAB_ram_000bb488: cmp r0,r25
ram:000bb48a  be 0x000bb492
ram:000bb48c  mov r25,r6
ram:000bb48e  jarl 0x000ba8fe,lp
ram:000bb492  LAB_ram_000bb492: mov r23,r10
ram:000bb494  shl 0x10,r10
ram:000bb496  sar 0x10,r10
ram:000bb498  LAB_ram_000bb498: ld.w 0x28[sp],r20
ram:000bb49c  ld.w 0x24[sp],r21
ram:000bb4a0  ld.w 0x20[sp],r22
ram:000bb4a4  ld.w 0x1c[sp],r23
ram:000bb4a8  ld.w 0x18[sp],r24
ram:000bb4ac  ld.w 0x14[sp],r25
ram:000bb4b0  ld.w 0x10[sp],r26
ram:000bb4b4  ld.w 0xc[sp],r27
ram:000bb4b8  ld.w 0x8[sp],r28
ram:000bb4bc  ld.w 0x4[sp],r29
ram:000bb4c0  ld.w 0x2c[sp],lp
ram:000bb4c4  addi 0x30,sp,sp
ram:000bb4c8  jmp [lp]
*/
