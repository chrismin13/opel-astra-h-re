// FUN_ram_00058b70 @ ram:00058b70  (498 bytes)

void FUN_ram_00058b70(int param_1,ushort param_2,short *param_3)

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
    iVar2 = FUN_ram_0005ec58(&DAT_ram_010289b4,(int)(short)param_2,auStack_3e,1);
    if ((iVar2 != 0) && ((*param_3 != 0 || (param_3[1] != 0)))) {
      uStack_24 = DAT_ram_000cedb0;
      uStack_20 = DAT_ram_000cedb4;
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
                (&uStack_2c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
      uStack_18 = uStack_28;
      uStack_1c = uStack_2c;
      sStack_38 = *param_3;
      sStack_36 = param_3[1];
      FUN_ram_000b4612(1);
      FUN_ram_00068a9a(param_1,iVar2,&sStack_38,&uStack_24);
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
    iVar2 = FUN_ram_0005ec58(&DAT_ram_010289b4,(int)(short)param_2,auStack_3e,1);
    if (iVar2 != 0) {
      uStack_3c = DAT_ram_000cedc0;
      iVar3 = FUN_ram_0005e8d0(&DAT_ram_010289b4,(int)(short)param_2,1,&uStack_3c);
      if (iVar3 == 0) {
        return;
      }
      if ((short)uStack_3c == 0) {
        return;
      }
      if (uStack_3c._2_2_ == 0) {
        return;
      }
      uStack_24 = DAT_ram_000cedb8;
      uStack_20 = DAT_ram_000cedbc;
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
                (&uStack_34,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
      uStack_18 = uStack_30;
      uStack_1c = uStack_34;
      sStack_38 = (short)uStack_3c;
      sStack_36 = uStack_3c._2_2_;
      FUN_ram_000b4612(1);
      FUN_ram_00068a9a(param_1,iVar2,&sStack_38,&uStack_24);
      return;
    }
  }
  uVar4 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar4,2);
  log_printf("CNaviPictogram::clearFTAArrow bitmap or position not found");
  return;
}


