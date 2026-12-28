// gui_memdev_create @ ram:000b5dc4  (392 bytes)

/* Size, heap block, usage map */

int gui_memdev_create(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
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
  iVar1 = GUI_ALLOC_GetMaxSize();
  param_5 = param_5 & 1;
  if (param_5 == 0) {
    iVar1 = ((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1e)) >> 2) * 3;
  }
  uVar11 = param_4;
  if ((int)param_4 < 1) {
    uVar2 = udiv_32(iVar1 + -0x2c,uVar10);
    uVar11 = -param_4;
    if ((int)uVar2 < (int)-param_4) {
      uVar11 = uVar2;
    }
  }
  if (param_5 == 0) {
    iVar8 = GUI_USAGE_BM_Create(param_1,param_2,param_3,uVar11,0);
  }
  if ((int)uVar11 < 1) {
    iVar1 = 0;
  }
  else {
    sVar6 = (short)uVar11;
    if (param_5 == 0) {
      iVar1 = GUI_ALLOC_AllocZero((int)sVar6 * (int)(short)uVar10 +
                                  (int)(short)((uVar11 >> 0xf) + 1 >> 1) * (int)(short)uVar10 *
                                  0x10000 + (int)(short)((uVar9 >> 0x12) + 1 >> 1) * (int)sVar6 *
                                            0x10000 + 0x2c);
    }
    else {
      iVar1 = GUI_ALLOC_AllocNoInit();
    }
    if (iVar1 == 0) {
      if (iVar8 != 0) {
        GUI_ALLOC_Free(iVar8);
      }
    }
    else {
      puVar3 = (undefined2 *)GUI_ALLOC_h2p(iVar1);
      *puVar3 = (short)param_1;
      puVar3[1] = (short)param_2;
      puVar3[2] = sVar5;
      puVar3[3] = sVar6;
      uVar4 = LCD_GetNumColors();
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
ram:000b5dc4  addi -0x30,sp,sp
ram:000b5dc8  st.w lp,0x2c[sp]
ram:000b5dcc  st.w r22,0x20[sp]
ram:000b5dd0  mov r6,r22
ram:000b5dd2  st.w r21,0x24[sp]
ram:000b5dd6  mov r7,r21
ram:000b5dd8  st.w r28,0x8[sp]
ram:000b5ddc  mov r9,r28
ram:000b5dde  st.w r29,0x4[sp]
ram:000b5de2  ld.w 0x30[sp],r29
ram:000b5de6  st.w r26,0x10[sp]
ram:000b5dea  mov r8,r26
ram:000b5dec  mov r26,r11
ram:000b5dee  st.w r23,0x1c[sp]
ram:000b5df2  st.w r20,0x28[sp]
ram:000b5df6  ld.w 0x34[sp],r20
ram:000b5dfa  st.w r24,0x18[sp]
ram:000b5dfe  st.w r25,0x14[sp]
ram:000b5e02  st.w r27,0xc[sp]
ram:000b5e06  ld.w 0x3c[r20],r24
ram:000b5e0a  mov r26,r10
ram:000b5e0c  shr 0xf,r10
ram:000b5e0e  add 0x1,r10
ram:000b5e10  shr 0x1,r10
ram:000b5e12  mulh r24,r10
ram:000b5e14  mulh r24,r11
ram:000b5e16  shl 0x10,r10
ram:000b5e18  add r10,r11
ram:000b5e1a  mov r24,r10
ram:000b5e1c  shr 0xf,r10
ram:000b5e1e  add 0x1,r10
ram:000b5e20  shr 0x1,r10
ram:000b5e22  mulh r26,r10
ram:000b5e24  mov 0x0,r25
ram:000b5e26  shl 0x10,r10
ram:000b5e28  add r10,r11
ram:000b5e2a  addi 0x7,r11,r27
ram:000b5e2e  shr 0x3,r27
ram:000b5e30  jarl 0x000b5416,lp
ram:000b5e34  mov r10,r6
ram:000b5e36  andi 0x1,r29,r29
ram:000b5e3a  bne 0x000b5e4a
ram:000b5e3c  sar 0x1f,r10
ram:000b5e3e  shr 0x1e,r10
ram:000b5e40  add r10,r6
ram:000b5e42  sar 0x2,r6
ram:000b5e44  mov r6,r10
ram:000b5e46  shl 0x2,r10
ram:000b5e48  subr r10,r6
ram:000b5e4a  LAB_ram_000b5e4a: cmp r0,r28
ram:000b5e4c  bgt 0x000b5e66
ram:000b5e4e  addi -0x2c,r6,r6
ram:000b5e52  mov r27,r7
ram:000b5e54  jarl 0x000baa06,lp
ram:000b5e58  mov r28,r17
ram:000b5e5a  subr r0,r17
ram:000b5e5c  mov r17,r9
ram:000b5e5e  cmp r9,r10
ram:000b5e60  bge 0x000b5e64
ram:000b5e62  mov r10,r9
ram:000b5e64  LAB_ram_000b5e64: mov r9,r28
ram:000b5e66  LAB_ram_000b5e66: cmp r0,r29
ram:000b5e68  bne 0x000b5e7c
ram:000b5e6a  mov r22,r6
ram:000b5e6c  mov r21,r7
ram:000b5e6e  mov r26,r8
ram:000b5e70  mov r28,r9
ram:000b5e72  st.w r0,0x0[sp]
ram:000b5e76  jarl 0x000b63d8,lp
ram:000b5e7a  mov r10,r25
ram:000b5e7c  LAB_ram_000b5e7c: cmp r0,r28
ram:000b5e7e  bgt 0x000b5e84
ram:000b5e80  mov 0x0,r10
ram:000b5e82  br 0x000b5f1a
ram:000b5e84  LAB_ram_000b5e84: mov r28,r10
ram:000b5e86  shr 0xf,r10
ram:000b5e88  add 0x1,r10
ram:000b5e8a  shr 0x1,r10
ram:000b5e8c  mulh r27,r10
ram:000b5e8e  mov r28,r11
ram:000b5e90  mulh r27,r11
ram:000b5e92  shl 0x10,r10
ram:000b5e94  add r10,r11
ram:000b5e96  mov r27,r10
ram:000b5e98  shr 0xf,r10
ram:000b5e9a  add 0x1,r10
ram:000b5e9c  shr 0x1,r10
ram:000b5e9e  mulh r28,r10
ram:000b5ea0  shl 0x10,r10
ram:000b5ea2  add r10,r11
ram:000b5ea4  addi 0x2c,r11,r6
ram:000b5ea8  cmp r0,r29
ram:000b5eaa  be 0x000b5eb2
ram:000b5eac  jarl 0x000b5734,lp
ram:000b5eb0  br 0x000b5eb6
ram:000b5eb2  LAB_ram_000b5eb2: jarl 0x000b4f18,lp
ram:000b5eb6  LAB_ram_000b5eb6: mov r10,r23
ram:000b5eb8  cmp r0,r23
ram:000b5eba  be 0x000b5f0a
ram:000b5ebc  mov r23,r6
ram:000b5ebe  jarl 0x000b54a4,lp
ram:000b5ec2  mov r10,r29
ram:000b5ec4  st.h r22,0x0[r29]
ram:000b5ec8  st.h r21,0x2[r29]
ram:000b5ecc  st.h r26,0x4[r29]
ram:000b5ed0  st.h r28,0x6[r29]
ram:000b5ed4  jarl 0x000b6a48,lp
ram:000b5ed8  ld.w 0x38[sp],r19
ram:000b5edc  st.w r19,0x1c[r29]
ram:000b5ee0  ld.w 0x3c[sp],r19
ram:000b5ee4  st.w r10,0x8[r29]
ram:000b5ee8  st.w r27,0xc[r29]
ram:000b5eec  st.h r25,0x18[r29]
ram:000b5ef0  st.w r19,0x20[r29]
ram:000b5ef4  ld.w 0x40[sp],r19
ram:000b5ef8  st.w r20,0x28[r29]
ram:000b5efc  st.w r24,0x10[r29]
ram:000b5f00  st.w r0,0x14[r29]
ram:000b5f04  st.w r19,0x24[r29]
ram:000b5f08  br 0x000b5f14
ram:000b5f0a  LAB_ram_000b5f0a: cmp r0,r25
ram:000b5f0c  be 0x000b5f14
ram:000b5f0e  mov r25,r6
ram:000b5f10  jarl 0x000b536a,lp
ram:000b5f14  LAB_ram_000b5f14: mov r23,r10
ram:000b5f16  shl 0x10,r10
ram:000b5f18  sar 0x10,r10
ram:000b5f1a  LAB_ram_000b5f1a: ld.w 0x28[sp],r20
ram:000b5f1e  ld.w 0x24[sp],r21
ram:000b5f22  ld.w 0x20[sp],r22
ram:000b5f26  ld.w 0x1c[sp],r23
ram:000b5f2a  ld.w 0x18[sp],r24
ram:000b5f2e  ld.w 0x14[sp],r25
ram:000b5f32  ld.w 0x10[sp],r26
ram:000b5f36  ld.w 0xc[sp],r27
ram:000b5f3a  ld.w 0x8[sp],r28
ram:000b5f3e  ld.w 0x4[sp],r29
ram:000b5f42  ld.w 0x2c[sp],lp
ram:000b5f46  addi 0x30,sp,sp
ram:000b5f4a  jmp [lp]
*/
