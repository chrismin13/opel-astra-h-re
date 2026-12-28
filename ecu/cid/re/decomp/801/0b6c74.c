// gui_memdev_create @ ram:000b6c74  (392 bytes)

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
ram:000b6c74  addi -0x30,sp,sp
ram:000b6c78  st.w lp,0x2c[sp]
ram:000b6c7c  st.w r22,0x20[sp]
ram:000b6c80  mov r6,r22
ram:000b6c82  st.w r21,0x24[sp]
ram:000b6c86  mov r7,r21
ram:000b6c88  st.w r28,0x8[sp]
ram:000b6c8c  mov r9,r28
ram:000b6c8e  st.w r29,0x4[sp]
ram:000b6c92  ld.w 0x30[sp],r29
ram:000b6c96  st.w r26,0x10[sp]
ram:000b6c9a  mov r8,r26
ram:000b6c9c  mov r26,r11
ram:000b6c9e  st.w r23,0x1c[sp]
ram:000b6ca2  st.w r20,0x28[sp]
ram:000b6ca6  ld.w 0x34[sp],r20
ram:000b6caa  st.w r24,0x18[sp]
ram:000b6cae  st.w r25,0x14[sp]
ram:000b6cb2  st.w r27,0xc[sp]
ram:000b6cb6  ld.w 0x3c[r20],r24
ram:000b6cba  mov r26,r10
ram:000b6cbc  shr 0xf,r10
ram:000b6cbe  add 0x1,r10
ram:000b6cc0  shr 0x1,r10
ram:000b6cc2  mulh r24,r10
ram:000b6cc4  mulh r24,r11
ram:000b6cc6  shl 0x10,r10
ram:000b6cc8  add r10,r11
ram:000b6cca  mov r24,r10
ram:000b6ccc  shr 0xf,r10
ram:000b6cce  add 0x1,r10
ram:000b6cd0  shr 0x1,r10
ram:000b6cd2  mulh r26,r10
ram:000b6cd4  mov 0x0,r25
ram:000b6cd6  shl 0x10,r10
ram:000b6cd8  add r10,r11
ram:000b6cda  addi 0x7,r11,r27
ram:000b6cde  shr 0x3,r27
ram:000b6ce0  jarl 0x000b62c6,lp
ram:000b6ce4  mov r10,r6
ram:000b6ce6  andi 0x1,r29,r29
ram:000b6cea  bne 0x000b6cfa
ram:000b6cec  sar 0x1f,r10
ram:000b6cee  shr 0x1e,r10
ram:000b6cf0  add r10,r6
ram:000b6cf2  sar 0x2,r6
ram:000b6cf4  mov r6,r10
ram:000b6cf6  shl 0x2,r10
ram:000b6cf8  subr r10,r6
ram:000b6cfa  LAB_ram_000b6cfa: cmp r0,r28
ram:000b6cfc  bgt 0x000b6d16
ram:000b6cfe  addi -0x2c,r6,r6
ram:000b6d02  mov r27,r7
ram:000b6d04  jarl 0x000bb8b6,lp
ram:000b6d08  mov r28,r17
ram:000b6d0a  subr r0,r17
ram:000b6d0c  mov r17,r9
ram:000b6d0e  cmp r9,r10
ram:000b6d10  bge 0x000b6d14
ram:000b6d12  mov r10,r9
ram:000b6d14  LAB_ram_000b6d14: mov r9,r28
ram:000b6d16  LAB_ram_000b6d16: cmp r0,r29
ram:000b6d18  bne 0x000b6d2c
ram:000b6d1a  mov r22,r6
ram:000b6d1c  mov r21,r7
ram:000b6d1e  mov r26,r8
ram:000b6d20  mov r28,r9
ram:000b6d22  st.w r0,0x0[sp]
ram:000b6d26  jarl 0x000b7288,lp
ram:000b6d2a  mov r10,r25
ram:000b6d2c  LAB_ram_000b6d2c: cmp r0,r28
ram:000b6d2e  bgt 0x000b6d34
ram:000b6d30  mov 0x0,r10
ram:000b6d32  br 0x000b6dca
ram:000b6d34  LAB_ram_000b6d34: mov r28,r10
ram:000b6d36  shr 0xf,r10
ram:000b6d38  add 0x1,r10
ram:000b6d3a  shr 0x1,r10
ram:000b6d3c  mulh r27,r10
ram:000b6d3e  mov r28,r11
ram:000b6d40  mulh r27,r11
ram:000b6d42  shl 0x10,r10
ram:000b6d44  add r10,r11
ram:000b6d46  mov r27,r10
ram:000b6d48  shr 0xf,r10
ram:000b6d4a  add 0x1,r10
ram:000b6d4c  shr 0x1,r10
ram:000b6d4e  mulh r28,r10
ram:000b6d50  shl 0x10,r10
ram:000b6d52  add r10,r11
ram:000b6d54  addi 0x2c,r11,r6
ram:000b6d58  cmp r0,r29
ram:000b6d5a  be 0x000b6d62
ram:000b6d5c  jarl 0x000b65e4,lp
ram:000b6d60  br 0x000b6d66
ram:000b6d62  LAB_ram_000b6d62: jarl 0x000b5dc8,lp
ram:000b6d66  LAB_ram_000b6d66: mov r10,r23
ram:000b6d68  cmp r0,r23
ram:000b6d6a  be 0x000b6dba
ram:000b6d6c  mov r23,r6
ram:000b6d6e  jarl 0x000b6354,lp
ram:000b6d72  mov r10,r29
ram:000b6d74  st.h r22,0x0[r29]
ram:000b6d78  st.h r21,0x2[r29]
ram:000b6d7c  st.h r26,0x4[r29]
ram:000b6d80  st.h r28,0x6[r29]
ram:000b6d84  jarl 0x000b78f8,lp
ram:000b6d88  ld.w 0x38[sp],r19
ram:000b6d8c  st.w r19,0x1c[r29]
ram:000b6d90  ld.w 0x3c[sp],r19
ram:000b6d94  st.w r10,0x8[r29]
ram:000b6d98  st.w r27,0xc[r29]
ram:000b6d9c  st.h r25,0x18[r29]
ram:000b6da0  st.w r19,0x20[r29]
ram:000b6da4  ld.w 0x40[sp],r19
ram:000b6da8  st.w r20,0x28[r29]
ram:000b6dac  st.w r24,0x10[r29]
ram:000b6db0  st.w r0,0x14[r29]
ram:000b6db4  st.w r19,0x24[r29]
ram:000b6db8  br 0x000b6dc4
ram:000b6dba  LAB_ram_000b6dba: cmp r0,r25
ram:000b6dbc  be 0x000b6dc4
ram:000b6dbe  mov r25,r6
ram:000b6dc0  jarl 0x000b621a,lp
ram:000b6dc4  LAB_ram_000b6dc4: mov r23,r10
ram:000b6dc6  shl 0x10,r10
ram:000b6dc8  sar 0x10,r10
ram:000b6dca  LAB_ram_000b6dca: ld.w 0x28[sp],r20
ram:000b6dce  ld.w 0x24[sp],r21
ram:000b6dd2  ld.w 0x20[sp],r22
ram:000b6dd6  ld.w 0x1c[sp],r23
ram:000b6dda  ld.w 0x18[sp],r24
ram:000b6dde  ld.w 0x14[sp],r25
ram:000b6de2  ld.w 0x10[sp],r26
ram:000b6de6  ld.w 0xc[sp],r27
ram:000b6dea  ld.w 0x8[sp],r28
ram:000b6dee  ld.w 0x4[sp],r29
ram:000b6df2  ld.w 0x2c[sp],lp
ram:000b6df6  addi 0x30,sp,sp
ram:000b6dfa  jmp [lp]
*/
