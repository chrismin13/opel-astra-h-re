// FUN_ram_00060c48 @ ram:00060c48  (568 bytes)

undefined4 FUN_ram_00060c48(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  bVar1 = param_2[1];
  param_3 = param_3 & 0xffff;
  bVar2 = *(byte *)(param_1 + 0xbf);
  *(byte *)(param_1 + 0xbf) = bVar1;
  uVar9 = bVar1 & 1;
  if ((*param_2 & 8) != 0) {
    bVar4 = bVar1 >> 1 & 3;
    if ((bVar1 >> 1 & 3) != 0) {
      if (bVar4 == 1) {
        *(undefined2 *)(param_1 + 0xbc) = 0x2610;
        if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) == 0) goto LAB_ram_00060e2c;
        uVar5 = 0x2612;
      }
      else if (bVar4 < 3) {
        *(undefined2 *)(param_1 + 0xbc) = 0xe000;
        if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) == 0) goto LAB_ram_00060e2c;
        uVar5 = 0xe001;
      }
      else {
        if (bVar4 != 3) goto LAB_ram_00060e2c;
        uVar5 = 0x20;
      }
      *(undefined2 *)(param_1 + 0xbc) = uVar5;
    }
LAB_ram_00060e2c:
    if ((*(byte *)(param_1 + 0xbf) >> 4 & 3) == 2) {
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) & 0xcf | bVar2 & 0x30;
    }
    else {
      *(undefined1 *)(param_1 + 0xbe) = 0;
    }
    return 1;
  }
  uVar3 = (uint)param_2[2];
  bVar2 = bVar1 >> 1;
  bVar4 = bVar2 & 3;
  uVar7 = 0;
  if ((bVar2 & 3) == 0) goto LAB_ram_00060d4a;
  if ((bVar2 & 3) != 0) {
    if (bVar4 == 1) {
      *(undefined2 *)(param_1 + 0xbc) = 0x2610;
      if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) != 0) {
        uVar5 = 0x2612;
        goto LAB_ram_00060cf8;
      }
    }
    else if (bVar4 < 3) {
      *(undefined2 *)(param_1 + 0xbc) = 0xe000;
      if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) != 0) {
        uVar5 = 0xe001;
        goto LAB_ram_00060cf8;
      }
    }
    else if ((bVar4 == 3) && (uVar3 != 0)) {
      uVar7 = 2;
      uVar5 = CONCAT11(param_2[3],param_2[4]);
LAB_ram_00060cf8:
      *(undefined2 *)(param_1 + 0xbc) = uVar5;
    }
  }
  *(undefined1 *)(param_1 + 0xbe) = 0;
  if (((*(byte *)(param_1 + 0xbf) >> 4 & 3) == 2) && ((uVar7 >> 1) + 1 <= uVar3)) {
    bVar2 = param_2[uVar7 + 3];
    *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) & 0xcf;
    *(byte *)(param_1 + 0xbe) = bVar2;
    if ((bVar2 & 0x80) != 0) {
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) | 0x10;
      *(byte *)(param_1 + 0xbe) = *(byte *)(param_1 + 0xbe) & 0x7f;
    }
    uVar7 = uVar7 + 1;
  }
LAB_ram_00060d4a:
  if ((bVar1 & 1) != 0) {
    return 1;
  }
  iVar8 = 0;
  if (uVar7 == 1) {
    if (1 < uVar3) {
      uVar9 = (uint)param_2[4];
      iVar8 = 5;
    }
  }
  else if (uVar7 == 0) {
    uVar9 = (uint)param_2[2];
    iVar8 = 3;
  }
  else if (2 < uVar3) {
    uVar9 = (uint)param_2[6];
    iVar8 = 7;
  }
  if (uVar9 * 2 + iVar8 <= param_3) {
    FUN_ram_00060bec(param_1,param_2 + iVar8,uVar9);
    return 1;
  }
  uVar6 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar6,2);
  log_printf("WOD frame for Text Item with %d unicode characters was to small, %d remaining",uVar9,
             param_3);
  if (param_3 < uVar9 + iVar8) {
    return 0;
  }
  uVar6 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar6,2);
  log_printf("Copied %d unicode characters for Text Item",uVar9);
  FUN_ram_00060bec(param_1,param_2 + iVar8,uVar9 >> 1);
  return 0;
}


