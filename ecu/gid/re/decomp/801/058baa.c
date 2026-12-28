// FUN_ram_00058baa @ ram:00058baa  (498 bytes)

void FUN_ram_00058baa(int param_1,ushort param_2,short *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_3e [2];
  undefined4 uStack_3c;
  short sStack_38;
  short sStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = (uint)param_2;
  if (((((uVar1 == 2) || (uVar1 == 3)) || (uVar1 == 4)) || ((uVar1 == 5 || (uVar1 == 6)))) ||
     (uVar1 == 7)) {
    iVar2 = FUN_ram_0005ec92(&DAT_ram_01028ae4,(int)(short)param_2,auStack_3e,1);
    if ((iVar2 != 0) && ((*param_3 != 0 || (param_3[1] != 0)))) {
      uStack_24 = DAT_ram_000cfdd4;
      uStack_20 = DAT_ram_000cfdd8;
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
                (&uStack_2c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
      uStack_18 = uStack_28;
      uStack_1c = uStack_2c;
      sStack_38 = *param_3;
      sStack_36 = param_3[1];
      FUN_ram_000b54d2(1);
      FUN_ram_00068ad4(param_1,iVar2,&sStack_38,&uStack_24);
      return;
    }
  }
  else {
    if (0xf < uVar1 - 100) {
      return;
    }
    if ((uVar1 != 0x6b) && (uVar1 != 0x73)) {
      param_2 = 0x74;
    }
    iVar2 = FUN_ram_0005ec92(&DAT_ram_01028ae4,(int)(short)param_2,auStack_3e,1);
    if (iVar2 != 0) {
      uStack_3c = DAT_ram_000cfde4;
      iVar3 = FUN_ram_0005e90a(&DAT_ram_01028ae4,(int)(short)param_2,1,&uStack_3c);
      if (iVar3 == 0) {
        return;
      }
      if ((short)uStack_3c == 0) {
        return;
      }
      if (uStack_3c._2_2_ == 0) {
        return;
      }
      uStack_24 = DAT_ram_000cfddc;
      uStack_20 = DAT_ram_000cfde0;
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
                (&uStack_34,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
      uStack_18 = uStack_30;
      uStack_1c = uStack_34;
      sStack_38 = (short)uStack_3c;
      sStack_36 = uStack_3c._2_2_;
      FUN_ram_000b54d2(1);
      FUN_ram_00068ad4(param_1,iVar2,&sStack_38,&uStack_24);
      return;
    }
  }
  uVar4 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar4,2);
  log_printf("CNaviPictogram::clearFTAArrow bitmap or position not found");
  return;
}


/* ---- disassembly ----
ram:00058baa  addi -0x40,sp,sp
ram:00058bae  st.w lp,0x3c[sp]
ram:00058bb2  st.w r26,0x38[sp]
ram:00058bb6  st.w r27,0x34[sp]
ram:00058bba  st.w r28,0x30[sp]
ram:00058bbe  st.w r29,0x2c[sp]
ram:00058bc2  mov r6,r29
ram:00058bc4  zxh r7
ram:00058bc6  mov r8,r28
ram:00058bc8  cmp 0x2,r7
ram:00058bca  be 0x00058be0
ram:00058bcc  cmp 0x3,r7
ram:00058bce  be 0x00058be0
ram:00058bd0  cmp 0x4,r7
ram:00058bd2  be 0x00058be0
ram:00058bd4  cmp 0x5,r7
ram:00058bd6  be 0x00058be0
ram:00058bd8  cmp 0x6,r7
ram:00058bda  be 0x00058be0
ram:00058bdc  cmp 0x7,r7
ram:00058bde  bne 0x00058c8a
ram:00058be0  LAB_ram_00058be0: sxh r7
ram:00058be2  mov 0x1028ae4,r6
ram:00058be8  movea 0x2,sp,r8
ram:00058bec  mov 0x1,r9
ram:00058bee  jarl 0x0005ec92,lp
ram:00058bf2  mov r10,r27
ram:00058bf4  cmp r0,r27
ram:00058bf6  bne 0x00058bfc
ram:00058bf8  jr 0x00058d6c
ram:00058bfc  LAB_ram_00058bfc: ld.h 0x0[r28],r17
ram:00058c00  cmp r0,r17
ram:00058c02  bne 0x00058c10
ram:00058c04  ld.h 0x2[r28],r16
ram:00058c08  cmp r0,r16
ram:00058c0a  bne 0x00058c10
ram:00058c0c  jr 0x00058d6c
ram:00058c10  LAB_ram_00058c10: movhi 0xd,r0,r15
ram:00058c14  ld.w -0x22c[r15],r13
ram:00058c18  movea -0x22c,r15,r15
ram:00058c1c  st.w r13,0x1c[sp]
ram:00058c20  ld.w 0x4[r15],r12
ram:00058c24  st.w r12,0x20[sp]
ram:00058c28  ld.w 0x2c[r29],r11
ram:00058c2c  ld.h 0x48[r11],r10
ram:00058c30  ld.w 0x4c[r11],r17
ram:00058c34  movea 0x14,sp,r6
ram:00058c38  mov 0x58c44,lp
ram:00058c3e  mov r10,r7
ram:00058c40  add r29,r7
ram:00058c42  jmp [r17]
ram:00058c44  ld.w 0x18[sp],r13
ram:00058c48  ld.w 0x14[sp],r14
ram:00058c4c  mov 0x1,r6
ram:00058c4e  st.w r13,0x28[sp]
ram:00058c52  ld.hu 0x2a[sp],r11
ram:00058c56  st.w r14,0x24[sp]
ram:00058c5a  ld.h 0x0[r28],r10
ram:00058c5e  ld.h 0x2[r28],r17
ram:00058c62  st.h r11,0x22[sp]
ram:00058c66  st.h r13,0x20[sp]
ram:00058c6a  st.h r10,0x8[sp]
ram:00058c6e  st.h r17,0xa[sp]
ram:00058c72  jarl 0x000b54d2,lp
ram:00058c76  mov r29,r6
ram:00058c78  mov r27,r7
ram:00058c7a  movea 0x8,sp,r8
ram:00058c7e  movea 0x1c,sp,r9
ram:00058c82  jarl 0x00068ad4,lp
ram:00058c86  jr 0x00058d82
ram:00058c8a  LAB_ram_00058c8a: addi -0x64,r7,r16
ram:00058c8e  addi -0x10,r16,r0
ram:00058c92  bc 0x00058d82
ram:00058c94  addi -0x6b,r7,r0
ram:00058c98  be 0x00058ca0
ram:00058c9a  addi -0x73,r7,r0
ram:00058c9e  bne 0x00058ca4
ram:00058ca0  LAB_ram_00058ca0: mov r7,r28
ram:00058ca2  br 0x00058ca8
ram:00058ca4  LAB_ram_00058ca4: movea 0x74,r0,r28
ram:00058ca8  LAB_ram_00058ca8: mov 0x1028ae4,r26
ram:00058cae  mov r26,r6
ram:00058cb0  mov r28,r7
ram:00058cb2  sxh r7
ram:00058cb4  movea 0x2,sp,r8
ram:00058cb8  mov 0x1,r9
ram:00058cba  jarl 0x0005ec92,lp
ram:00058cbe  mov r10,r27
ram:00058cc0  cmp r0,r27
ram:00058cc2  be 0x00058d6c
ram:00058cc4  movhi 0xd,r0,r11
ram:00058cc8  ld.w -0x21c[r11],r11
ram:00058ccc  mov r26,r6
ram:00058cce  mov r28,r7
ram:00058cd0  sxh r7
ram:00058cd2  st.w r11,0x4[sp]
ram:00058cd6  mov 0x1,r8
ram:00058cd8  movea 0x4,sp,r9
ram:00058cdc  jarl 0x0005e90a,lp
ram:00058ce0  cmp r0,r10
ram:00058ce2  be 0x00058d82
ram:00058ce4  ld.h 0x4[sp],r16
ram:00058ce8  cmp r0,r16
ram:00058cea  be 0x00058d82
ram:00058cec  ld.h 0x6[sp],r15
ram:00058cf0  cmp r0,r15
ram:00058cf2  be 0x00058d82
ram:00058cf4  movhi 0xd,r0,r14
ram:00058cf8  ld.w -0x224[r14],r12
ram:00058cfc  movea -0x224,r14,r14
ram:00058d00  st.w r12,0x1c[sp]
ram:00058d04  ld.w 0x4[r14],r11
ram:00058d08  st.w r11,0x20[sp]
ram:00058d0c  ld.w 0x2c[r29],r10
ram:00058d10  ld.h 0x48[r10],r17
ram:00058d14  ld.w 0x4c[r10],r16
ram:00058d18  movea 0xc,sp,r6
ram:00058d1c  mov 0x58d28,lp
ram:00058d22  mov r17,r7
ram:00058d24  add r29,r7
ram:00058d26  jmp [r16]
ram:00058d28  ld.w 0x10[sp],r12
ram:00058d2c  ld.w 0xc[sp],r13
ram:00058d30  ld.h 0x4[sp],r17
ram:00058d34  ld.h 0x6[sp],r16
ram:00058d38  st.w r12,0x28[sp]
ram:00058d3c  ld.hu 0x2a[sp],r10
ram:00058d40  st.w r13,0x24[sp]
ram:00058d44  st.h r12,0x20[sp]
ram:00058d48  st.h r17,0x8[sp]
ram:00058d4c  st.h r10,0x22[sp]
ram:00058d50  st.h r16,0xa[sp]
ram:00058d54  mov 0x1,r6
ram:00058d56  jarl 0x000b54d2,lp
ram:00058d5a  mov r29,r6
ram:00058d5c  mov r27,r7
ram:00058d5e  movea 0x8,sp,r8
ram:00058d62  movea 0x1c,sp,r9
ram:00058d66  jarl 0x00068ad4,lp
ram:00058d6a  br 0x00058d82
ram:00058d6c  LAB_ram_00058d6c: jarl 0x00050d98,lp
ram:00058d70  mov r10,r6
ram:00058d72  mov 0x2,r7
ram:00058d74  jarl 0x0002ea64,lp
ram:00058d78  mov 0xcfde8,r6
ram:00058d7e  jarl 0x0002eac0,lp
ram:00058d82  LAB_ram_00058d82: ld.w 0x38[sp],r26
ram:00058d86  ld.w 0x34[sp],r27
ram:00058d8a  ld.w 0x30[sp],r28
ram:00058d8e  ld.w 0x2c[sp],r29
ram:00058d92  ld.w 0x3c[sp],lp
ram:00058d96  addi 0x40,sp,sp
ram:00058d9a  jmp [lp]
*/
