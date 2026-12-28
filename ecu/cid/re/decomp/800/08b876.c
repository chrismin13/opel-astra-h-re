// CWodList_Build @ ram:0008b876  (2536 bytes)

/* Elements 0x30 rows, 0x31 first page, 0x32 one row, 0x33 invalid */

uint CWodList_Build(int *param_1,uint param_2,undefined1 param_3,undefined1 *param_4)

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
        uVar8 = CWodTextItem_GetText(param_1 + uVar13 * 0x44 + 0x6e9,&bStack_2f);
        param_4[uVar12 + 9] = bStack_2f;
        swap_bytes16(param_4 + uVar12 + 10,uVar8,bStack_2f);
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
      swap_bytes16(param_4 + 8,param_1 + 3,*(undefined1 *)((int)param_1 + 5));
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
        uVar8 = CWodTextItem_GetText(param_1 + uVar12 * 0x44 + 0x45,&bStack_2f);
        param_4[uVar14 + 0xf] = bStack_2f;
        swap_bytes16(param_4 + uVar14 + 0x10,uVar8,bStack_2f);
        uVar14 = uVar14 + (uint)bStack_2f * 2 + 3 & 0xffff;
        CWodItem_SetChanged(param_1 + uVar12 * 0x44 + 0x45,0);
        uVar12 = uVar12 + 1 & 0xffff;
      }
      param_4[1] = (char)(uVar14 + 10 >> 8);
      param_4[2] = (char)uVar14 + '\n';
      uVar13 = uVar13 + uVar14 + 0xd & 0xffff;
    }
    else if (bVar6) {
      uVar14 = 0;
      for (uVar12 = 0; uVar12 < *(byte *)(param_1 + 0x44); uVar12 = uVar12 + 1 & 0xffff) {
        iVar9 = CWodItem_IsChanged(param_1 + uVar12 * 0x44 + 0x45);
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
          uVar8 = CWodTextItem_GetText(param_1 + uVar12 * 0x44 + 0x45,&bStack_2f);
          param_4[uVar14 + 0xf] = bStack_2f;
          swap_bytes16(param_4 + uVar14 + 0x10,uVar8,bStack_2f);
          param_4[uVar14 + 1] = (char)((uint)bStack_2f * 2 + 0xd >> 8);
          param_4[uVar14 + 2] = bStack_2f * '\x02' + '\r';
          uVar14 = uVar14 + (uint)bStack_2f * 2 + 0x10 & 0xffff;
          CWodItem_SetChanged(param_1 + uVar12 * 0x44 + 0x45,0);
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
ram:0008b876  addi -0x30,sp,sp
ram:0008b87a  st.w lp,0x2c[sp]
ram:0008b87e  st.w r20,0x28[sp]
ram:0008b882  st.w r21,0x24[sp]
ram:0008b886  st.w r22,0x20[sp]
ram:0008b88a  st.w r23,0x1c[sp]
ram:0008b88e  st.w r24,0x18[sp]
ram:0008b892  st.w r25,0x14[sp]
ram:0008b896  st.w r26,0x10[sp]
ram:0008b89a  st.w r27,0xc[sp]
ram:0008b89e  st.w r28,0x8[sp]
ram:0008b8a2  st.w r29,0x4[sp]
ram:0008b8a6  mov r6,r28
ram:0008b8a8  mov r8,r23
ram:0008b8aa  zxb r23
ram:0008b8ac  mov r9,r29
ram:0008b8ae  mov 0x0,r26
ram:0008b8b0  mov 0x0,r24
ram:0008b8b2  mov 0x0,r9
ram:0008b8b4  mov 0x0,r22
ram:0008b8b6  mov 0x0,r21
ram:0008b8b8  mov 0x0,r19
ram:0008b8ba  st.b r19,0x3[sp]
ram:0008b8be  mov 0x0,r20
ram:0008b8c0  mov 0x0,r19
ram:0008b8c2  st.b r19,0x2[sp]
ram:0008b8c6  mov r7,r10
ram:0008b8c8  cmp 0xb,r10
ram:0008b8ca  bnc 0x0008b8da
ram:0008b8cc  cmp 0x1,r10
ram:0008b8ce  be 0x0008b906
ram:0008b8d0  cmp 0x3,r10
ram:0008b8d2  be 0x0008b8e6
ram:0008b8d4  cmp 0xa,r10
ram:0008b8d6  be 0x0008b910
ram:0008b8d8  br 0x0008b94a
ram:0008b8da  LAB_ram_0008b8da: cmp 0xc,r10
ram:0008b8dc  bc 0x0008b914
ram:0008b8de  be 0x0008b924
ram:0008b8e0  cmp 0xd,r10
ram:0008b8e2  be 0x0008b8f6
ram:0008b8e4  br 0x0008b94a
ram:0008b8e6  LAB_ram_0008b8e6: ld.bu 0x8[r28],r17
ram:0008b8ea  cmp r0,r17
ram:0008b8ec  be 0x0008b94a
ram:0008b8ee  mov 0x1,r24
ram:0008b8f0  st.b r0,0x8[r28]
ram:0008b8f4  br 0x0008b94a
ram:0008b8f6  LAB_ram_0008b8f6: ld.bu 0x3662[r28],r16
ram:0008b8fa  cmp r0,r16
ram:0008b8fc  be 0x0008b94a
ram:0008b8fe  mov 0x1,r21
ram:0008b900  st.b r0,0x3662[r28]
ram:0008b904  br 0x0008b94a
ram:0008b906  LAB_ram_0008b906: mov 0x1,r24
ram:0008b908  mov 0x1,r15
ram:0008b90a  st.b r15,0x3663[r28]
ram:0008b90e  br 0x0008b94a
ram:0008b910  LAB_ram_0008b910: mov 0x1,r20
ram:0008b912  br 0x0008b94a
ram:0008b914  LAB_ram_0008b914: ld.bu 0x3663[r28],r14
ram:0008b918  cmp r0,r14
ram:0008b91a  be 0x0008b94a
ram:0008b91c  mov 0x1,r9
ram:0008b91e  st.b r0,0x3663[r28]
ram:0008b922  br 0x0008b94a
ram:0008b924  LAB_ram_0008b924: ld.bu 0x3661[r28],r13
ram:0008b928  cmp r0,r13
ram:0008b92a  be 0x0008b938
ram:0008b92c  mov 0x1,r22
ram:0008b92e  st.b r0,0x3664[r28]
ram:0008b932  st.b r0,0x3661[r28]
ram:0008b936  br 0x0008b94a
ram:0008b938  LAB_ram_0008b938: ld.bu 0x3664[r28],r12
ram:0008b93c  cmp r0,r12
ram:0008b93e  be 0x0008b94a
ram:0008b940  st.b r0,0x3664[r28]
ram:0008b944  mov 0x1,r19
ram:0008b946  st.b r19,0x2[sp]
ram:0008b94a  LAB_ram_0008b94a: mov 0x0,r26
ram:0008b94c  ld.bu 0x110[r28],r11
ram:0008b950  cmp r0,r11
ram:0008b952  bh 0x0008b958
ram:0008b954  jr 0x0008c224
ram:0008b958  LAB_ram_0008b958: mov r9,r10
ram:0008b95a  cmp r0,r10
ram:0008b95c  bne 0x0008b962
ram:0008b95e  jr 0x0008bac8
ram:0008b962  LAB_ram_0008b962: movea 0x31,r0,r17
ram:0008b966  st.b r17,0x0[r29]
ram:0008b96a  addi 0x3,r29,r16
ram:0008b96e  ld.bu 0x3670[r28],r15
ram:0008b972  st.b r15,0x0[r16]
ram:0008b976  addi 0x4,r29,r14
ram:0008b97a  ld.hu 0x3666[r28],r13
ram:0008b97e  mov r13,r12
ram:0008b980  sar 0x8,r12
ram:0008b982  andi 0xff,r12,r11
ram:0008b986  mov r11,r10
ram:0008b988  zxb r10
ram:0008b98a  st.b r10,0x0[r14]
ram:0008b98e  addi 0x5,r29,r17
ram:0008b992  ld.hu 0x3666[r28],r16
ram:0008b996  andi 0xff,r16,r15
ram:0008b99a  mov r15,r14
ram:0008b99c  zxb r14
ram:0008b99e  st.b r14,0x0[r17]
ram:0008b9a2  addi 0x6,r29,r13
ram:0008b9a6  ld.bu 0x366e[r28],r12
ram:0008b9aa  ld.bu 0x110[r28],r11
ram:0008b9ae  cmp r12,r11
ram:0008b9b0  cmovge r12,r11,r10
ram:0008b9b4  st.b r10,0x0[r13]
ram:0008b9b8  mov 0x0,r27
ram:0008b9ba  mov 0x0,r25
ram:0008b9bc  br 0x0008ba84
ram:0008b9be  LAB_ram_0008b9be: movea 0x110,r0,r15
ram:0008b9c2  mov r15,r16
ram:0008b9c4  mul r25,r16,r0
ram:0008b9c8  mov r16,r17
ram:0008b9ca  movea 0x114,r28,r13
ram:0008b9ce  mov r17,r14
ram:0008b9d0  add r13,r14
ram:0008b9d2  mov r14,r13
ram:0008b9d4  mov r27,r12
ram:0008b9d6  addi 0x7,r12,r11
ram:0008b9da  mov r11,r10
ram:0008b9dc  add r29,r10
ram:0008b9de  ld.hu 0x6[r13],r17
ram:0008b9e2  mov r17,r16
ram:0008b9e4  sar 0x8,r16
ram:0008b9e6  andi 0xff,r16,r15
ram:0008b9ea  mov r15,r14
ram:0008b9ec  zxb r14
ram:0008b9ee  st.b r14,0x0[r10]
ram:0008b9f2  movea 0x110,r0,r11
ram:0008b9f6  mov r11,r12
ram:0008b9f8  mul r25,r12,r0
ram:0008b9fc  mov r12,r13
ram:0008b9fe  movea 0x114,r28,r17
ram:0008ba02  mov r13,r10
ram:0008ba04  add r17,r10
ram:0008ba06  mov r10,r13
ram:0008ba08  mov r27,r16
ram:0008ba0a  addi 0x8,r16,r15
ram:0008ba0e  mov r15,r14
ram:0008ba10  add r29,r14
ram:0008ba12  ld.hu 0x6[r13],r13
ram:0008ba16  andi 0xff,r13,r12
ram:0008ba1a  mov r12,r11
ram:0008ba1c  zxb r11
ram:0008ba1e  st.b r11,0x0[r14]
ram:0008ba22  movea 0x110,r0,r16
ram:0008ba26  mov r16,r17
ram:0008ba28  mul r25,r17,r0
ram:0008ba2c  mov r17,r10
ram:0008ba2e  movea 0x1ba4,r28,r14
ram:0008ba32  mov r10,r15
ram:0008ba34  add r14,r15
ram:0008ba36  mov r15,r6
ram:0008ba38  movea 0x1,sp,r7
ram:0008ba3c  jarl 0x00089dec,lp
ram:0008ba40  mov r10,r9
ram:0008ba42  mov r27,r13
ram:0008ba44  addi 0x9,r13,r12
ram:0008ba48  mov r12,r11
ram:0008ba4a  add r29,r11
ram:0008ba4c  ld.bu 0x1[sp],r10
ram:0008ba50  st.b r10,0x0[r11]
ram:0008ba54  mov r27,r17
ram:0008ba56  addi 0xa,r17,r16
ram:0008ba5a  mov r16,r15
ram:0008ba5c  add r29,r15
ram:0008ba5e  mov r15,r6
ram:0008ba60  mov r9,r7
ram:0008ba62  ld.bu 0x1[sp],r14
ram:0008ba66  mov r14,r13
ram:0008ba68  mov r13,r8
ram:0008ba6a  jarl 0x000383dc,lp
ram:0008ba6e  ld.bu 0x1[sp],r10
ram:0008ba72  mov r10,r11
ram:0008ba74  shl 0x1,r11
ram:0008ba76  mov r11,r12
ram:0008ba78  addi 0x3,r12,r17
ram:0008ba7c  add r17,r27
ram:0008ba7e  zxh r27
ram:0008ba80  add 0x1,r25
ram:0008ba82  zxh r25
ram:0008ba84  LAB_ram_0008ba84: mov r25,r16
ram:0008ba86  ld.bu 0x366e[r28],r15
ram:0008ba8a  cmp r15,r16
ram:0008ba8c  bc 0x0008b9be
ram:0008ba8e  addi 0x1,r29,r14
ram:0008ba92  mov r27,r13
ram:0008ba94  addi 0x4,r13,r12
ram:0008ba98  mov r12,r11
ram:0008ba9a  sar 0x8,r11
ram:0008ba9c  andi 0xff,r11,r10
ram:0008baa0  mov r10,r17
ram:0008baa2  zxb r17
ram:0008baa4  st.b r17,0x0[r14]
ram:0008baa8  addi 0x2,r29,r16
ram:0008baac  mov r27,r15
ram:0008baae  addi 0x4,r15,r14
ram:0008bab2  andi 0xff,r14,r13
ram:0008bab6  mov r13,r12
ram:0008bab8  zxb r12
ram:0008baba  st.b r12,0x0[r16]
ram:0008babe  mov r27,r11
ram:0008bac0  addi 0x7,r11,r10
ram:0008bac4  add r10,r26
ram:0008bac6  zxh r26
ram:0008bac8  LAB_ram_0008bac8: mov r24,r17
ram:0008baca  cmp r0,r17
ram:0008bacc  be 0x0008bb7e
ram:0008bace  ld.bu 0x4[r28],r16
ram:0008bad2  st.b r16,0x0[r29]
ram:0008bad6  addi 0x1,r29,r15
ram:0008bada  ld.hu 0x6[r28],r14
ram:0008bade  mov r14,r13
ram:0008bae0  sar 0x8,r13
ram:0008bae2  andi 0xff,r13,r12
ram:0008bae6  mov r12,r11
ram:0008bae8  zxb r11
ram:0008baea  st.b r11,0x0[r15]
ram:0008baee  addi 0x2,r29,r10
ram:0008baf2  ld.hu 0x6[r28],r17
ram:0008baf6  andi 0xff,r17,r16
ram:0008bafa  mov r16,r15
ram:0008bafc  zxb r15
ram:0008bafe  st.b r15,0x0[r10]
ram:0008bb02  addi 0x3,r29,r14
ram:0008bb06  ld.bu 0x5[r28],r13
ram:0008bb0a  addi 0x2,r13,r12
ram:0008bb0e  mov r12,r11
ram:0008bb10  zxb r11
ram:0008bb12  st.b r11,0x0[r14]
ram:0008bb16  addi 0x4,r29,r10
ram:0008bb1a  ld.hu 0x3666[r28],r17
ram:0008bb1e  mov r17,r16
ram:0008bb20  sar 0x8,r16
ram:0008bb22  andi 0xff,r16,r15
ram:0008bb26  mov r15,r14
ram:0008bb28  zxb r14
ram:0008bb2a  st.b r14,0x0[r10]
ram:0008bb2e  addi 0x5,r29,r13
ram:0008bb32  ld.hu 0x3666[r28],r12
ram:0008bb36  andi 0xff,r12,r11
ram:0008bb3a  mov r11,r10
ram:0008bb3c  zxb r10
ram:0008bb3e  st.b r10,0x0[r13]
ram:0008bb42  addi 0x6,r29,r17
ram:0008bb46  st.b r0,0x0[r17]
ram:0008bb4a  addi 0x7,r29,r16
ram:0008bb4e  ld.bu 0x5[r28],r15
ram:0008bb52  st.b r15,0x0[r16]
ram:0008bb56  addi 0x8,r29,r14
ram:0008bb5a  mov r14,r6
ram:0008bb5c  movea 0xc,r28,r7
ram:0008bb60  ld.bu 0x5[r28],r13
ram:0008bb64  mov r13,r12
ram:0008bb66  mov r12,r8
ram:0008bb68  jarl 0x000383dc,lp
ram:0008bb6c  ld.bu 0x5[r28],r17
ram:0008bb70  mov r17,r10
ram:0008bb72  shl 0x1,r10
ram:0008bb74  mov r10,r11
ram:0008bb76  addi 0x8,r11,r16
ram:0008bb7a  add r16,r26
ram:0008bb7c  zxh r26
ram:0008bb7e  LAB_ram_0008bb7e: mov r20,r15
ram:0008bb80  cmp r0,r15
ram:0008bb82  bne 0x0008bb88
ram:0008bb84  jr 0x0008bdd4
ram:0008bb88  LAB_ram_0008bb88: movea 0x30,r0,r14
ram:0008bb8c  st.b r14,0x0[r29]
ram:0008bb90  addi 0x3,r29,r13
ram:0008bb94  ld.bu 0x3670[r28],r12
ram:0008bb98  st.b r12,0x0[r13]
ram:0008bb9c  addi 0x4,r29,r11
ram:0008bba0  ld.hu 0x3666[r28],r10
ram:0008bba4  mov r10,r17
ram:0008bba6  sar 0x8,r17
ram:0008bba8  andi 0xff,r17,r16
ram:0008bbac  mov r16,r15
ram:0008bbae  zxb r15
ram:0008bbb0  st.b r15,0x0[r11]
ram:0008bbb4  addi 0x5,r29,r14
ram:0008bbb8  ld.hu 0x3666[r28],r13
ram:0008bbbc  andi 0xff,r13,r12
ram:0008bbc0  mov r12,r11
ram:0008bbc2  zxb r11
ram:0008bbc4  st.b r11,0x0[r14]
ram:0008bbc8  addi 0x6,r29,r10
ram:0008bbcc  ld.bu 0x110[r28],r17
ram:0008bbd0  addi -0x1,r17,r16
ram:0008bbd4  mov r16,r15
ram:0008bbd6  sar 0x8,r15
ram:0008bbd8  andi 0xff,r15,r14
ram:0008bbdc  mov r14,r13
ram:0008bbde  zxb r13
ram:0008bbe0  st.b r13,0x0[r10]
ram:0008bbe4  addi 0x7,r29,r12
ram:0008bbe8  ld.bu 0x110[r28],r11
ram:0008bbec  addi -0x1,r11,r10
ram:0008bbf0  andi 0xff,r10,r17
ram:0008bbf4  mov r17,r16
ram:0008bbf6  zxb r16
ram:0008bbf8  st.b r16,0x0[r12]
ram:0008bbfc  addi 0x8,r29,r15
ram:0008bc00  ld.hu 0x3668[r28],r14
ram:0008bc04  mov r14,r13
ram:0008bc06  sar 0x8,r13
ram:0008bc08  andi 0xff,r13,r12
ram:0008bc0c  mov r12,r11
ram:0008bc0e  zxb r11
ram:0008bc10  st.b r11,0x0[r15]
ram:0008bc14  addi 0x9,r29,r10
ram:0008bc18  ld.hu 0x3668[r28],r17
ram:0008bc1c  andi 0xff,r17,r16
ram:0008bc20  mov r16,r15
ram:0008bc22  zxb r15
ram:0008bc24  st.b r15,0x0[r10]
ram:0008bc28  ld.bu 0x366f[r28],r14
ram:0008bc2c  ld.hu 0x366c[r28],r13
ram:0008bc30  mov r13,r12
ram:0008bc32  add r14,r12
ram:0008bc34  ld.bu 0x110[r28],r11
ram:0008bc38  cmp r11,r12
ram:0008bc3a  ble 0x0008bc4a
ram:0008bc3c  ld.bu 0x110[r28],r10
ram:0008bc40  ld.hu 0x366c[r28],r17
ram:0008bc44  mov r10,r11
ram:0008bc46  sub r17,r11
ram:0008bc48  br 0x0008bc4e
ram:0008bc4a  LAB_ram_0008bc4a: ld.bu 0x366f[r28],r11
ram:0008bc4e  LAB_ram_0008bc4e: addi 0xa,r29,r16
ram:0008bc52  mov r11,r15
ram:0008bc54  zxb r15
ram:0008bc56  st.b r15,0x0[r16]
ram:0008bc5a  addi 0xb,r29,r14
ram:0008bc5e  ld.hu 0x366c[r28],r13
ram:0008bc62  mov r13,r12
ram:0008bc64  sar 0x8,r12
ram:0008bc66  andi 0xff,r12,r11
ram:0008bc6a  mov r11,r10
ram:0008bc6c  zxb r10
ram:0008bc6e  st.b r10,0x0[r14]
ram:0008bc72  addi 0xc,r29,r17
ram:0008bc76  ld.hu 0x366c[r28],r16
ram:0008bc7a  andi 0xff,r16,r15
ram:0008bc7e  mov r15,r14
ram:0008bc80  zxb r14
ram:0008bc82  st.b r14,0x0[r17]
ram:0008bc86  mov 0x0,r27
ram:0008bc88  ld.hu 0x366c[r28],r25
ram:0008bc8c  br 0x0008bd70
ram:0008bc8e  LAB_ram_0008bc8e: movea 0x110,r0,r11
ram:0008bc92  mov r11,r12
ram:0008bc94  mul r25,r12,r0
ram:0008bc98  mov r12,r13
ram:0008bc9a  movea 0x114,r28,r17
ram:0008bc9e  mov r13,r10
ram:0008bca0  add r17,r10
ram:0008bca2  mov r10,r13
ram:0008bca4  mov r27,r16
ram:0008bca6  addi 0xd,r16,r15
ram:0008bcaa  mov r15,r14
ram:0008bcac  add r29,r14
ram:0008bcae  ld.hu 0x6[r13],r13
ram:0008bcb2  mov r13,r12
ram:0008bcb4  sar 0x8,r12
ram:0008bcb6  andi 0xff,r12,r11
ram:0008bcba  mov r11,r10
ram:0008bcbc  zxb r10
ram:0008bcbe  st.b r10,0x0[r14]
ram:0008bcc2  movea 0x110,r0,r15
ram:0008bcc6  mov r15,r16
ram:0008bcc8  mul r25,r16,r0
ram:0008bccc  mov r16,r17
ram:0008bcce  movea 0x114,r28,r13
ram:0008bcd2  mov r17,r14
ram:0008bcd4  add r13,r14
ram:0008bcd6  mov r14,r13
ram:0008bcd8  mov r27,r12
ram:0008bcda  addi 0xe,r12,r11
ram:0008bcde  mov r11,r10
ram:0008bce0  add r29,r10
ram:0008bce2  ld.hu 0x6[r13],r17
ram:0008bce6  andi 0xff,r17,r16
ram:0008bcea  mov r16,r15
ram:0008bcec  zxb r15
ram:0008bcee  st.b r15,0x0[r10]
ram:0008bcf2  movea 0x110,r0,r12
ram:0008bcf6  mov r12,r13
ram:0008bcf8  mul r25,r13,r0
ram:0008bcfc  mov r13,r14
ram:0008bcfe  movea 0x114,r28,r10
ram:0008bd02  mov r14,r11
ram:0008bd04  add r10,r11
ram:0008bd06  mov r11,r6
ram:0008bd08  movea 0x1,sp,r7
ram:0008bd0c  jarl 0x00089dec,lp
ram:0008bd10  mov r10,r9
ram:0008bd12  mov r27,r17
ram:0008bd14  addi 0xf,r17,r16
ram:0008bd18  mov r16,r15
ram:0008bd1a  add r29,r15
ram:0008bd1c  ld.bu 0x1[sp],r14
ram:0008bd20  st.b r14,0x0[r15]
ram:0008bd24  mov r27,r13
ram:0008bd26  addi 0x10,r13,r12
ram:0008bd2a  mov r12,r11
ram:0008bd2c  add r29,r11
ram:0008bd2e  mov r11,r6
ram:0008bd30  mov r9,r7
ram:0008bd32  ld.bu 0x1[sp],r10
ram:0008bd36  mov r10,r17
ram:0008bd38  mov r17,r8
ram:0008bd3a  jarl 0x000383dc,lp
ram:0008bd3e  ld.bu 0x1[sp],r14
ram:0008bd42  mov r14,r15
ram:0008bd44  shl 0x1,r15
ram:0008bd46  mov r15,r16
ram:0008bd48  addi 0x3,r16,r13
ram:0008bd4c  add r13,r27
ram:0008bd4e  zxh r27
ram:0008bd50  movea 0x110,r0,r10
ram:0008bd54  mov r10,r11
ram:0008bd56  mul r25,r11,r0
ram:0008bd5a  mov r11,r12
ram:0008bd5c  movea 0x114,r28,r16
ram:0008bd60  mov r12,r17
ram:0008bd62  add r16,r17
ram:0008bd64  mov r17,r6
ram:0008bd66  mov 0x0,r7
ram:0008bd68  jarl 0x00089b1a,lp
ram:0008bd6c  add 0x1,r25
ram:0008bd6e  zxh r25
ram:0008bd70  LAB_ram_0008bd70: mov r25,r15
ram:0008bd72  addi -0x19,r15,r0
ram:0008bd76  bc 0x0008bd88
ram:0008bd78  addi 0xa,r29,r14
ram:0008bd7c  ld.bu 0x0[r14],r13
ram:0008bd80  ld.hu 0x366c[r28],r12
ram:0008bd84  add r13,r12
ram:0008bd86  br 0x0008bd8c
ram:0008bd88  LAB_ram_0008bd88: movea 0x19,r0,r12
ram:0008bd8c  LAB_ram_0008bd8c: mov r25,r11
ram:0008bd8e  cmp r12,r11
ram:0008bd90  bge 0x0008bd96
ram:0008bd92  jr 0x0008bc8e
ram:0008bd96  LAB_ram_0008bd96: addi 0x1,r29,r10
ram:0008bd9a  mov r27,r17
ram:0008bd9c  addi 0xa,r17,r16
ram:0008bda0  mov r16,r15
ram:0008bda2  sar 0x8,r15
ram:0008bda4  andi 0xff,r15,r14
ram:0008bda8  mov r14,r13
ram:0008bdaa  zxb r13
ram:0008bdac  st.b r13,0x0[r10]
ram:0008bdb0  addi 0x2,r29,r12
ram:0008bdb4  mov r27,r11
ram:0008bdb6  addi 0xa,r11,r10
ram:0008bdba  andi 0xff,r10,r17
ram:0008bdbe  mov r17,r16
ram:0008bdc0  zxb r16
ram:0008bdc2  st.b r16,0x0[r12]
ram:0008bdc6  mov r27,r15
ram:0008bdc8  addi 0xd,r15,r14
ram:0008bdcc  add r14,r26
ram:0008bdce  zxh r26
ram:0008bdd0  jr 0x0008c1da
ram:0008bdd4  LAB_ram_0008bdd4: mov r22,r13
ram:0008bdd6  cmp r0,r13
ram:0008bdd8  bne 0x0008bdde
ram:0008bdda  jr 0x0008c066
ram:0008bdde  LAB_ram_0008bdde: mov 0x0,r27
ram:0008bde0  mov 0x0,r25
ram:0008bde2  jr 0x0008c04c
ram:0008bde6  LAB_ram_0008bde6: movea 0x110,r0,r10
ram:0008bdea  mov r10,r11
ram:0008bdec  mul r25,r11,r0
ram:0008bdf0  mov r11,r12
ram:0008bdf2  movea 0x114,r28,r16
ram:0008bdf6  mov r12,r17
ram:0008bdf8  add r16,r17
ram:0008bdfa  mov r17,r6
ram:0008bdfc  jarl 0x00089b0e,lp
ram:0008be00  mov r10,r11
ram:0008be02  cmp r0,r11
ram:0008be04  bne 0x0008be0a
ram:0008be06  jr 0x0008c048
ram:0008be0a  LAB_ram_0008be0a: mov r27,r15
ram:0008be0c  mov r15,r14
ram:0008be0e  add r29,r14
ram:0008be10  movea 0x32,r0,r13
ram:0008be14  st.b r13,0x0[r14]
ram:0008be18  mov r27,r12
ram:0008be1a  addi 0x3,r12,r11
ram:0008be1e  mov r11,r10
ram:0008be20  add r29,r10
ram:0008be22  ld.bu 0x3670[r28],r17
ram:0008be26  st.b r17,0x0[r10]
ram:0008be2a  mov r27,r16
ram:0008be2c  addi 0x4,r16,r15
ram:0008be30  mov r15,r14
ram:0008be32  add r29,r14
ram:0008be34  ld.hu 0x3666[r28],r13
ram:0008be38  mov r13,r12
ram:0008be3a  sar 0x8,r12
ram:0008be3c  andi 0xff,r12,r11
ram:0008be40  mov r11,r10
ram:0008be42  zxb r10
ram:0008be44  st.b r10,0x0[r14]
ram:0008be48  mov r27,r17
ram:0008be4a  addi 0x5,r17,r16
ram:0008be4e  mov r16,r15
ram:0008be50  add r29,r15
ram:0008be52  ld.hu 0x3666[r28],r14
ram:0008be56  andi 0xff,r14,r13
ram:0008be5a  mov r13,r12
ram:0008be5c  zxb r12
ram:0008be5e  st.b r12,0x0[r15]
ram:0008be62  mov r27,r11
ram:0008be64  addi 0x6,r11,r10
ram:0008be68  mov r10,r17
ram:0008be6a  add r29,r17
ram:0008be6c  ld.bu 0x110[r28],r16
ram:0008be70  addi -0x1,r16,r15
ram:0008be74  mov r15,r14
ram:0008be76  sar 0x8,r14
ram:0008be78  andi 0xff,r14,r13
ram:0008be7c  mov r13,r12
ram:0008be7e  zxb r12
ram:0008be80  st.b r12,0x0[r17]
ram:0008be84  mov r27,r11
ram:0008be86  addi 0x7,r11,r10
ram:0008be8a  mov r10,r17
ram:0008be8c  add r29,r17
ram:0008be8e  ld.bu 0x110[r28],r16
ram:0008be92  addi -0x1,r16,r15
ram:0008be96  andi 0xff,r15,r14
ram:0008be9a  mov r14,r13
ram:0008be9c  zxb r13
ram:0008be9e  st.b r13,0x0[r17]
ram:0008bea2  mov r27,r12
ram:0008bea4  addi 0x8,r12,r11
ram:0008bea8  mov r11,r10
ram:0008beaa  add r29,r10
ram:0008beac  ld.hu 0x3668[r28],r17
ram:0008beb0  mov r17,r16
ram:0008beb2  sar 0x8,r16
ram:0008beb4  andi 0xff,r16,r15
ram:0008beb8  mov r15,r14
ram:0008beba  zxb r14
ram:0008bebc  st.b r14,0x0[r10]
ram:0008bec0  mov r27,r13
ram:0008bec2  addi 0x9,r13,r12
ram:0008bec6  mov r12,r11
ram:0008bec8  add r29,r11
ram:0008beca  ld.hu 0x3668[r28],r10
ram:0008bece  andi 0xff,r10,r17
ram:0008bed2  mov r17,r16
ram:0008bed4  zxb r16
ram:0008bed6  st.b r16,0x0[r11]
ram:0008beda  mov r27,r15
ram:0008bedc  addi 0xa,r15,r14
ram:0008bee0  mov r14,r13
ram:0008bee2  add r29,r13
ram:0008bee4  mov 0x1,r12
ram:0008bee6  st.b r12,0x0[r13]
ram:0008beea  mov r27,r11
ram:0008beec  addi 0xb,r11,r10
ram:0008bef0  mov r10,r17
ram:0008bef2  add r29,r17
ram:0008bef4  mov r25,r16
ram:0008bef6  mov r16,r15
ram:0008bef8  sar 0x8,r15
ram:0008befa  andi 0xff,r15,r14
ram:0008befe  mov r14,r13
ram:0008bf00  zxb r13
ram:0008bf02  st.b r13,0x0[r17]
ram:0008bf06  mov r27,r12
ram:0008bf08  addi 0xc,r12,r11
ram:0008bf0c  mov r11,r10
ram:0008bf0e  add r29,r10
ram:0008bf10  mov r25,r17
ram:0008bf12  andi 0xff,r17,r16
ram:0008bf16  mov r16,r15
ram:0008bf18  zxb r15
ram:0008bf1a  st.b r15,0x0[r10]
ram:0008bf1e  movea 0x110,r0,r12
ram:0008bf22  mov r12,r13
ram:0008bf24  mul r25,r13,r0
ram:0008bf28  mov r13,r14
ram:0008bf2a  movea 0x114,r28,r10
ram:0008bf2e  mov r14,r11
ram:0008bf30  add r10,r11
ram:0008bf32  mov r11,r10
ram:0008bf34  mov r27,r17
ram:0008bf36  addi 0xd,r17,r16
ram:0008bf3a  mov r16,r15
ram:0008bf3c  add r29,r15
ram:0008bf3e  ld.hu 0x6[r10],r14
ram:0008bf42  mov r14,r13
ram:0008bf44  sar 0x8,r13
ram:0008bf46  andi 0xff,r13,r12
ram:0008bf4a  mov r12,r11
ram:0008bf4c  zxb r11
ram:0008bf4e  st.b r11,0x0[r15]
ram:0008bf52  movea 0x110,r0,r16
ram:0008bf56  mov r16,r17
ram:0008bf58  mul r25,r17,r0
ram:0008bf5c  mov r17,r10
ram:0008bf5e  movea 0x114,r28,r14
ram:0008bf62  mov r10,r15
ram:0008bf64  add r14,r15
ram:0008bf66  mov r15,r10
ram:0008bf68  mov r27,r13
ram:0008bf6a  addi 0xe,r13,r12
ram:0008bf6e  mov r12,r11
ram:0008bf70  add r29,r11
ram:0008bf72  ld.hu 0x6[r10],r10
ram:0008bf76  andi 0xff,r10,r17
ram:0008bf7a  mov r17,r16
ram:0008bf7c  zxb r16
ram:0008bf7e  st.b r16,0x0[r11]
ram:0008bf82  movea 0x110,r0,r13
ram:0008bf86  mov r13,r14
ram:0008bf88  mul r25,r14,r0
ram:0008bf8c  mov r14,r15
ram:0008bf8e  movea 0x114,r28,r11
ram:0008bf92  mov r15,r12
ram:0008bf94  add r11,r12
ram:0008bf96  mov r12,r6
ram:0008bf98  movea 0x1,sp,r7
ram:0008bf9c  jarl 0x00089dec,lp
ram:0008bfa0  mov r10,r9
ram:0008bfa2  mov r27,r10
ram:0008bfa4  addi 0xf,r10,r17
ram:0008bfa8  mov r17,r16
ram:0008bfaa  add r29,r16
ram:0008bfac  ld.bu 0x1[sp],r15
ram:0008bfb0  st.b r15,0x0[r16]
ram:0008bfb4  mov r27,r14
ram:0008bfb6  addi 0x10,r14,r13
ram:0008bfba  mov r13,r12
ram:0008bfbc  add r29,r12
ram:0008bfbe  mov r12,r6
ram:0008bfc0  mov r9,r7
ram:0008bfc2  ld.bu 0x1[sp],r11
ram:0008bfc6  mov r11,r10
ram:0008bfc8  mov r10,r8
ram:0008bfca  jarl 0x000383dc,lp
ram:0008bfce  mov r27,r17
ram:0008bfd0  addi 0x1,r17,r16
ram:0008bfd4  mov r16,r15
ram:0008bfd6  add r29,r15
ram:0008bfd8  ld.bu 0x1[sp],r12
ram:0008bfdc  mov r12,r13
ram:0008bfde  shl 0x1,r13
ram:0008bfe0  mov r13,r14
ram:0008bfe2  addi 0xd,r14,r11
ram:0008bfe6  mov r11,r10
ram:0008bfe8  sar 0x8,r10
ram:0008bfea  andi 0xff,r10,r17
ram:0008bfee  mov r17,r16
ram:0008bff0  zxb r16
ram:0008bff2  st.b r16,0x0[r15]
ram:0008bff6  mov r27,r15
ram:0008bff8  addi 0x2,r15,r14
ram:0008bffc  mov r14,r13
ram:0008bffe  add r29,r13
ram:0008c000  ld.bu 0x1[sp],r10
ram:0008c004  mov r10,r11
ram:0008c006  shl 0x1,r11
ram:0008c008  mov r11,r12
ram:0008c00a  addi 0xd,r12,r17
ram:0008c00e  andi 0xff,r17,r16
ram:0008c012  mov r16,r15
ram:0008c014  zxb r15
ram:0008c016  st.b r15,0x0[r13]
ram:0008c01a  ld.bu 0x1[sp],r12
ram:0008c01e  mov r12,r13
ram:0008c020  shl 0x1,r13
ram:0008c022  mov r13,r14
ram:0008c024  addi 0x10,r14,r11
ram:0008c028  add r11,r27
ram:0008c02a  zxh r27
ram:0008c02c  movea 0x110,r0,r16
ram:0008c030  mov r16,r17
ram:0008c032  mul r25,r17,r0
ram:0008c036  mov r17,r10
ram:0008c038  movea 0x114,r28,r14
ram:0008c03c  mov r10,r15
ram:0008c03e  add r14,r15
ram:0008c040  mov r15,r6
ram:0008c042  mov 0x0,r7
ram:0008c044  jarl 0x00089b1a,lp
ram:0008c048  LAB_ram_0008c048: add 0x1,r25
ram:0008c04a  zxh r25
ram:0008c04c  LAB_ram_0008c04c: mov r25,r13
ram:0008c04e  ld.bu 0x110[r28],r12
ram:0008c052  cmp r12,r13
ram:0008c054  bnc 0x0008c05a
ram:0008c056  jr 0x0008bde6
ram:0008c05a  LAB_ram_0008c05a: mov r27,r11
ram:0008c05c  mov r11,r10
ram:0008c05e  add r10,r26
ram:0008c060  zxh r26
ram:0008c062  jr 0x0008c1da
ram:0008c066  LAB_ram_0008c066: ld.bu 0x2[sp],r17
ram:0008c06a  cmp r0,r17
ram:0008c06c  be 0x0008c13e
ram:0008c06e  movea 0x30,r0,r16
ram:0008c072  st.b r16,0x0[r29]
ram:0008c076  addi 0x1,r29,r15
ram:0008c07a  st.b r0,0x0[r15]
ram:0008c07e  addi 0x2,r29,r14
ram:0008c082  mov 0xa,r13
ram:0008c084  st.b r13,0x0[r14]
ram:0008c088  addi 0x3,r29,r12
ram:0008c08c  ld.bu 0x3670[r28],r11
ram:0008c090  st.b r11,0x0[r12]
ram:0008c094  addi 0x4,r29,r10
ram:0008c098  ld.hu 0x3666[r28],r17
ram:0008c09c  mov r17,r16
ram:0008c09e  sar 0x8,r16
ram:0008c0a0  andi 0xff,r16,r15
ram:0008c0a4  mov r15,r14
ram:0008c0a6  zxb r14
ram:0008c0a8  st.b r14,0x0[r10]
ram:0008c0ac  addi 0x5,r29,r13
ram:0008c0b0  ld.hu 0x3666[r28],r12
ram:0008c0b4  andi 0xff,r12,r11
ram:0008c0b8  mov r11,r10
ram:0008c0ba  zxb r10
ram:0008c0bc  st.b r10,0x0[r13]
ram:0008c0c0  addi 0x6,r29,r17
ram:0008c0c4  ld.bu 0x110[r28],r16
ram:0008c0c8  addi -0x1,r16,r15
ram:0008c0cc  mov r15,r14
ram:0008c0ce  sar 0x8,r14
ram:0008c0d0  andi 0xff,r14,r13
ram:0008c0d4  mov r13,r12
ram:0008c0d6  zxb r12
ram:0008c0d8  st.b r12,0x0[r17]
ram:0008c0dc  addi 0x7,r29,r11
ram:0008c0e0  ld.bu 0x110[r28],r10
ram:0008c0e4  addi -0x1,r10,r17
ram:0008c0e8  andi 0xff,r17,r16
ram:0008c0ec  mov r16,r15
ram:0008c0ee  zxb r15
ram:0008c0f0  st.b r15,0x0[r11]
ram:0008c0f4  addi 0x8,r29,r14
ram:0008c0f8  ld.hu 0x3668[r28],r13
ram:0008c0fc  mov r13,r12
ram:0008c0fe  sar 0x8,r12
ram:0008c100  andi 0xff,r12,r11
ram:0008c104  mov r11,r10
ram:0008c106  zxb r10
ram:0008c108  st.b r10,0x0[r14]
ram:0008c10c  addi 0x9,r29,r17
ram:0008c110  ld.hu 0x3668[r28],r16
ram:0008c114  andi 0xff,r16,r15
ram:0008c118  mov r15,r14
ram:0008c11a  zxb r14
ram:0008c11c  st.b r14,0x0[r17]
ram:0008c120  addi 0xa,r29,r13
ram:0008c124  st.b r0,0x0[r13]
ram:0008c128  addi 0xb,r29,r12
ram:0008c12c  st.b r0,0x0[r12]
ram:0008c130  addi 0xc,r29,r11
ram:0008c134  st.b r0,0x0[r11]
ram:0008c138  add 0xd,r26
ram:0008c13a  zxh r26
ram:0008c13c  br 0x0008c1da
ram:0008c13e  LAB_ram_0008c13e: mov r21,r10
ram:0008c140  cmp r0,r10
ram:0008c142  be 0x0008c1da
ram:0008c144  movea 0x33,r0,r17
ram:0008c148  st.b r17,0x0[r29]
ram:0008c14c  addi 0x3,r29,r16
ram:0008c150  ld.bu 0x3670[r28],r15
ram:0008c154  st.b r15,0x0[r16]
ram:0008c158  addi 0x4,r29,r14
ram:0008c15c  ld.hu 0x3666[r28],r13
ram:0008c160  mov r13,r12
ram:0008c162  sar 0x8,r12
ram:0008c164  andi 0xff,r12,r11
ram:0008c168  mov r11,r10
ram:0008c16a  zxb r10
ram:0008c16c  st.b r10,0x0[r14]
ram:0008c170  addi 0x5,r29,r17
ram:0008c174  ld.hu 0x3666[r28],r16
ram:0008c178  andi 0xff,r16,r15
ram:0008c17c  mov r15,r14
ram:0008c17e  zxb r14
ram:0008c180  st.b r14,0x0[r17]
ram:0008c184  addi 0x6,r29,r13
ram:0008c188  st.b r0,0x0[r13]
ram:0008c18c  addi 0x7,r29,r12
ram:0008c190  st.b r0,0x0[r12]
ram:0008c194  addi 0x1,r29,r11
ram:0008c198  st.b r0,0x0[r11]
ram:0008c19c  addi 0x2,r29,r10
ram:0008c1a0  mov 0x5,r17
ram:0008c1a2  st.b r17,0x0[r10]
ram:0008c1a6  add 0x8,r26
ram:0008c1a8  zxh r26
ram:0008c1aa  ld.w 0x0[r28],r10
ram:0008c1ae  addi 0x10,r10,r10
ram:0008c1b2  ld.h 0x0[r10],r15
ram:0008c1b6  mov r15,r16
ram:0008c1b8  add r28,r16
ram:0008c1ba  mov r16,r6
ram:0008c1bc  mov r23,r14
ram:0008c1be  mov r14,r8
ram:0008c1c0  mov r26,r13
ram:0008c1c2  add r29,r13
ram:0008c1c4  mov r13,r9
ram:0008c1c6  mov 0xa,r7
ram:0008c1c8  ld.w 0x4[r10],r12
ram:0008c1cc  mov 0x8c1d4,lp
ram:0008c1d2  jmp [r12]
ram:0008c1d4  mov r10,r11
ram:0008c1d6  add r11,r26
ram:0008c1d8  zxh r26
ram:0008c1da  LAB_ram_0008c1da: ld.bu 0x3[sp],r11
ram:0008c1de  cmp r0,r11
ram:0008c1e0  be 0x0008c224
ram:0008c1e2  ld.bu 0x4[r28],r10
ram:0008c1e6  st.b r10,0x0[r29]
ram:0008c1ea  addi 0x1,r29,r17
ram:0008c1ee  ld.hu 0x6[r28],r16
ram:0008c1f2  mov r16,r15
ram:0008c1f4  sar 0x8,r15
ram:0008c1f6  andi 0xff,r15,r14
ram:0008c1fa  mov r14,r13
ram:0008c1fc  zxb r13
ram:0008c1fe  mov r13,r12
ram:0008c200  ori 0x8,r12,r11
ram:0008c204  mov r11,r10
ram:0008c206  zxb r10
ram:0008c208  st.b r10,0x0[r17]
ram:0008c20c  addi 0x2,r29,r17
ram:0008c210  ld.hu 0x6[r28],r16
ram:0008c214  andi 0xff,r16,r15
ram:0008c218  mov r15,r14
ram:0008c21a  zxb r14
ram:0008c21c  st.b r14,0x0[r17]
ram:0008c220  add 0x3,r26
ram:0008c222  zxh r26
ram:0008c224  LAB_ram_0008c224: mov r26,r13
ram:0008c226  mov r13,r11
ram:0008c228  zxh r11
ram:0008c22a  mov r11,r10
ram:0008c22c  ld.w 0x2c[sp],lp
ram:0008c230  ld.w 0x4[sp],r29
ram:0008c234  ld.w 0x8[sp],r28
ram:0008c238  ld.w 0xc[sp],r27
ram:0008c23c  ld.w 0x10[sp],r26
ram:0008c240  ld.w 0x14[sp],r25
ram:0008c244  ld.w 0x18[sp],r24
ram:0008c248  ld.w 0x1c[sp],r23
ram:0008c24c  ld.w 0x20[sp],r22
ram:0008c250  ld.w 0x24[sp],r21
ram:0008c254  ld.w 0x28[sp],r20
ram:0008c258  addi 0x30,sp,sp
ram:0008c25c  jmp [lp]
*/