/* ---- disassembly ----
ram:00060c48  addi -0x24,sp,sp
ram:00060c4c  st.w lp,0x20[sp]
ram:00060c50  st.w r25,0x10[sp]
ram:00060c54  mov r8,r25
ram:00060c56  st.w r22,0x1c[sp]
ram:00060c5a  st.w r23,0x18[sp]
ram:00060c5e  st.w r24,0x14[sp]
ram:00060c62  st.w r26,0xc[sp]
ram:00060c66  st.w r27,0x8[sp]
ram:00060c6a  st.w r29,0x0[sp]
ram:00060c6e  st.w r28,0x4[sp]
ram:00060c72  mov r7,r28
ram:00060c74  ld.bu 0x1[r28],r16
ram:00060c78  zxh r25
ram:00060c7a  mov r6,r29
ram:00060c7c  ld.bu 0xbf[r29],r9
ram:00060c80  st.b r16,0xbf[r29]
ram:00060c84  ld.b 0x0[r28],r12
ram:00060c88  mov 0x1,r23
ram:00060c8a  ori 0xe000,r0,r13
ram:00060c8e  andi 0x1,r16,r27
ram:00060c92  andi 0x8,r12,r15
ram:00060c96  be 0x00060c9c
ram:00060c98  jr 0x00060de2
ram:00060c9c  LAB_ram_00060c9c: ld.bu 0x2[r28],r9
ram:00060ca0  shr 0x1,r16
ram:00060ca2  andi 0x3,r16,r10
ram:00060ca6  be 0x00060d4a
ram:00060ca8  cmp 0x1,r10
ram:00060caa  bc 0x00060cfc
ram:00060cac  be 0x00060cb6
ram:00060cae  cmp 0x3,r10
ram:00060cb0  bc 0x00060cce
ram:00060cb2  be 0x00060ce4
ram:00060cb4  br 0x00060cfc
ram:00060cb6  LAB_ram_00060cb6: ld.bu 0xbf[r29],r13
ram:00060cba  movea 0x2610,r0,r14
ram:00060cbe  st.h r14,0xbc[r29]
ram:00060cc2  shr 0x3,r13
ram:00060cc4  shr 0x1,r13
ram:00060cc6  bnc 0x00060cfc
ram:00060cc8  movea 0x2612,r0,r16
ram:00060ccc  br 0x00060cf8
ram:00060cce  LAB_ram_00060cce: ld.bu 0xbf[r29],r16
ram:00060cd2  st.h r13,0xbc[r29]
ram:00060cd6  shr 0x3,r16
ram:00060cd8  shr 0x1,r16
ram:00060cda  bnc 0x00060cfc
ram:00060cdc  ori 0xe001,r0,r16
ram:00060ce0  zxh r16
ram:00060ce2  br 0x00060cf8
ram:00060ce4  LAB_ram_00060ce4: cmp 0x1,r9
ram:00060ce6  bc 0x00060cfc
ram:00060ce8  ld.bu 0x3[r28],r10
ram:00060cec  ld.bu 0x4[r28],r16
ram:00060cf0  shl 0x8,r10
ram:00060cf2  mov 0x2,r15
ram:00060cf4  add r10,r16
ram:00060cf6  zxh r16
ram:00060cf8  LAB_ram_00060cf8: st.h r16,0xbc[r29]
ram:00060cfc  LAB_ram_00060cfc: ld.bu 0xbf[r29],r14
ram:00060d00  st.b r0,0xbe[r29]
ram:00060d04  shr 0x4,r14
ram:00060d06  andi 0x3,r14,r12
ram:00060d0a  cmp 0x2,r12
ram:00060d0c  bne 0x00060d4a
ram:00060d0e  mov r15,r17
ram:00060d10  shr 0x1,r17
ram:00060d12  addi 0x1,r17,r16
ram:00060d16  cmp r16,r9
ram:00060d18  blt 0x00060d4a
ram:00060d1a  ld.bu 0xbf[r29],r11
ram:00060d1e  mov r15,r14
ram:00060d20  add r28,r14
ram:00060d22  ld.bu 0x3[r14],r12
ram:00060d26  andi 0xcf,r11,r11
ram:00060d2a  st.b r11,0xbf[r29]
ram:00060d2e  st.b r12,0xbe[r29]
ram:00060d32  shr 0x8,r12
ram:00060d34  bnc 0x00060d46
ram:00060d36  ld.bu 0xbe[r29],r12
ram:00060d3a  set1 0x4,0xbf[r29]
ram:00060d3e  andi 0x7f,r12,r12
ram:00060d42  st.b r12,0xbe[r29]
ram:00060d46  LAB_ram_00060d46: add 0x1,r15
ram:00060d48  zxh r15
ram:00060d4a  LAB_ram_00060d4a: cmp r0,r27
ram:00060d4c  be 0x00060d52
ram:00060d4e  jr 0x00060e52
ram:00060d52  LAB_ram_00060d52: mov 0x0,r26
ram:00060d54  cmp 0x1,r15
ram:00060d56  bne 0x00060d64
ram:00060d58  cmp 0x1,r9
ram:00060d5a  bnh 0x00060d7a
ram:00060d5c  ld.bu 0x4[r28],r27
ram:00060d60  mov 0x5,r26
ram:00060d62  br 0x00060d7a
ram:00060d64  LAB_ram_00060d64: cmp r0,r15
ram:00060d66  be 0x00060d74
ram:00060d68  cmp 0x2,r9
ram:00060d6a  bnh 0x00060d7a
ram:00060d6c  ld.bu 0x6[r28],r27
ram:00060d70  mov 0x7,r26
ram:00060d72  br 0x00060d7a
ram:00060d74  LAB_ram_00060d74: ld.bu 0x2[r28],r27
ram:00060d78  mov 0x3,r26
ram:00060d7a  LAB_ram_00060d7a: mov r27,r12
ram:00060d7c  shl 0x1,r12
ram:00060d7e  add r26,r12
ram:00060d80  cmp r25,r12
ram:00060d82  bgt 0x00060d94
ram:00060d84  mov r29,r6
ram:00060d86  mov r26,r7
ram:00060d88  add r28,r7
ram:00060d8a  mov r27,r8
ram:00060d8c  zxb r8
ram:00060d8e  jarl 0x00060bec,lp
ram:00060d92  br 0x00060e52
ram:00060d94  LAB_ram_00060d94: mov r27,r24
ram:00060d96  add r26,r24
ram:00060d98  jarl 0x00050d76,lp
ram:00060d9c  mov r10,r6
ram:00060d9e  mov 0x2,r7
ram:00060da0  jarl 0x0002ed06,lp
ram:00060da4  mov r27,r7
ram:00060da6  mov r25,r8
ram:00060da8  mov 0xd06cc,r6
ram:00060dae  jarl 0x0002ed62,lp
ram:00060db2  mov 0x0,r23
ram:00060db4  cmp r25,r24
ram:00060db6  bgt 0x00060e52
ram:00060db8  jarl 0x00050d76,lp
ram:00060dbc  mov r10,r6
ram:00060dbe  mov 0x2,r7
ram:00060dc0  jarl 0x0002ed06,lp
ram:00060dc4  mov r27,r7
ram:00060dc6  mov 0xd06a0,r6
ram:00060dcc  jarl 0x0002ed62,lp
ram:00060dd0  mov r29,r6
ram:00060dd2  mov r26,r7
ram:00060dd4  add r28,r7
ram:00060dd6  mov r27,r8
ram:00060dd8  shr 0x1,r8
ram:00060dda  zxb r8
ram:00060ddc  jarl 0x00060bec,lp
ram:00060de0  br 0x00060e52
ram:00060de2  LAB_ram_00060de2: shr 0x1,r16
ram:00060de4  andi 0x3,r16,r10
ram:00060de8  cmp 0x1,r10
ram:00060dea  bc 0x00060e2c
ram:00060dec  be 0x00060df6
ram:00060dee  cmp 0x3,r10
ram:00060df0  bc 0x00060e0e
ram:00060df2  be 0x00060e24
ram:00060df4  br 0x00060e2c
ram:00060df6  LAB_ram_00060df6: ld.bu 0xbf[r29],r16
ram:00060dfa  movea 0x2610,r0,r17
ram:00060dfe  st.h r17,0xbc[r29]
ram:00060e02  shr 0x3,r16
ram:00060e04  shr 0x1,r16
ram:00060e06  bnc 0x00060e2c
ram:00060e08  movea 0x2612,r0,r10
ram:00060e0c  br 0x00060e28
ram:00060e0e  LAB_ram_00060e0e: ld.bu 0xbf[r29],r11
ram:00060e12  st.h r13,0xbc[r29]
ram:00060e16  shr 0x3,r11
ram:00060e18  shr 0x1,r11
ram:00060e1a  bnc 0x00060e2c
ram:00060e1c  ori 0xe001,r0,r10
ram:00060e20  zxh r10
ram:00060e22  br 0x00060e28
ram:00060e24  LAB_ram_00060e24: movea 0x20,r0,r10
ram:00060e28  LAB_ram_00060e28: st.h r10,0xbc[r29]
ram:00060e2c  LAB_ram_00060e2c: ld.bu 0xbf[r29],r14
ram:00060e30  shr 0x4,r14
ram:00060e32  andi 0x3,r14,r12
ram:00060e36  cmp 0x2,r12
ram:00060e38  be 0x00060e40
ram:00060e3a  st.b r0,0xbe[r29]
ram:00060e3e  br 0x00060e52
ram:00060e40  LAB_ram_00060e40: ld.bu 0xbf[r29],r11
ram:00060e44  andi 0x30,r9,r17
ram:00060e48  andi 0xcf,r11,r11
ram:00060e4c  or r17,r11
ram:00060e4e  st.b r11,0xbf[r29]
ram:00060e52  LAB_ram_00060e52: mov r23,r10
ram:00060e54  ld.w 0x14[sp],r24
ram:00060e58  ld.w 0x20[sp],lp
ram:00060e5c  ld.w 0x0[sp],r29
ram:00060e60  ld.w 0x4[sp],r28
ram:00060e64  ld.w 0x8[sp],r27
ram:00060e68  ld.w 0xc[sp],r26
ram:00060e6c  ld.w 0x10[sp],r25
ram:00060e70  ld.w 0x18[sp],r23
ram:00060e74  ld.w 0x1c[sp],r22
ram:00060e78  zxb r10
ram:00060e7a  addi 0x24,sp,sp
ram:00060e7e  jmp [lp]
*/
