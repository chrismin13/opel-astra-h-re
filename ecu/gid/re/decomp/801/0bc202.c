// FUN_ram_000bc202 @ ram:000bc202  (392 bytes)

int FUN_ram_000bc202(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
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
  iVar1 = FUN_ram_000bb86a();
  param_5 = param_5 & 1;
  if (param_5 == 0) {
    iVar1 = ((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) * 3;
  }
  uVar11 = param_4;
  if ((int)param_4 < 1) {
    uVar2 = FUN_ram_000c1232(iVar1 + -0x2c,uVar10);
    uVar11 = -param_4;
    if ((int)uVar2 < (int)-param_4) {
      uVar11 = uVar2;
    }
  }
  if (param_5 == 0) {
    iVar8 = FUN_ram_000bc816(param_1,param_2,param_3,uVar11,0);
  }
  if ((int)uVar11 < 1) {
    iVar1 = 0;
  }
  else {
    sVar6 = (short)uVar11;
    if (param_5 == 0) {
      iVar1 = FUN_ram_000bb3fe((int)sVar6 * (int)(short)uVar10 +
                               (int)(short)((uVar11 >> 0xf) + 1 >> 1) * (int)(short)uVar10 * 0x10000
                               + (int)(short)((uVar9 >> 0x12) + 1 >> 1) * (int)sVar6 * 0x10000 +
                               0x2c);
    }
    else {
      iVar1 = FUN_ram_000bbb72();
    }
    if (iVar1 == 0) {
      if (iVar8 != 0) {
        FUN_ram_000bb7be(iVar8);
      }
    }
    else {
      puVar3 = (undefined2 *)FUN_ram_000bb8f4(iVar1);
      *puVar3 = (short)param_1;
      puVar3[1] = (short)param_2;
      puVar3[2] = sVar5;
      puVar3[3] = sVar6;
      uVar4 = FUN_ram_000bce86();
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
ram:000bc202  addi -0x30,sp,sp
ram:000bc206  st.w lp,0x2c[sp]
ram:000bc20a  st.w r22,0x20[sp]
ram:000bc20e  mov r6,r22
ram:000bc210  st.w r21,0x24[sp]
ram:000bc214  mov r7,r21
ram:000bc216  st.w r28,0x8[sp]
ram:000bc21a  mov r9,r28
ram:000bc21c  st.w r29,0x4[sp]
ram:000bc220  ld.w 0x30[sp],r29
ram:000bc224  st.w r26,0x10[sp]
ram:000bc228  mov r8,r26
ram:000bc22a  mov r26,r11
ram:000bc22c  st.w r23,0x1c[sp]
ram:000bc230  st.w r20,0x28[sp]
ram:000bc234  ld.w 0x34[sp],r20
ram:000bc238  st.w r24,0x18[sp]
ram:000bc23c  st.w r25,0x14[sp]
ram:000bc240  st.w r27,0xc[sp]
ram:000bc244  ld.w 0x3c[r20],r24
ram:000bc248  mov r26,r10
ram:000bc24a  shr 0xf,r10
ram:000bc24c  add 0x1,r10
ram:000bc24e  shr 0x1,r10
ram:000bc250  mulh r24,r10
ram:000bc252  mulh r24,r11
ram:000bc254  shl 0x10,r10
ram:000bc256  add r10,r11
ram:000bc258  mov r24,r10
ram:000bc25a  shr 0xf,r10
ram:000bc25c  add 0x1,r10
ram:000bc25e  shr 0x1,r10
ram:000bc260  mulh r26,r10
ram:000bc262  mov 0x0,r25
ram:000bc264  shl 0x10,r10
ram:000bc266  add r10,r11
ram:000bc268  addi 0x7,r11,r27
ram:000bc26c  shr 0x3,r27
ram:000bc26e  jarl 0x000bb86a,lp
ram:000bc272  mov r10,r6
ram:000bc274  andi 0x1,r29,r29
ram:000bc278  bne 0x000bc288
ram:000bc27a  sar 0x1f,r10
ram:000bc27c  shr 0x1e,r10
ram:000bc27e  add r10,r6
ram:000bc280  sar 0x2,r6
ram:000bc282  mov r6,r10
ram:000bc284  shl 0x2,r10
ram:000bc286  subr r10,r6
ram:000bc288  LAB_ram_000bc288: cmp r0,r28
ram:000bc28a  bgt 0x000bc2a4
ram:000bc28c  addi -0x2c,r6,r6
ram:000bc290  mov r27,r7
ram:000bc292  jarl 0x000c1232,lp
ram:000bc296  mov r28,r17
ram:000bc298  subr r0,r17
ram:000bc29a  mov r17,r9
ram:000bc29c  cmp r9,r10
ram:000bc29e  bge 0x000bc2a2
ram:000bc2a0  mov r10,r9
ram:000bc2a2  LAB_ram_000bc2a2: mov r9,r28
ram:000bc2a4  LAB_ram_000bc2a4: cmp r0,r29
ram:000bc2a6  bne 0x000bc2ba
ram:000bc2a8  mov r22,r6
ram:000bc2aa  mov r21,r7
ram:000bc2ac  mov r26,r8
ram:000bc2ae  mov r28,r9
ram:000bc2b0  st.w r0,0x0[sp]
ram:000bc2b4  jarl 0x000bc816,lp
ram:000bc2b8  mov r10,r25
ram:000bc2ba  LAB_ram_000bc2ba: cmp r0,r28
ram:000bc2bc  bgt 0x000bc2c2
ram:000bc2be  mov 0x0,r10
ram:000bc2c0  br 0x000bc358
ram:000bc2c2  LAB_ram_000bc2c2: mov r28,r10
ram:000bc2c4  shr 0xf,r10
ram:000bc2c6  add 0x1,r10
ram:000bc2c8  shr 0x1,r10
ram:000bc2ca  mulh r27,r10
ram:000bc2cc  mov r28,r11
ram:000bc2ce  mulh r27,r11
ram:000bc2d0  shl 0x10,r10
ram:000bc2d2  add r10,r11
ram:000bc2d4  mov r27,r10
ram:000bc2d6  shr 0xf,r10
ram:000bc2d8  add 0x1,r10
ram:000bc2da  shr 0x1,r10
ram:000bc2dc  mulh r28,r10
ram:000bc2de  shl 0x10,r10
ram:000bc2e0  add r10,r11
ram:000bc2e2  addi 0x2c,r11,r6
ram:000bc2e6  cmp r0,r29
ram:000bc2e8  be 0x000bc2f0
ram:000bc2ea  jarl 0x000bbb72,lp
ram:000bc2ee  br 0x000bc2f4
ram:000bc2f0  LAB_ram_000bc2f0: jarl 0x000bb3fe,lp
ram:000bc2f4  LAB_ram_000bc2f4: mov r10,r23
ram:000bc2f6  cmp r0,r23
ram:000bc2f8  be 0x000bc348
ram:000bc2fa  mov r23,r6
ram:000bc2fc  jarl 0x000bb8f4,lp
ram:000bc300  mov r10,r29
ram:000bc302  st.h r22,0x0[r29]
ram:000bc306  st.h r21,0x2[r29]
ram:000bc30a  st.h r26,0x4[r29]
ram:000bc30e  st.h r28,0x6[r29]
ram:000bc312  jarl 0x000bce86,lp
ram:000bc316  ld.w 0x38[sp],r19
ram:000bc31a  st.w r19,0x1c[r29]
ram:000bc31e  ld.w 0x3c[sp],r19
ram:000bc322  st.w r10,0x8[r29]
ram:000bc326  st.w r27,0xc[r29]
ram:000bc32a  st.h r25,0x18[r29]
ram:000bc32e  st.w r19,0x20[r29]
ram:000bc332  ld.w 0x40[sp],r19
ram:000bc336  st.w r20,0x28[r29]
ram:000bc33a  st.w r24,0x10[r29]
ram:000bc33e  st.w r0,0x14[r29]
ram:000bc342  st.w r19,0x24[r29]
ram:000bc346  br 0x000bc352
ram:000bc348  LAB_ram_000bc348: cmp r0,r25
ram:000bc34a  be 0x000bc352
ram:000bc34c  mov r25,r6
ram:000bc34e  jarl 0x000bb7be,lp
ram:000bc352  LAB_ram_000bc352: mov r23,r10
ram:000bc354  shl 0x10,r10
ram:000bc356  sar 0x10,r10
ram:000bc358  LAB_ram_000bc358: ld.w 0x28[sp],r20
ram:000bc35c  ld.w 0x24[sp],r21
ram:000bc360  ld.w 0x20[sp],r22
ram:000bc364  ld.w 0x1c[sp],r23
ram:000bc368  ld.w 0x18[sp],r24
ram:000bc36c  ld.w 0x14[sp],r25
ram:000bc370  ld.w 0x10[sp],r26
ram:000bc374  ld.w 0xc[sp],r27
ram:000bc378  ld.w 0x8[sp],r28
ram:000bc37c  ld.w 0x4[sp],r29
ram:000bc380  ld.w 0x2c[sp],lp
ram:000bc384  addi 0x30,sp,sp
ram:000bc388  jmp [lp]
*/
