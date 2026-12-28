// FUN_ram_0008db30 @ ram:0008db30  (2536 bytes)

uint FUN_ram_0008db30(int *param_1,uint param_2,undefined1 param_3,undefined1 *param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte bStack_2f;
  char cStack_2e;
  char cStack_2d;
  
  bVar4 = false;
  bVar3 = false;
  bVar6 = false;
  bVar7 = false;
  cStack_2d = '\0';
  bVar5 = false;
  cStack_2e = '\0';
  if (param_2 < 0xb) {
    if (param_2 == 1) {
      bVar4 = true;
      *(undefined1 *)((int)param_1 + 0x3663) = 1;
    }
    else if (param_2 == 3) {
      if ((char)param_1[2] != '\0') {
        bVar4 = true;
        *(undefined1 *)(param_1 + 2) = 0;
      }
    }
    else if (param_2 == 10) {
      bVar5 = true;
    }
  }
  else if (param_2 < 0xc) {
    if (*(char *)((int)param_1 + 0x3663) != '\0') {
      bVar3 = true;
      *(undefined1 *)((int)param_1 + 0x3663) = 0;
    }
  }
  else if (param_2 == 0xc) {
    if (*(char *)((int)param_1 + 0x3661) == '\0') {
      if ((char)param_1[0xd99] != '\0') {
        *(undefined1 *)(param_1 + 0xd99) = 0;
        cStack_2e = '\x01';
      }
    }
    else {
      bVar6 = true;
      *(undefined1 *)(param_1 + 0xd99) = 0;
      *(undefined1 *)((int)param_1 + 0x3661) = 0;
    }
  }
  else if ((param_2 == 0xd) && (*(char *)((int)param_1 + 0x3662) != '\0')) {
    bVar7 = true;
    *(undefined1 *)((int)param_1 + 0x3662) = 0;
  }
  uVar13 = 0;
  if ((char)param_1[0x44] != '\0') {
    if (bVar3) {
      *param_4 = 0x31;
      param_4[3] = (char)param_1[0xd9c];
      param_4[4] = (char)((ushort)*(undefined2 *)((int)param_1 + 0x3666) >> 8);
      param_4[5] = (char)*(undefined2 *)((int)param_1 + 0x3666);
      bVar1 = *(byte *)((int)param_1 + 0x366e);
      bVar2 = *(byte *)(param_1 + 0x44);
      param_4[6] = bVar1 * (bVar1 <= bVar2) + bVar2 * (bVar1 > bVar2);
      uVar12 = 0;
      for (uVar13 = 0; uVar13 < *(byte *)((int)param_1 + 0x366e); uVar13 = uVar13 + 1 & 0xffff) {
        param_4[uVar12 + 7] =
             (char)((ushort)*(undefined2 *)((int)param_1 + uVar13 * 0x110 + 0x11a) >> 8);
        param_4[uVar12 + 8] = (char)*(undefined2 *)((int)param_1 + uVar13 * 0x110 + 0x11a);
        uVar8 = FUN_ram_0008c0a6(param_1 + uVar13 * 0x44 + 0x6e9,&bStack_2f);
        param_4[uVar12 + 9] = bStack_2f;
        FUN_ram_00038b90(param_4 + uVar12 + 10,uVar8,bStack_2f);
        uVar12 = uVar12 + (uint)bStack_2f * 2 + 3 & 0xffff;
      }
      param_4[1] = (char)(uVar12 + 4 >> 8);
      param_4[2] = (char)uVar12 + '\x04';
      uVar13 = uVar12 + 7 & 0xffff;
    }
    if (bVar4) {
      *param_4 = (char)param_1[1];
      param_4[1] = (char)((ushort)*(undefined2 *)((int)param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)((int)param_1 + 6);
      param_4[3] = *(char *)((int)param_1 + 5) + '\x02';
      param_4[4] = (char)((ushort)*(undefined2 *)((int)param_1 + 0x3666) >> 8);
      param_4[5] = (char)*(undefined2 *)((int)param_1 + 0x3666);
      param_4[6] = 0;
      param_4[7] = *(undefined1 *)((int)param_1 + 5);
      FUN_ram_00038b90(param_4 + 8,param_1 + 3,*(undefined1 *)((int)param_1 + 5));
      uVar13 = uVar13 + (uint)*(byte *)((int)param_1 + 5) * 2 + 8 & 0xffff;
    }
    if (bVar5) {
      *param_4 = 0x30;
      param_4[3] = (char)param_1[0xd9c];
      param_4[4] = (char)((ushort)*(undefined2 *)((int)param_1 + 0x3666) >> 8);
      param_4[5] = (char)*(undefined2 *)((int)param_1 + 0x3666);
      param_4[6] = (char)(*(byte *)(param_1 + 0x44) - 1 >> 8);
      param_4[7] = (char)param_1[0x44] + -1;
      param_4[8] = (char)((ushort)(short)param_1[0xd9a] >> 8);
      param_4[9] = (char)(short)param_1[0xd9a];
      if ((uint)*(byte *)(param_1 + 0x44) <
          (uint)*(ushort *)(param_1 + 0xd9b) + (uint)*(byte *)((int)param_1 + 0x366f)) {
        cVar10 = (char)param_1[0x44] - (char)(short)param_1[0xd9b];
      }
      else {
        cVar10 = *(char *)((int)param_1 + 0x366f);
      }
      param_4[10] = cVar10;
      param_4[0xb] = (char)((ushort)(short)param_1[0xd9b] >> 8);
      param_4[0xc] = (char)(short)param_1[0xd9b];
      uVar14 = 0;
      uVar12 = (uint)*(ushort *)(param_1 + 0xd9b);
      while( true ) {
        if (uVar12 < 0x19) {
          uVar11 = (uint)*(ushort *)(param_1 + 0xd9b) + (uint)(byte)param_4[10];
        }
        else {
          uVar11 = 0x19;
        }
        if (uVar11 <= uVar12) break;
        param_4[uVar14 + 0xd] =
             (char)((ushort)*(undefined2 *)((int)param_1 + uVar12 * 0x110 + 0x11a) >> 8);
        param_4[uVar14 + 0xe] = (char)*(undefined2 *)((int)param_1 + uVar12 * 0x110 + 0x11a);
        uVar8 = FUN_ram_0008c0a6(param_1 + uVar12 * 0x44 + 0x45,&bStack_2f);
        param_4[uVar14 + 0xf] = bStack_2f;
        FUN_ram_00038b90(param_4 + uVar14 + 0x10,uVar8,bStack_2f);
        uVar14 = uVar14 + (uint)bStack_2f * 2 + 3 & 0xffff;
        FUN_ram_0008bdd4(param_1 + uVar12 * 0x44 + 0x45,0);
        uVar12 = uVar12 + 1 & 0xffff;
      }
      param_4[1] = (char)(uVar14 + 10 >> 8);
      param_4[2] = (char)uVar14 + '\n';
      uVar13 = uVar13 + uVar14 + 0xd & 0xffff;
    }
    else if (bVar6) {
      uVar14 = 0;
      for (uVar12 = 0; uVar12 < *(byte *)(param_1 + 0x44); uVar12 = uVar12 + 1 & 0xffff) {
        iVar9 = FUN_ram_0008bdc8(param_1 + uVar12 * 0x44 + 0x45);
        if (iVar9 != 0) {
          param_4[uVar14] = 0x32;
          param_4[uVar14 + 3] = (char)param_1[0xd9c];
          param_4[uVar14 + 4] = (char)((ushort)*(undefined2 *)((int)param_1 + 0x3666) >> 8);
          param_4[uVar14 + 5] = (char)*(undefined2 *)((int)param_1 + 0x3666);
          param_4[uVar14 + 6] = (char)(*(byte *)(param_1 + 0x44) - 1 >> 8);
          param_4[uVar14 + 7] = (char)param_1[0x44] + -1;
          param_4[uVar14 + 8] = (char)((ushort)(short)param_1[0xd9a] >> 8);
          param_4[uVar14 + 9] = (char)(short)param_1[0xd9a];
          param_4[uVar14 + 10] = 1;
          param_4[uVar14 + 0xb] = (char)(uVar12 >> 8);
          param_4[uVar14 + 0xc] = (char)uVar12;
          param_4[uVar14 + 0xd] =
               (char)((ushort)*(undefined2 *)((int)param_1 + uVar12 * 0x110 + 0x11a) >> 8);
          param_4[uVar14 + 0xe] = (char)*(undefined2 *)((int)param_1 + uVar12 * 0x110 + 0x11a);
          uVar8 = FUN_ram_0008c0a6(param_1 + uVar12 * 0x44 + 0x45,&bStack_2f);
          param_4[uVar14 + 0xf] = bStack_2f;
          FUN_ram_00038b90(param_4 + uVar14 + 0x10,uVar8,bStack_2f);
          param_4[uVar14 + 1] = (char)((uint)bStack_2f * 2 + 0xd >> 8);
          param_4[uVar14 + 2] = bStack_2f * '\x02' + '\r';
          uVar14 = uVar14 + (uint)bStack_2f * 2 + 0x10 & 0xffff;
          FUN_ram_0008bdd4(param_1 + uVar12 * 0x44 + 0x45,0);
        }
      }
      uVar13 = uVar13 + uVar14 & 0xffff;
    }
    else if (cStack_2e == '\0') {
      if (bVar7) {
        *param_4 = 0x33;
        param_4[3] = (char)param_1[0xd9c];
        param_4[4] = (char)((ushort)*(undefined2 *)((int)param_1 + 0x3666) >> 8);
        param_4[5] = (char)*(undefined2 *)((int)param_1 + 0x3666);
        param_4[6] = 0;
        param_4[7] = 0;
        param_4[1] = 0;
        param_4[2] = 5;
        uVar13 = uVar13 + 8 & 0xffff;
        iVar9 = (**(code **)(*param_1 + 0x14))
                          ((int)*(short *)(*param_1 + 0x10) + (int)param_1,10,param_3,
                           param_4 + uVar13);
        uVar13 = uVar13 + iVar9 & 0xffff;
      }
    }
    else {
      *param_4 = 0x30;
      param_4[1] = 0;
      param_4[2] = 10;
      param_4[3] = (char)param_1[0xd9c];
      param_4[4] = (char)((ushort)*(undefined2 *)((int)param_1 + 0x3666) >> 8);
      param_4[5] = (char)*(undefined2 *)((int)param_1 + 0x3666);
      param_4[6] = (char)(*(byte *)(param_1 + 0x44) - 1 >> 8);
      param_4[7] = (char)param_1[0x44] + -1;
      param_4[8] = (char)((ushort)(short)param_1[0xd9a] >> 8);
      param_4[9] = (char)(short)param_1[0xd9a];
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      uVar13 = uVar13 + 0xd & 0xffff;
    }
    if (cStack_2d != '\0') {
      *param_4 = (char)param_1[1];
      param_4[1] = (byte)((ushort)*(undefined2 *)((int)param_1 + 6) >> 8) | 8;
      param_4[2] = (char)*(undefined2 *)((int)param_1 + 6);
      uVar13 = uVar13 + 3 & 0xffff;
    }
  }
  return uVar13;
}


/* ---- disassembly ----
ram:0008db30  addi -0x30,sp,sp
ram:0008db34  st.w lp,0x2c[sp]
ram:0008db38  st.w r20,0x28[sp]
ram:0008db3c  st.w r21,0x24[sp]
ram:0008db40  st.w r22,0x20[sp]
ram:0008db44  st.w r23,0x1c[sp]
ram:0008db48  st.w r24,0x18[sp]
ram:0008db4c  st.w r25,0x14[sp]
ram:0008db50  st.w r26,0x10[sp]
ram:0008db54  st.w r27,0xc[sp]
ram:0008db58  st.w r28,0x8[sp]
ram:0008db5c  st.w r29,0x4[sp]
ram:0008db60  mov r6,r28
ram:0008db62  mov r8,r23
ram:0008db64  zxb r23
ram:0008db66  mov r9,r29
ram:0008db68  mov 0x0,r26
ram:0008db6a  mov 0x0,r24
ram:0008db6c  mov 0x0,r9
ram:0008db6e  mov 0x0,r22
ram:0008db70  mov 0x0,r21
ram:0008db72  mov 0x0,r19
ram:0008db74  st.b r19,0x3[sp]
ram:0008db78  mov 0x0,r20
ram:0008db7a  mov 0x0,r19
ram:0008db7c  st.b r19,0x2[sp]
ram:0008db80  mov r7,r10
ram:0008db82  cmp 0xb,r10
ram:0008db84  bnc 0x0008db94
ram:0008db86  cmp 0x1,r10
ram:0008db88  be 0x0008dbc0
ram:0008db8a  cmp 0x3,r10
ram:0008db8c  be 0x0008dba0
ram:0008db8e  cmp 0xa,r10
ram:0008db90  be 0x0008dbca
ram:0008db92  br 0x0008dc04
ram:0008db94  LAB_ram_0008db94: cmp 0xc,r10
ram:0008db96  bc 0x0008dbce
ram:0008db98  be 0x0008dbde
ram:0008db9a  cmp 0xd,r10
ram:0008db9c  be 0x0008dbb0
ram:0008db9e  br 0x0008dc04
ram:0008dba0  LAB_ram_0008dba0: ld.bu 0x8[r28],r17
ram:0008dba4  cmp r0,r17
ram:0008dba6  be 0x0008dc04
ram:0008dba8  mov 0x1,r24
ram:0008dbaa  st.b r0,0x8[r28]
ram:0008dbae  br 0x0008dc04
ram:0008dbb0  LAB_ram_0008dbb0: ld.bu 0x3662[r28],r16
ram:0008dbb4  cmp r0,r16
ram:0008dbb6  be 0x0008dc04
ram:0008dbb8  mov 0x1,r21
ram:0008dbba  st.b r0,0x3662[r28]
ram:0008dbbe  br 0x0008dc04
ram:0008dbc0  LAB_ram_0008dbc0: mov 0x1,r24
ram:0008dbc2  mov 0x1,r15
ram:0008dbc4  st.b r15,0x3663[r28]
ram:0008dbc8  br 0x0008dc04
ram:0008dbca  LAB_ram_0008dbca: mov 0x1,r20
ram:0008dbcc  br 0x0008dc04
ram:0008dbce  LAB_ram_0008dbce: ld.bu 0x3663[r28],r14
ram:0008dbd2  cmp r0,r14
ram:0008dbd4  be 0x0008dc04
ram:0008dbd6  mov 0x1,r9
ram:0008dbd8  st.b r0,0x3663[r28]
ram:0008dbdc  br 0x0008dc04
ram:0008dbde  LAB_ram_0008dbde: ld.bu 0x3661[r28],r13
ram:0008dbe2  cmp r0,r13
ram:0008dbe4  be 0x0008dbf2
ram:0008dbe6  mov 0x1,r22
ram:0008dbe8  st.b r0,0x3664[r28]
ram:0008dbec  st.b r0,0x3661[r28]
ram:0008dbf0  br 0x0008dc04
ram:0008dbf2  LAB_ram_0008dbf2: ld.bu 0x3664[r28],r12
ram:0008dbf6  cmp r0,r12
ram:0008dbf8  be 0x0008dc04
ram:0008dbfa  st.b r0,0x3664[r28]
ram:0008dbfe  mov 0x1,r19
ram:0008dc00  st.b r19,0x2[sp]
ram:0008dc04  LAB_ram_0008dc04: mov 0x0,r26
ram:0008dc06  ld.bu 0x110[r28],r11
ram:0008dc0a  cmp r0,r11
ram:0008dc0c  bh 0x0008dc12
ram:0008dc0e  jr 0x0008e4de
ram:0008dc12  LAB_ram_0008dc12: mov r9,r10
ram:0008dc14  cmp r0,r10
ram:0008dc16  bne 0x0008dc1c
ram:0008dc18  jr 0x0008dd82
ram:0008dc1c  LAB_ram_0008dc1c: movea 0x31,r0,r17
ram:0008dc20  st.b r17,0x0[r29]
ram:0008dc24  addi 0x3,r29,r16
ram:0008dc28  ld.bu 0x3670[r28],r15
ram:0008dc2c  st.b r15,0x0[r16]
ram:0008dc30  addi 0x4,r29,r14
ram:0008dc34  ld.hu 0x3666[r28],r13
ram:0008dc38  mov r13,r12
ram:0008dc3a  sar 0x8,r12
ram:0008dc3c  andi 0xff,r12,r11
ram:0008dc40  mov r11,r10
ram:0008dc42  zxb r10
ram:0008dc44  st.b r10,0x0[r14]
ram:0008dc48  addi 0x5,r29,r17
ram:0008dc4c  ld.hu 0x3666[r28],r16
ram:0008dc50  andi 0xff,r16,r15
ram:0008dc54  mov r15,r14
ram:0008dc56  zxb r14
ram:0008dc58  st.b r14,0x0[r17]
ram:0008dc5c  addi 0x6,r29,r13
ram:0008dc60  ld.bu 0x366e[r28],r12
ram:0008dc64  ld.bu 0x110[r28],r11
ram:0008dc68  cmp r12,r11
ram:0008dc6a  cmovge r12,r11,r10
ram:0008dc6e  st.b r10,0x0[r13]
ram:0008dc72  mov 0x0,r27
ram:0008dc74  mov 0x0,r25
ram:0008dc76  br 0x0008dd3e
ram:0008dc78  LAB_ram_0008dc78: movea 0x110,r0,r15
ram:0008dc7c  mov r15,r16
ram:0008dc7e  mul r25,r16,r0
ram:0008dc82  mov r16,r17
ram:0008dc84  movea 0x114,r28,r13
ram:0008dc88  mov r17,r14
ram:0008dc8a  add r13,r14
ram:0008dc8c  mov r14,r13
ram:0008dc8e  mov r27,r12
ram:0008dc90  addi 0x7,r12,r11
ram:0008dc94  mov r11,r10
ram:0008dc96  add r29,r10
ram:0008dc98  ld.hu 0x6[r13],r17
ram:0008dc9c  mov r17,r16
ram:0008dc9e  sar 0x8,r16
ram:0008dca0  andi 0xff,r16,r15
ram:0008dca4  mov r15,r14
ram:0008dca6  zxb r14
ram:0008dca8  st.b r14,0x0[r10]
ram:0008dcac  movea 0x110,r0,r11
ram:0008dcb0  mov r11,r12
ram:0008dcb2  mul r25,r12,r0
ram:0008dcb6  mov r12,r13
ram:0008dcb8  movea 0x114,r28,r17
ram:0008dcbc  mov r13,r10
ram:0008dcbe  add r17,r10
ram:0008dcc0  mov r10,r13
ram:0008dcc2  mov r27,r16
ram:0008dcc4  addi 0x8,r16,r15
ram:0008dcc8  mov r15,r14
ram:0008dcca  add r29,r14
ram:0008dccc  ld.hu 0x6[r13],r13
ram:0008dcd0  andi 0xff,r13,r12
ram:0008dcd4  mov r12,r11
ram:0008dcd6  zxb r11
ram:0008dcd8  st.b r11,0x0[r14]
ram:0008dcdc  movea 0x110,r0,r16
ram:0008dce0  mov r16,r17
ram:0008dce2  mul r25,r17,r0
ram:0008dce6  mov r17,r10
ram:0008dce8  movea 0x1ba4,r28,r14
ram:0008dcec  mov r10,r15
ram:0008dcee  add r14,r15
ram:0008dcf0  mov r15,r6
ram:0008dcf2  movea 0x1,sp,r7
ram:0008dcf6  jarl 0x0008c0a6,lp
ram:0008dcfa  mov r10,r9
ram:0008dcfc  mov r27,r13
ram:0008dcfe  addi 0x9,r13,r12
ram:0008dd02  mov r12,r11
ram:0008dd04  add r29,r11
ram:0008dd06  ld.bu 0x1[sp],r10
ram:0008dd0a  st.b r10,0x0[r11]
ram:0008dd0e  mov r27,r17
ram:0008dd10  addi 0xa,r17,r16
ram:0008dd14  mov r16,r15
ram:0008dd16  add r29,r15
ram:0008dd18  mov r15,r6
ram:0008dd1a  mov r9,r7
ram:0008dd1c  ld.bu 0x1[sp],r14
ram:0008dd20  mov r14,r13
ram:0008dd22  mov r13,r8
ram:0008dd24  jarl 0x00038b90,lp
ram:0008dd28  ld.bu 0x1[sp],r10
ram:0008dd2c  mov r10,r11
ram:0008dd2e  shl 0x1,r11
ram:0008dd30  mov r11,r12
ram:0008dd32  addi 0x3,r12,r17
ram:0008dd36  add r17,r27
ram:0008dd38  zxh r27
ram:0008dd3a  add 0x1,r25
ram:0008dd3c  zxh r25
ram:0008dd3e  LAB_ram_0008dd3e: mov r25,r16
ram:0008dd40  ld.bu 0x366e[r28],r15
ram:0008dd44  cmp r15,r16
ram:0008dd46  bc 0x0008dc78
ram:0008dd48  addi 0x1,r29,r14
ram:0008dd4c  mov r27,r13
ram:0008dd4e  addi 0x4,r13,r12
ram:0008dd52  mov r12,r11
ram:0008dd54  sar 0x8,r11
ram:0008dd56  andi 0xff,r11,r10
ram:0008dd5a  mov r10,r17
ram:0008dd5c  zxb r17
ram:0008dd5e  st.b r17,0x0[r14]
ram:0008dd62  addi 0x2,r29,r16
ram:0008dd66  mov r27,r15
ram:0008dd68  addi 0x4,r15,r14
ram:0008dd6c  andi 0xff,r14,r13
ram:0008dd70  mov r13,r12
ram:0008dd72  zxb r12
ram:0008dd74  st.b r12,0x0[r16]
ram:0008dd78  mov r27,r11
ram:0008dd7a  addi 0x7,r11,r10
ram:0008dd7e  add r10,r26
ram:0008dd80  zxh r26
ram:0008dd82  LAB_ram_0008dd82: mov r24,r17
ram:0008dd84  cmp r0,r17
ram:0008dd86  be 0x0008de38
ram:0008dd88  ld.bu 0x4[r28],r16
ram:0008dd8c  st.b r16,0x0[r29]
ram:0008dd90  addi 0x1,r29,r15
ram:0008dd94  ld.hu 0x6[r28],r14
ram:0008dd98  mov r14,r13
ram:0008dd9a  sar 0x8,r13
ram:0008dd9c  andi 0xff,r13,r12
ram:0008dda0  mov r12,r11
ram:0008dda2  zxb r11
ram:0008dda4  st.b r11,0x0[r15]
ram:0008dda8  addi 0x2,r29,r10
ram:0008ddac  ld.hu 0x6[r28],r17
ram:0008ddb0  andi 0xff,r17,r16
ram:0008ddb4  mov r16,r15
ram:0008ddb6  zxb r15
ram:0008ddb8  st.b r15,0x0[r10]
ram:0008ddbc  addi 0x3,r29,r14
ram:0008ddc0  ld.bu 0x5[r28],r13
ram:0008ddc4  addi 0x2,r13,r12
ram:0008ddc8  mov r12,r11
ram:0008ddca  zxb r11
ram:0008ddcc  st.b r11,0x0[r14]
ram:0008ddd0  addi 0x4,r29,r10
ram:0008ddd4  ld.hu 0x3666[r28],r17
ram:0008ddd8  mov r17,r16
ram:0008ddda  sar 0x8,r16
ram:0008dddc  andi 0xff,r16,r15
ram:0008dde0  mov r15,r14
ram:0008dde2  zxb r14
ram:0008dde4  st.b r14,0x0[r10]
ram:0008dde8  addi 0x5,r29,r13
ram:0008ddec  ld.hu 0x3666[r28],r12
ram:0008ddf0  andi 0xff,r12,r11
ram:0008ddf4  mov r11,r10
ram:0008ddf6  zxb r10
ram:0008ddf8  st.b r10,0x0[r13]
ram:0008ddfc  addi 0x6,r29,r17
ram:0008de00  st.b r0,0x0[r17]
ram:0008de04  addi 0x7,r29,r16
ram:0008de08  ld.bu 0x5[r28],r15
ram:0008de0c  st.b r15,0x0[r16]
ram:0008de10  addi 0x8,r29,r14
ram:0008de14  mov r14,r6
ram:0008de16  movea 0xc,r28,r7
ram:0008de1a  ld.bu 0x5[r28],r13
ram:0008de1e  mov r13,r12
ram:0008de20  mov r12,r8
ram:0008de22  jarl 0x00038b90,lp
ram:0008de26  ld.bu 0x5[r28],r17
ram:0008de2a  mov r17,r10
ram:0008de2c  shl 0x1,r10
ram:0008de2e  mov r10,r11
ram:0008de30  addi 0x8,r11,r16
ram:0008de34  add r16,r26
ram:0008de36  zxh r26
ram:0008de38  LAB_ram_0008de38: mov r20,r15
ram:0008de3a  cmp r0,r15
ram:0008de3c  bne 0x0008de42
ram:0008de3e  jr 0x0008e08e
ram:0008de42  LAB_ram_0008de42: movea 0x30,r0,r14
ram:0008de46  st.b r14,0x0[r29]
ram:0008de4a  addi 0x3,r29,r13
ram:0008de4e  ld.bu 0x3670[r28],r12
ram:0008de52  st.b r12,0x0[r13]
ram:0008de56  addi 0x4,r29,r11
ram:0008de5a  ld.hu 0x3666[r28],r10
ram:0008de5e  mov r10,r17
ram:0008de60  sar 0x8,r17
ram:0008de62  andi 0xff,r17,r16
ram:0008de66  mov r16,r15
ram:0008de68  zxb r15
ram:0008de6a  st.b r15,0x0[r11]
ram:0008de6e  addi 0x5,r29,r14
ram:0008de72  ld.hu 0x3666[r28],r13
ram:0008de76  andi 0xff,r13,r12
ram:0008de7a  mov r12,r11
ram:0008de7c  zxb r11
ram:0008de7e  st.b r11,0x0[r14]
ram:0008de82  addi 0x6,r29,r10
ram:0008de86  ld.bu 0x110[r28],r17
ram:0008de8a  addi -0x1,r17,r16
ram:0008de8e  mov r16,r15
ram:0008de90  sar 0x8,r15
ram:0008de92  andi 0xff,r15,r14
ram:0008de96  mov r14,r13
ram:0008de98  zxb r13
ram:0008de9a  st.b r13,0x0[r10]
ram:0008de9e  addi 0x7,r29,r12
ram:0008dea2  ld.bu 0x110[r28],r11
ram:0008dea6  addi -0x1,r11,r10
ram:0008deaa  andi 0xff,r10,r17
ram:0008deae  mov r17,r16
ram:0008deb0  zxb r16
ram:0008deb2  st.b r16,0x0[r12]
ram:0008deb6  addi 0x8,r29,r15
ram:0008deba  ld.hu 0x3668[r28],r14
ram:0008debe  mov r14,r13
ram:0008dec0  sar 0x8,r13
ram:0008dec2  andi 0xff,r13,r12
ram:0008dec6  mov r12,r11
ram:0008dec8  zxb r11
ram:0008deca  st.b r11,0x0[r15]
ram:0008dece  addi 0x9,r29,r10
ram:0008ded2  ld.hu 0x3668[r28],r17
ram:0008ded6  andi 0xff,r17,r16
ram:0008deda  mov r16,r15
ram:0008dedc  zxb r15
ram:0008dede  st.b r15,0x0[r10]
ram:0008dee2  ld.bu 0x366f[r28],r14
ram:0008dee6  ld.hu 0x366c[r28],r13
ram:0008deea  mov r13,r12
ram:0008deec  add r14,r12
ram:0008deee  ld.bu 0x110[r28],r11
ram:0008def2  cmp r11,r12
ram:0008def4  ble 0x0008df04
ram:0008def6  ld.bu 0x110[r28],r10
ram:0008defa  ld.hu 0x366c[r28],r17
ram:0008defe  mov r10,r11
ram:0008df00  sub r17,r11
ram:0008df02  br 0x0008df08
ram:0008df04  LAB_ram_0008df04: ld.bu 0x366f[r28],r11
ram:0008df08  LAB_ram_0008df08: addi 0xa,r29,r16
ram:0008df0c  mov r11,r15
ram:0008df0e  zxb r15
ram:0008df10  st.b r15,0x0[r16]
ram:0008df14  addi 0xb,r29,r14
ram:0008df18  ld.hu 0x366c[r28],r13
ram:0008df1c  mov r13,r12
ram:0008df1e  sar 0x8,r12
ram:0008df20  andi 0xff,r12,r11
ram:0008df24  mov r11,r10
ram:0008df26  zxb r10
ram:0008df28  st.b r10,0x0[r14]
ram:0008df2c  addi 0xc,r29,r17
ram:0008df30  ld.hu 0x366c[r28],r16
ram:0008df34  andi 0xff,r16,r15
ram:0008df38  mov r15,r14
ram:0008df3a  zxb r14
ram:0008df3c  st.b r14,0x0[r17]
ram:0008df40  mov 0x0,r27
ram:0008df42  ld.hu 0x366c[r28],r25
ram:0008df46  br 0x0008e02a
ram:0008df48  LAB_ram_0008df48: movea 0x110,r0,r11
ram:0008df4c  mov r11,r12
ram:0008df4e  mul r25,r12,r0
ram:0008df52  mov r12,r13
ram:0008df54  movea 0x114,r28,r17
ram:0008df58  mov r13,r10
ram:0008df5a  add r17,r10
ram:0008df5c  mov r10,r13
ram:0008df5e  mov r27,r16
ram:0008df60  addi 0xd,r16,r15
ram:0008df64  mov r15,r14
ram:0008df66  add r29,r14
ram:0008df68  ld.hu 0x6[r13],r13
ram:0008df6c  mov r13,r12
ram:0008df6e  sar 0x8,r12
ram:0008df70  andi 0xff,r12,r11
ram:0008df74  mov r11,r10
ram:0008df76  zxb r10
ram:0008df78  st.b r10,0x0[r14]
ram:0008df7c  movea 0x110,r0,r15
ram:0008df80  mov r15,r16
ram:0008df82  mul r25,r16,r0
ram:0008df86  mov r16,r17
ram:0008df88  movea 0x114,r28,r13
ram:0008df8c  mov r17,r14
ram:0008df8e  add r13,r14
ram:0008df90  mov r14,r13
ram:0008df92  mov r27,r12
ram:0008df94  addi 0xe,r12,r11
ram:0008df98  mov r11,r10
ram:0008df9a  add r29,r10
ram:0008df9c  ld.hu 0x6[r13],r17
ram:0008dfa0  andi 0xff,r17,r16
ram:0008dfa4  mov r16,r15
ram:0008dfa6  zxb r15
ram:0008dfa8  st.b r15,0x0[r10]
ram:0008dfac  movea 0x110,r0,r12
ram:0008dfb0  mov r12,r13
ram:0008dfb2  mul r25,r13,r0
ram:0008dfb6  mov r13,r14
ram:0008dfb8  movea 0x114,r28,r10
ram:0008dfbc  mov r14,r11
ram:0008dfbe  add r10,r11
ram:0008dfc0  mov r11,r6
ram:0008dfc2  movea 0x1,sp,r7
ram:0008dfc6  jarl 0x0008c0a6,lp
ram:0008dfca  mov r10,r9
ram:0008dfcc  mov r27,r17
ram:0008dfce  addi 0xf,r17,r16
ram:0008dfd2  mov r16,r15
ram:0008dfd4  add r29,r15
ram:0008dfd6  ld.bu 0x1[sp],r14
ram:0008dfda  st.b r14,0x0[r15]
ram:0008dfde  mov r27,r13
ram:0008dfe0  addi 0x10,r13,r12
ram:0008dfe4  mov r12,r11
ram:0008dfe6  add r29,r11
ram:0008dfe8  mov r11,r6
ram:0008dfea  mov r9,r7
ram:0008dfec  ld.bu 0x1[sp],r10
ram:0008dff0  mov r10,r17
ram:0008dff2  mov r17,r8
ram:0008dff4  jarl 0x00038b90,lp
ram:0008dff8  ld.bu 0x1[sp],r14
ram:0008dffc  mov r14,r15
ram:0008dffe  shl 0x1,r15
ram:0008e000  mov r15,r16
ram:0008e002  addi 0x3,r16,r13
ram:0008e006  add r13,r27
ram:0008e008  zxh r27
ram:0008e00a  movea 0x110,r0,r10
ram:0008e00e  mov r10,r11
ram:0008e010  mul r25,r11,r0
ram:0008e014  mov r11,r12
ram:0008e016  movea 0x114,r28,r16
ram:0008e01a  mov r12,r17
ram:0008e01c  add r16,r17
ram:0008e01e  mov r17,r6
ram:0008e020  mov 0x0,r7
ram:0008e022  jarl 0x0008bdd4,lp
ram:0008e026  add 0x1,r25
ram:0008e028  zxh r25
ram:0008e02a  LAB_ram_0008e02a: mov r25,r15
ram:0008e02c  addi -0x19,r15,r0
ram:0008e030  bc 0x0008e042
ram:0008e032  addi 0xa,r29,r14
ram:0008e036  ld.bu 0x0[r14],r13
ram:0008e03a  ld.hu 0x366c[r28],r12
ram:0008e03e  add r13,r12
ram:0008e040  br 0x0008e046
ram:0008e042  LAB_ram_0008e042: movea 0x19,r0,r12
ram:0008e046  LAB_ram_0008e046: mov r25,r11
ram:0008e048  cmp r12,r11
ram:0008e04a  bge 0x0008e050
ram:0008e04c  jr 0x0008df48
ram:0008e050  LAB_ram_0008e050: addi 0x1,r29,r10
ram:0008e054  mov r27,r17
ram:0008e056  addi 0xa,r17,r16
ram:0008e05a  mov r16,r15
ram:0008e05c  sar 0x8,r15
ram:0008e05e  andi 0xff,r15,r14
ram:0008e062  mov r14,r13
ram:0008e064  zxb r13
ram:0008e066  st.b r13,0x0[r10]
ram:0008e06a  addi 0x2,r29,r12
ram:0008e06e  mov r27,r11
ram:0008e070  addi 0xa,r11,r10
ram:0008e074  andi 0xff,r10,r17
ram:0008e078  mov r17,r16
ram:0008e07a  zxb r16
ram:0008e07c  st.b r16,0x0[r12]
ram:0008e080  mov r27,r15
ram:0008e082  addi 0xd,r15,r14
ram:0008e086  add r14,r26
ram:0008e088  zxh r26
ram:0008e08a  jr 0x0008e494
ram:0008e08e  LAB_ram_0008e08e: mov r22,r13
ram:0008e090  cmp r0,r13
ram:0008e092  bne 0x0008e098
ram:0008e094  jr 0x0008e320
ram:0008e098  LAB_ram_0008e098: mov 0x0,r27
ram:0008e09a  mov 0x0,r25
ram:0008e09c  jr 0x0008e306
ram:0008e0a0  LAB_ram_0008e0a0: movea 0x110,r0,r10
ram:0008e0a4  mov r10,r11
ram:0008e0a6  mul r25,r11,r0
ram:0008e0aa  mov r11,r12
ram:0008e0ac  movea 0x114,r28,r16
ram:0008e0b0  mov r12,r17
ram:0008e0b2  add r16,r17
ram:0008e0b4  mov r17,r6
ram:0008e0b6  jarl 0x0008bdc8,lp
ram:0008e0ba  mov r10,r11
ram:0008e0bc  cmp r0,r11
ram:0008e0be  bne 0x0008e0c4
ram:0008e0c0  jr 0x0008e302
ram:0008e0c4  LAB_ram_0008e0c4: mov r27,r15
ram:0008e0c6  mov r15,r14
ram:0008e0c8  add r29,r14
ram:0008e0ca  movea 0x32,r0,r13
ram:0008e0ce  st.b r13,0x0[r14]
ram:0008e0d2  mov r27,r12
ram:0008e0d4  addi 0x3,r12,r11
ram:0008e0d8  mov r11,r10
ram:0008e0da  add r29,r10
ram:0008e0dc  ld.bu 0x3670[r28],r17
ram:0008e0e0  st.b r17,0x0[r10]
ram:0008e0e4  mov r27,r16
ram:0008e0e6  addi 0x4,r16,r15
ram:0008e0ea  mov r15,r14
ram:0008e0ec  add r29,r14
ram:0008e0ee  ld.hu 0x3666[r28],r13
ram:0008e0f2  mov r13,r12
ram:0008e0f4  sar 0x8,r12
ram:0008e0f6  andi 0xff,r12,r11
ram:0008e0fa  mov r11,r10
ram:0008e0fc  zxb r10
ram:0008e0fe  st.b r10,0x0[r14]
ram:0008e102  mov r27,r17
ram:0008e104  addi 0x5,r17,r16
ram:0008e108  mov r16,r15
ram:0008e10a  add r29,r15
ram:0008e10c  ld.hu 0x3666[r28],r14
ram:0008e110  andi 0xff,r14,r13
ram:0008e114  mov r13,r12
ram:0008e116  zxb r12
ram:0008e118  st.b r12,0x0[r15]
ram:0008e11c  mov r27,r11
ram:0008e11e  addi 0x6,r11,r10
ram:0008e122  mov r10,r17
ram:0008e124  add r29,r17
ram:0008e126  ld.bu 0x110[r28],r16
ram:0008e12a  addi -0x1,r16,r15
ram:0008e12e  mov r15,r14
ram:0008e130  sar 0x8,r14
ram:0008e132  andi 0xff,r14,r13
ram:0008e136  mov r13,r12
ram:0008e138  zxb r12
ram:0008e13a  st.b r12,0x0[r17]
ram:0008e13e  mov r27,r11
ram:0008e140  addi 0x7,r11,r10
ram:0008e144  mov r10,r17
ram:0008e146  add r29,r17
ram:0008e148  ld.bu 0x110[r28],r16
ram:0008e14c  addi -0x1,r16,r15
ram:0008e150  andi 0xff,r15,r14
ram:0008e154  mov r14,r13
ram:0008e156  zxb r13
ram:0008e158  st.b r13,0x0[r17]
ram:0008e15c  mov r27,r12
ram:0008e15e  addi 0x8,r12,r11
ram:0008e162  mov r11,r10
ram:0008e164  add r29,r10
ram:0008e166  ld.hu 0x3668[r28],r17
ram:0008e16a  mov r17,r16
ram:0008e16c  sar 0x8,r16
ram:0008e16e  andi 0xff,r16,r15
ram:0008e172  mov r15,r14
ram:0008e174  zxb r14
ram:0008e176  st.b r14,0x0[r10]
ram:0008e17a  mov r27,r13
ram:0008e17c  addi 0x9,r13,r12
ram:0008e180  mov r12,r11
ram:0008e182  add r29,r11
ram:0008e184  ld.hu 0x3668[r28],r10
ram:0008e188  andi 0xff,r10,r17
ram:0008e18c  mov r17,r16
ram:0008e18e  zxb r16
ram:0008e190  st.b r16,0x0[r11]
ram:0008e194  mov r27,r15
ram:0008e196  addi 0xa,r15,r14
ram:0008e19a  mov r14,r13
ram:0008e19c  add r29,r13
ram:0008e19e  mov 0x1,r12
ram:0008e1a0  st.b r12,0x0[r13]
ram:0008e1a4  mov r27,r11
ram:0008e1a6  addi 0xb,r11,r10
ram:0008e1aa  mov r10,r17
ram:0008e1ac  add r29,r17
ram:0008e1ae  mov r25,r16
ram:0008e1b0  mov r16,r15
ram:0008e1b2  sar 0x8,r15
ram:0008e1b4  andi 0xff,r15,r14
ram:0008e1b8  mov r14,r13
ram:0008e1ba  zxb r13
ram:0008e1bc  st.b r13,0x0[r17]
ram:0008e1c0  mov r27,r12
ram:0008e1c2  addi 0xc,r12,r11
ram:0008e1c6  mov r11,r10
ram:0008e1c8  add r29,r10
ram:0008e1ca  mov r25,r17
ram:0008e1cc  andi 0xff,r17,r16
ram:0008e1d0  mov r16,r15
ram:0008e1d2  zxb r15
ram:0008e1d4  st.b r15,0x0[r10]
ram:0008e1d8  movea 0x110,r0,r12
ram:0008e1dc  mov r12,r13
ram:0008e1de  mul r25,r13,r0
ram:0008e1e2  mov r13,r14
ram:0008e1e4  movea 0x114,r28,r10
ram:0008e1e8  mov r14,r11
ram:0008e1ea  add r10,r11
ram:0008e1ec  mov r11,r10
ram:0008e1ee  mov r27,r17
ram:0008e1f0  addi 0xd,r17,r16
ram:0008e1f4  mov r16,r15
ram:0008e1f6  add r29,r15
ram:0008e1f8  ld.hu 0x6[r10],r14
ram:0008e1fc  mov r14,r13
ram:0008e1fe  sar 0x8,r13
ram:0008e200  andi 0xff,r13,r12
ram:0008e204  mov r12,r11
ram:0008e206  zxb r11
ram:0008e208  st.b r11,0x0[r15]
ram:0008e20c  movea 0x110,r0,r16
ram:0008e210  mov r16,r17
ram:0008e212  mul r25,r17,r0
ram:0008e216  mov r17,r10
ram:0008e218  movea 0x114,r28,r14
ram:0008e21c  mov r10,r15
ram:0008e21e  add r14,r15
ram:0008e220  mov r15,r10
ram:0008e222  mov r27,r13
ram:0008e224  addi 0xe,r13,r12
ram:0008e228  mov r12,r11
ram:0008e22a  add r29,r11
ram:0008e22c  ld.hu 0x6[r10],r10
ram:0008e230  andi 0xff,r10,r17
ram:0008e234  mov r17,r16
ram:0008e236  zxb r16
ram:0008e238  st.b r16,0x0[r11]
ram:0008e23c  movea 0x110,r0,r13
ram:0008e240  mov r13,r14
ram:0008e242  mul r25,r14,r0
ram:0008e246  mov r14,r15
ram:0008e248  movea 0x114,r28,r11
ram:0008e24c  mov r15,r12
ram:0008e24e  add r11,r12
ram:0008e250  mov r12,r6
ram:0008e252  movea 0x1,sp,r7
ram:0008e256  jarl 0x0008c0a6,lp
ram:0008e25a  mov r10,r9
ram:0008e25c  mov r27,r10
ram:0008e25e  addi 0xf,r10,r17
ram:0008e262  mov r17,r16
ram:0008e264  add r29,r16
ram:0008e266  ld.bu 0x1[sp],r15
ram:0008e26a  st.b r15,0x0[r16]
ram:0008e26e  mov r27,r14
ram:0008e270  addi 0x10,r14,r13
ram:0008e274  mov r13,r12
ram:0008e276  add r29,r12
ram:0008e278  mov r12,r6
ram:0008e27a  mov r9,r7
ram:0008e27c  ld.bu 0x1[sp],r11
ram:0008e280  mov r11,r10
ram:0008e282  mov r10,r8
ram:0008e284  jarl 0x00038b90,lp
ram:0008e288  mov r27,r17
ram:0008e28a  addi 0x1,r17,r16
ram:0008e28e  mov r16,r15
ram:0008e290  add r29,r15
ram:0008e292  ld.bu 0x1[sp],r12
ram:0008e296  mov r12,r13
ram:0008e298  shl 0x1,r13
ram:0008e29a  mov r13,r14
ram:0008e29c  addi 0xd,r14,r11
ram:0008e2a0  mov r11,r10
ram:0008e2a2  sar 0x8,r10
ram:0008e2a4  andi 0xff,r10,r17
ram:0008e2a8  mov r17,r16
ram:0008e2aa  zxb r16
ram:0008e2ac  st.b r16,0x0[r15]
ram:0008e2b0  mov r27,r15
ram:0008e2b2  addi 0x2,r15,r14
ram:0008e2b6  mov r14,r13
ram:0008e2b8  add r29,r13
ram:0008e2ba  ld.bu 0x1[sp],r10
ram:0008e2be  mov r10,r11
ram:0008e2c0  shl 0x1,r11
ram:0008e2c2  mov r11,r12
ram:0008e2c4  addi 0xd,r12,r17
ram:0008e2c8  andi 0xff,r17,r16
ram:0008e2cc  mov r16,r15
ram:0008e2ce  zxb r15
ram:0008e2d0  st.b r15,0x0[r13]
ram:0008e2d4  ld.bu 0x1[sp],r12
ram:0008e2d8  mov r12,r13
ram:0008e2da  shl 0x1,r13
ram:0008e2dc  mov r13,r14
ram:0008e2de  addi 0x10,r14,r11
ram:0008e2e2  add r11,r27
ram:0008e2e4  zxh r27
ram:0008e2e6  movea 0x110,r0,r16
ram:0008e2ea  mov r16,r17
ram:0008e2ec  mul r25,r17,r0
ram:0008e2f0  mov r17,r10
ram:0008e2f2  movea 0x114,r28,r14
ram:0008e2f6  mov r10,r15
ram:0008e2f8  add r14,r15
ram:0008e2fa  mov r15,r6
ram:0008e2fc  mov 0x0,r7
ram:0008e2fe  jarl 0x0008bdd4,lp
ram:0008e302  LAB_ram_0008e302: add 0x1,r25
ram:0008e304  zxh r25
ram:0008e306  LAB_ram_0008e306: mov r25,r13
ram:0008e308  ld.bu 0x110[r28],r12
ram:0008e30c  cmp r12,r13
ram:0008e30e  bnc 0x0008e314
ram:0008e310  jr 0x0008e0a0
ram:0008e314  LAB_ram_0008e314: mov r27,r11
ram:0008e316  mov r11,r10
ram:0008e318  add r10,r26
ram:0008e31a  zxh r26
ram:0008e31c  jr 0x0008e494
ram:0008e320  LAB_ram_0008e320: ld.bu 0x2[sp],r17
ram:0008e324  cmp r0,r17
ram:0008e326  be 0x0008e3f8
ram:0008e328  movea 0x30,r0,r16
ram:0008e32c  st.b r16,0x0[r29]
ram:0008e330  addi 0x1,r29,r15
ram:0008e334  st.b r0,0x0[r15]
ram:0008e338  addi 0x2,r29,r14
ram:0008e33c  mov 0xa,r13
ram:0008e33e  st.b r13,0x0[r14]
ram:0008e342  addi 0x3,r29,r12
ram:0008e346  ld.bu 0x3670[r28],r11
ram:0008e34a  st.b r11,0x0[r12]
ram:0008e34e  addi 0x4,r29,r10
ram:0008e352  ld.hu 0x3666[r28],r17
ram:0008e356  mov r17,r16
ram:0008e358  sar 0x8,r16
ram:0008e35a  andi 0xff,r16,r15
ram:0008e35e  mov r15,r14
ram:0008e360  zxb r14
ram:0008e362  st.b r14,0x0[r10]
ram:0008e366  addi 0x5,r29,r13
ram:0008e36a  ld.hu 0x3666[r28],r12
ram:0008e36e  andi 0xff,r12,r11
ram:0008e372  mov r11,r10
ram:0008e374  zxb r10
ram:0008e376  st.b r10,0x0[r13]
ram:0008e37a  addi 0x6,r29,r17
ram:0008e37e  ld.bu 0x110[r28],r16
ram:0008e382  addi -0x1,r16,r15
ram:0008e386  mov r15,r14
ram:0008e388  sar 0x8,r14
ram:0008e38a  andi 0xff,r14,r13
ram:0008e38e  mov r13,r12
ram:0008e390  zxb r12
ram:0008e392  st.b r12,0x0[r17]
ram:0008e396  addi 0x7,r29,r11
ram:0008e39a  ld.bu 0x110[r28],r10
ram:0008e39e  addi -0x1,r10,r17
ram:0008e3a2  andi 0xff,r17,r16
ram:0008e3a6  mov r16,r15
ram:0008e3a8  zxb r15
ram:0008e3aa  st.b r15,0x0[r11]
ram:0008e3ae  addi 0x8,r29,r14
ram:0008e3b2  ld.hu 0x3668[r28],r13
ram:0008e3b6  mov r13,r12
ram:0008e3b8  sar 0x8,r12
ram:0008e3ba  andi 0xff,r12,r11
ram:0008e3be  mov r11,r10
ram:0008e3c0  zxb r10
ram:0008e3c2  st.b r10,0x0[r14]
ram:0008e3c6  addi 0x9,r29,r17
ram:0008e3ca  ld.hu 0x3668[r28],r16
ram:0008e3ce  andi 0xff,r16,r15
ram:0008e3d2  mov r15,r14
ram:0008e3d4  zxb r14
ram:0008e3d6  st.b r14,0x0[r17]
ram:0008e3da  addi 0xa,r29,r13
ram:0008e3de  st.b r0,0x0[r13]
ram:0008e3e2  addi 0xb,r29,r12
ram:0008e3e6  st.b r0,0x0[r12]
ram:0008e3ea  addi 0xc,r29,r11
ram:0008e3ee  st.b r0,0x0[r11]
ram:0008e3f2  add 0xd,r26
ram:0008e3f4  zxh r26
ram:0008e3f6  br 0x0008e494
ram:0008e3f8  LAB_ram_0008e3f8: mov r21,r10
ram:0008e3fa  cmp r0,r10
ram:0008e3fc  be 0x0008e494
ram:0008e3fe  movea 0x33,r0,r17
ram:0008e402  st.b r17,0x0[r29]
ram:0008e406  addi 0x3,r29,r16
ram:0008e40a  ld.bu 0x3670[r28],r15
ram:0008e40e  st.b r15,0x0[r16]
ram:0008e412  addi 0x4,r29,r14
ram:0008e416  ld.hu 0x3666[r28],r13
ram:0008e41a  mov r13,r12
ram:0008e41c  sar 0x8,r12
ram:0008e41e  andi 0xff,r12,r11
ram:0008e422  mov r11,r10
ram:0008e424  zxb r10
ram:0008e426  st.b r10,0x0[r14]
ram:0008e42a  addi 0x5,r29,r17
ram:0008e42e  ld.hu 0x3666[r28],r16
ram:0008e432  andi 0xff,r16,r15
ram:0008e436  mov r15,r14
ram:0008e438  zxb r14
ram:0008e43a  st.b r14,0x0[r17]
ram:0008e43e  addi 0x6,r29,r13
ram:0008e442  st.b r0,0x0[r13]
ram:0008e446  addi 0x7,r29,r12
ram:0008e44a  st.b r0,0x0[r12]
ram:0008e44e  addi 0x1,r29,r11
ram:0008e452  st.b r0,0x0[r11]
ram:0008e456  addi 0x2,r29,r10
ram:0008e45a  mov 0x5,r17
ram:0008e45c  st.b r17,0x0[r10]
ram:0008e460  add 0x8,r26
ram:0008e462  zxh r26
ram:0008e464  ld.w 0x0[r28],r10
ram:0008e468  addi 0x10,r10,r10
ram:0008e46c  ld.h 0x0[r10],r15
ram:0008e470  mov r15,r16
ram:0008e472  add r28,r16
ram:0008e474  mov r16,r6
ram:0008e476  mov r23,r14
ram:0008e478  mov r14,r8
ram:0008e47a  mov r26,r13
ram:0008e47c  add r29,r13
ram:0008e47e  mov r13,r9
ram:0008e480  mov 0xa,r7
ram:0008e482  ld.w 0x4[r10],r12
ram:0008e486  mov 0x8e48e,lp
ram:0008e48c  jmp [r12]
ram:0008e48e  mov r10,r11
ram:0008e490  add r11,r26
ram:0008e492  zxh r26
ram:0008e494  LAB_ram_0008e494: ld.bu 0x3[sp],r11
ram:0008e498  cmp r0,r11
ram:0008e49a  be 0x0008e4de
ram:0008e49c  ld.bu 0x4[r28],r10
ram:0008e4a0  st.b r10,0x0[r29]
ram:0008e4a4  addi 0x1,r29,r17
ram:0008e4a8  ld.hu 0x6[r28],r16
ram:0008e4ac  mov r16,r15
ram:0008e4ae  sar 0x8,r15
ram:0008e4b0  andi 0xff,r15,r14
ram:0008e4b4  mov r14,r13
ram:0008e4b6  zxb r13
ram:0008e4b8  mov r13,r12
ram:0008e4ba  ori 0x8,r12,r11
ram:0008e4be  mov r11,r10
ram:0008e4c0  zxb r10
ram:0008e4c2  st.b r10,0x0[r17]
ram:0008e4c6  addi 0x2,r29,r17
ram:0008e4ca  ld.hu 0x6[r28],r16
ram:0008e4ce  andi 0xff,r16,r15
ram:0008e4d2  mov r15,r14
ram:0008e4d4  zxb r14
ram:0008e4d6  st.b r14,0x0[r17]
ram:0008e4da  add 0x3,r26
ram:0008e4dc  zxh r26
ram:0008e4de  LAB_ram_0008e4de: mov r26,r13
ram:0008e4e0  mov r13,r11
ram:0008e4e2  zxh r11
ram:0008e4e4  mov r11,r10
ram:0008e4e6  ld.w 0x2c[sp],lp
ram:0008e4ea  ld.w 0x4[sp],r29
ram:0008e4ee  ld.w 0x8[sp],r28
ram:0008e4f2  ld.w 0xc[sp],r27
ram:0008e4f6  ld.w 0x10[sp],r26
ram:0008e4fa  ld.w 0x14[sp],r25
ram:0008e4fe  ld.w 0x18[sp],r24
ram:0008e502  ld.w 0x1c[sp],r23
ram:0008e506  ld.w 0x20[sp],r22
ram:0008e50a  ld.w 0x24[sp],r21
ram:0008e50e  ld.w 0x28[sp],r20
ram:0008e512  addi 0x30,sp,sp
ram:0008e516  jmp [lp]
*/
