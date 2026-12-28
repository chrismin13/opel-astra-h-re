// FUN_ram_00060c82 @ ram:00060c82  (568 bytes)

undefined4 FUN_ram_00060c82(int param_1,byte *param_2,uint param_3)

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
        if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) == 0) goto LAB_ram_00060e66;
        uVar5 = 0x2612;
      }
      else if (bVar4 < 3) {
        *(undefined2 *)(param_1 + 0xbc) = 0xe000;
        if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) == 0) goto LAB_ram_00060e66;
        uVar5 = 0xe001;
      }
      else {
        if (bVar4 != 3) goto LAB_ram_00060e66;
        uVar5 = 0x20;
      }
      *(undefined2 *)(param_1 + 0xbc) = uVar5;
    }
LAB_ram_00060e66:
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
  if ((bVar2 & 3) == 0) goto LAB_ram_00060d84;
  if ((bVar2 & 3) != 0) {
    if (bVar4 == 1) {
      *(undefined2 *)(param_1 + 0xbc) = 0x2610;
      if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) != 0) {
        uVar5 = 0x2612;
        goto LAB_ram_00060d32;
      }
    }
    else if (bVar4 < 3) {
      *(undefined2 *)(param_1 + 0xbc) = 0xe000;
      if ((*(byte *)(param_1 + 0xbf) >> 3 & 1) != 0) {
        uVar5 = 0xe001;
        goto LAB_ram_00060d32;
      }
    }
    else if ((bVar4 == 3) && (uVar3 != 0)) {
      uVar7 = 2;
      uVar5 = CONCAT11(param_2[3],param_2[4]);
LAB_ram_00060d32:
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
LAB_ram_00060d84:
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
    FUN_ram_00060c26(param_1,param_2 + iVar8,uVar9);
    return 1;
  }
  uVar6 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar6,2);
  log_printf("WOD frame for Text Item with %d unicode characters was to small, %d remaining",uVar9,
             param_3);
  if (param_3 < uVar9 + iVar8) {
    return 0;
  }
  uVar6 = FUN_ram_00050d98();
  FUN_ram_0002ea64(uVar6,2);
  log_printf("Copied %d unicode characters for Text Item",uVar9);
  FUN_ram_00060c26(param_1,param_2 + iVar8,uVar9 >> 1);
  return 0;
}