/* ---- disassembly ----
ram:00058b70  addi -0x40,sp,sp
ram:00058b74  st.w lp,0x3c[sp]
ram:00058b78  st.w r26,0x38[sp]
ram:00058b7c  st.w r27,0x34[sp]
ram:00058b80  st.w r28,0x30[sp]
ram:00058b84  st.w r29,0x2c[sp]
ram:00058b88  mov r6,r29
ram:00058b8a  zxh r7
ram:00058b8c  mov r8,r28
ram:00058b8e  cmp 0x2,r7
ram:00058b90  be 0x00058ba6
ram:00058b92  cmp 0x3,r7
ram:00058b94  be 0x00058ba6
ram:00058b96  cmp 0x4,r7
ram:00058b98  be 0x00058ba6
ram:00058b9a  cmp 0x5,r7
ram:00058b9c  be 0x00058ba6
ram:00058b9e  cmp 0x6,r7
ram:00058ba0  be 0x00058ba6
ram:00058ba2  cmp 0x7,r7
ram:00058ba4  bne 0x00058c50
ram:00058ba6  LAB_ram_00058ba6: sxh r7
ram:00058ba8  mov 0x10289b4,r6
ram:00058bae  movea 0x2,sp,r8
ram:00058bb2  mov 0x1,r9
ram:00058bb4  jarl 0x0005ec58,lp
ram:00058bb8  mov r10,r27
ram:00058bba  cmp r0,r27
ram:00058bbc  bne 0x00058bc2
ram:00058bbe  jr 0x00058d32
ram:00058bc2  LAB_ram_00058bc2: ld.h 0x0[r28],r17
ram:00058bc6  cmp r0,r17
ram:00058bc8  bne 0x00058bd6
ram:00058bca  ld.h 0x2[r28],r16
ram:00058bce  cmp r0,r16
ram:00058bd0  bne 0x00058bd6
ram:00058bd2  jr 0x00058d32
ram:00058bd6  LAB_ram_00058bd6: movhi 0xd,r0,r15
ram:00058bda  ld.w -0x1250[r15],r13
ram:00058bde  movea -0x1250,r15,r15
ram:00058be2  st.w r13,0x1c[sp]
ram:00058be6  ld.w 0x4[r15],r12
ram:00058bea  st.w r12,0x20[sp]
ram:00058bee  ld.w 0x2c[r29],r11
ram:00058bf2  ld.h 0x48[r11],r10
ram:00058bf6  ld.w 0x4c[r11],r17
ram:00058bfa  movea 0x14,sp,r6
ram:00058bfe  mov 0x58c0a,lp
ram:00058c04  mov r10,r7
ram:00058c06  add r29,r7
ram:00058c08  jmp [r17]
ram:00058c0a  ld.w 0x18[sp],r13
ram:00058c0e  ld.w 0x14[sp],r14
ram:00058c12  mov 0x1,r6
ram:00058c14  st.w r13,0x28[sp]
ram:00058c18  ld.hu 0x2a[sp],r11
ram:00058c1c  st.w r14,0x24[sp]
ram:00058c20  ld.h 0x0[r28],r10
ram:00058c24  ld.h 0x2[r28],r17
ram:00058c28  st.h r11,0x22[sp]
ram:00058c2c  st.h r13,0x20[sp]
ram:00058c30  st.h r10,0x8[sp]
ram:00058c34  st.h r17,0xa[sp]
ram:00058c38  jarl 0x000b4612,lp
ram:00058c3c  mov r29,r6
ram:00058c3e  mov r27,r7
ram:00058c40  movea 0x8,sp,r8
ram:00058c44  movea 0x1c,sp,r9
ram:00058c48  jarl 0x00068a9a,lp
ram:00058c4c  jr 0x00058d48
ram:00058c50  LAB_ram_00058c50: addi -0x64,r7,r16
ram:00058c54  addi -0x10,r16,r0
ram:00058c58  bc 0x00058d48
ram:00058c5a  addi -0x6b,r7,r0
ram:00058c5e  be 0x00058c66
ram:00058c60  addi -0x73,r7,r0
ram:00058c64  bne 0x00058c6a
ram:00058c66  LAB_ram_00058c66: mov r7,r28
ram:00058c68  br 0x00058c6e
ram:00058c6a  LAB_ram_00058c6a: movea 0x74,r0,r28
ram:00058c6e  LAB_ram_00058c6e: mov 0x10289b4,r26
ram:00058c74  mov r26,r6
ram:00058c76  mov r28,r7
ram:00058c78  sxh r7
ram:00058c7a  movea 0x2,sp,r8
ram:00058c7e  mov 0x1,r9
ram:00058c80  jarl 0x0005ec58,lp
ram:00058c84  mov r10,r27
ram:00058c86  cmp r0,r27
ram:00058c88  be 0x00058d32
ram:00058c8a  movhi 0xd,r0,r11
ram:00058c8e  ld.w -0x1240[r11],r11
ram:00058c92  mov r26,r6
ram:00058c94  mov r28,r7
ram:00058c96  sxh r7
ram:00058c98  st.w r11,0x4[sp]
ram:00058c9c  mov 0x1,r8
ram:00058c9e  movea 0x4,sp,r9
ram:00058ca2  jarl 0x0005e8d0,lp
ram:00058ca6  cmp r0,r10
ram:00058ca8  be 0x00058d48
ram:00058caa  ld.h 0x4[sp],r16
ram:00058cae  cmp r0,r16
ram:00058cb0  be 0x00058d48
ram:00058cb2  ld.h 0x6[sp],r15
ram:00058cb6  cmp r0,r15
ram:00058cb8  be 0x00058d48
ram:00058cba  movhi 0xd,r0,r14
ram:00058cbe  ld.w -0x1248[r14],r12
ram:00058cc2  movea -0x1248,r14,r14
ram:00058cc6  st.w r12,0x1c[sp]
ram:00058cca  ld.w 0x4[r14],r11
ram:00058cce  st.w r11,0x20[sp]
ram:00058cd2  ld.w 0x2c[r29],r10
ram:00058cd6  ld.h 0x48[r10],r17
ram:00058cda  ld.w 0x4c[r10],r16
ram:00058cde  movea 0xc,sp,r6
ram:00058ce2  mov 0x58cee,lp
ram:00058ce8  mov r17,r7
ram:00058cea  add r29,r7
ram:00058cec  jmp [r16]
ram:00058cee  ld.w 0x10[sp],r12
ram:00058cf2  ld.w 0xc[sp],r13
ram:00058cf6  ld.h 0x4[sp],r17
ram:00058cfa  ld.h 0x6[sp],r16
ram:00058cfe  st.w r12,0x28[sp]
ram:00058d02  ld.hu 0x2a[sp],r10
ram:00058d06  st.w r13,0x24[sp]
ram:00058d0a  st.h r12,0x20[sp]
ram:00058d0e  st.h r17,0x8[sp]
ram:00058d12  st.h r10,0x22[sp]
ram:00058d16  st.h r16,0xa[sp]
ram:00058d1a  mov 0x1,r6
ram:00058d1c  jarl 0x000b4612,lp
ram:00058d20  mov r29,r6
ram:00058d22  mov r27,r7
ram:00058d24  movea 0x8,sp,r8
ram:00058d28  movea 0x1c,sp,r9
ram:00058d2c  jarl 0x00068a9a,lp
ram:00058d30  br 0x00058d48
ram:00058d32  LAB_ram_00058d32: jarl 0x00050d76,lp
ram:00058d36  mov r10,r6
ram:00058d38  mov 0x2,r7
ram:00058d3a  jarl 0x0002ed06,lp
ram:00058d3e  mov 0xcedc4,r6
ram:00058d44  jarl 0x0002ed62,lp
ram:00058d48  LAB_ram_00058d48: ld.w 0x38[sp],r26
ram:00058d4c  ld.w 0x34[sp],r27
ram:00058d50  ld.w 0x30[sp],r28
ram:00058d54  ld.w 0x2c[sp],r29
ram:00058d58  ld.w 0x3c[sp],lp
ram:00058d5c  addi 0x40,sp,sp
ram:00058d60  jmp [lp]
*/