/* ---- disassembly ----
ram:00060c82  addi -0x24,sp,sp
ram:00060c86  st.w lp,0x20[sp]
ram:00060c8a  st.w r25,0x10[sp]
ram:00060c8e  mov r8,r25
ram:00060c90  st.w r22,0x1c[sp]
ram:00060c94  st.w r23,0x18[sp]
ram:00060c98  st.w r24,0x14[sp]
ram:00060c9c  st.w r26,0xc[sp]
ram:00060ca0  st.w r27,0x8[sp]
ram:00060ca4  st.w r29,0x0[sp]
ram:00060ca8  st.w r28,0x4[sp]
ram:00060cac  mov r7,r28
ram:00060cae  ld.bu 0x1[r28],r16
ram:00060cb2  zxh r25
ram:00060cb4  mov r6,r29
ram:00060cb6  ld.bu 0xbf[r29],r9
ram:00060cba  st.b r16,0xbf[r29]
ram:00060cbe  ld.b 0x0[r28],r12
ram:00060cc2  mov 0x1,r23
ram:00060cc4  ori 0xe000,r0,r13
ram:00060cc8  andi 0x1,r16,r27
ram:00060ccc  andi 0x8,r12,r15
ram:00060cd0  be 0x00060cd6
ram:00060cd2  jr 0x00060e1c
ram:00060cd6  LAB_ram_00060cd6: ld.bu 0x2[r28],r9
ram:00060cda  shr 0x1,r16
ram:00060cdc  andi 0x3,r16,r10
ram:00060ce0  be 0x00060d84
ram:00060ce2  cmp 0x1,r10
ram:00060ce4  bc 0x00060d36
ram:00060ce6  be 0x00060cf0
ram:00060ce8  cmp 0x3,r10
ram:00060cea  bc 0x00060d08
ram:00060cec  be 0x00060d1e
ram:00060cee  br 0x00060d36
ram:00060cf0  LAB_ram_00060cf0: ld.bu 0xbf[r29],r13
ram:00060cf4  movea 0x2610,r0,r14
ram:00060cf8  st.h r14,0xbc[r29]
ram:00060cfc  shr 0x3,r13
ram:00060cfe  shr 0x1,r13
ram:00060d00  bnc 0x00060d36
ram:00060d02  movea 0x2612,r0,r16
ram:00060d06  br 0x00060d32
ram:00060d08  LAB_ram_00060d08: ld.bu 0xbf[r29],r16
ram:00060d0c  st.h r13,0xbc[r29]
ram:00060d10  shr 0x3,r16
ram:00060d12  shr 0x1,r16
ram:00060d14  bnc 0x00060d36
ram:00060d16  ori 0xe001,r0,r16
ram:00060d1a  zxh r16
ram:00060d1c  br 0x00060d32
ram:00060d1e  LAB_ram_00060d1e: cmp 0x1,r9
ram:00060d20  bc 0x00060d36
ram:00060d22  ld.bu 0x3[r28],r10
ram:00060d26  ld.bu 0x4[r28],r16
ram:00060d2a  shl 0x8,r10
ram:00060d2c  mov 0x2,r15
ram:00060d2e  add r10,r16
ram:00060d30  zxh r16
ram:00060d32  LAB_ram_00060d32: st.h r16,0xbc[r29]
ram:00060d36  LAB_ram_00060d36: ld.bu 0xbf[r29],r14
ram:00060d3a  st.b r0,0xbe[r29]
ram:00060d3e  shr 0x4,r14
ram:00060d40  andi 0x3,r14,r12
ram:00060d44  cmp 0x2,r12
ram:00060d46  bne 0x00060d84
ram:00060d48  mov r15,r17
ram:00060d4a  shr 0x1,r17
ram:00060d4c  addi 0x1,r17,r16
ram:00060d50  cmp r16,r9
ram:00060d52  blt 0x00060d84
ram:00060d54  ld.bu 0xbf[r29],r11
ram:00060d58  mov r15,r14
ram:00060d5a  add r28,r14
ram:00060d5c  ld.bu 0x3[r14],r12
ram:00060d60  andi 0xcf,r11,r11
ram:00060d64  st.b r11,0xbf[r29]
ram:00060d68  st.b r12,0xbe[r29]
ram:00060d6c  shr 0x8,r12
ram:00060d6e  bnc 0x00060d80
ram:00060d70  ld.bu 0xbe[r29],r12
ram:00060d74  set1 0x4,0xbf[r29]
ram:00060d78  andi 0x7f,r12,r12
ram:00060d7c  st.b r12,0xbe[r29]
ram:00060d80  LAB_ram_00060d80: add 0x1,r15
ram:00060d82  zxh r15
ram:00060d84  LAB_ram_00060d84: cmp r0,r27
ram:00060d86  be 0x00060d8c
ram:00060d88  jr 0x00060e8c
ram:00060d8c  LAB_ram_00060d8c: mov 0x0,r26
ram:00060d8e  cmp 0x1,r15
ram:00060d90  bne 0x00060d9e
ram:00060d92  cmp 0x1,r9
ram:00060d94  bnh 0x00060db4
ram:00060d96  ld.bu 0x4[r28],r27
ram:00060d9a  mov 0x5,r26
ram:00060d9c  br 0x00060db4
ram:00060d9e  LAB_ram_00060d9e: cmp r0,r15
ram:00060da0  be 0x00060dae
ram:00060da2  cmp 0x2,r9
ram:00060da4  bnh 0x00060db4
ram:00060da6  ld.bu 0x6[r28],r27
ram:00060daa  mov 0x7,r26
ram:00060dac  br 0x00060db4
ram:00060dae  LAB_ram_00060dae: ld.bu 0x2[r28],r27
ram:00060db2  mov 0x3,r26
ram:00060db4  LAB_ram_00060db4: mov r27,r12
ram:00060db6  shl 0x1,r12
ram:00060db8  add r26,r12
ram:00060dba  cmp r25,r12
ram:00060dbc  bgt 0x00060dce
ram:00060dbe  mov r29,r6
ram:00060dc0  mov r26,r7
ram:00060dc2  add r28,r7
ram:00060dc4  mov r27,r8
ram:00060dc6  zxb r8
ram:00060dc8  jarl 0x00060c26,lp
ram:00060dcc  br 0x00060e8c
ram:00060dce  LAB_ram_00060dce: mov r27,r24
ram:00060dd0  add r26,r24
ram:00060dd2  jarl 0x00050d98,lp
ram:00060dd6  mov r10,r6
ram:00060dd8  mov 0x2,r7
ram:00060dda  jarl 0x0002ea64,lp
ram:00060dde  mov r27,r7
ram:00060de0  mov r25,r8
ram:00060de2  mov 0xd16f0,r6
ram:00060de8  jarl 0x0002eac0,lp
ram:00060dec  mov 0x0,r23
ram:00060dee  cmp r25,r24
ram:00060df0  bgt 0x00060e8c
ram:00060df2  jarl 0x00050d98,lp
ram:00060df6  mov r10,r6
ram:00060df8  mov 0x2,r7
ram:00060dfa  jarl 0x0002ea64,lp
ram:00060dfe  mov r27,r7
ram:00060e00  mov 0xd16c4,r6
ram:00060e06  jarl 0x0002eac0,lp
ram:00060e0a  mov r29,r6
ram:00060e0c  mov r26,r7
ram:00060e0e  add r28,r7
ram:00060e10  mov r27,r8
ram:00060e12  shr 0x1,r8
ram:00060e14  zxb r8
ram:00060e16  jarl 0x00060c26,lp
ram:00060e1a  br 0x00060e8c
ram:00060e1c  LAB_ram_00060e1c: shr 0x1,r16
ram:00060e1e  andi 0x3,r16,r10
ram:00060e22  cmp 0x1,r10
ram:00060e24  bc 0x00060e66
ram:00060e26  be 0x00060e30
ram:00060e28  cmp 0x3,r10
ram:00060e2a  bc 0x00060e48
ram:00060e2c  be 0x00060e5e
ram:00060e2e  br 0x00060e66
ram:00060e30  LAB_ram_00060e30: ld.bu 0xbf[r29],r16
ram:00060e34  movea 0x2610,r0,r17
ram:00060e38  st.h r17,0xbc[r29]
ram:00060e3c  shr 0x3,r16
ram:00060e3e  shr 0x1,r16
ram:00060e40  bnc 0x00060e66
ram:00060e42  movea 0x2612,r0,r10
ram:00060e46  br 0x00060e62
ram:00060e48  LAB_ram_00060e48: ld.bu 0xbf[r29],r11
ram:00060e4c  st.h r13,0xbc[r29]
ram:00060e50  shr 0x3,r11
ram:00060e52  shr 0x1,r11
ram:00060e54  bnc 0x00060e66
ram:00060e56  ori 0xe001,r0,r10
ram:00060e5a  zxh r10
ram:00060e5c  br 0x00060e62
ram:00060e5e  LAB_ram_00060e5e: movea 0x20,r0,r10
ram:00060e62  LAB_ram_00060e62: st.h r10,0xbc[r29]
ram:00060e66  LAB_ram_00060e66: ld.bu 0xbf[r29],r14
ram:00060e6a  shr 0x4,r14
ram:00060e6c  andi 0x3,r14,r12
ram:00060e70  cmp 0x2,r12
ram:00060e72  be 0x00060e7a
ram:00060e74  st.b r0,0xbe[r29]
ram:00060e78  br 0x00060e8c
ram:00060e7a  LAB_ram_00060e7a: ld.bu 0xbf[r29],r11
ram:00060e7e  andi 0x30,r9,r17
ram:00060e82  andi 0xcf,r11,r11
ram:00060e86  or r17,r11
ram:00060e88  st.b r11,0xbf[r29]
ram:00060e8c  LAB_ram_00060e8c: mov r23,r10
ram:00060e8e  ld.w 0x14[sp],r24
ram:00060e92  ld.w 0x20[sp],lp
ram:00060e96  ld.w 0x0[sp],r29
ram:00060e9a  ld.w 0x4[sp],r28
ram:00060e9e  ld.w 0x8[sp],r27
ram:00060ea2  ld.w 0xc[sp],r26
ram:00060ea6  ld.w 0x10[sp],r25
ram:00060eaa  ld.w 0x18[sp],r23
ram:00060eae  ld.w 0x1c[sp],r22
ram:00060eb2  zxb r10
ram:00060eb4  addi 0x24,sp,sp
ram:00060eb8  jmp [lp]
*/
