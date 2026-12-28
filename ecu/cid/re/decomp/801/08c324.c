// CWodList_Build @ ram:0008c324  (2536 bytes)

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
ram:0008c324  addi -0x30,sp,sp
ram:0008c328  st.w lp,0x2c[sp]
ram:0008c32c  st.w r20,0x28[sp]
ram:0008c330  st.w r21,0x24[sp]
ram:0008c334  st.w r22,0x20[sp]
ram:0008c338  st.w r23,0x1c[sp]
ram:0008c33c  st.w r24,0x18[sp]
ram:0008c340  st.w r25,0x14[sp]
ram:0008c344  st.w r26,0x10[sp]
ram:0008c348  st.w r27,0xc[sp]
ram:0008c34c  st.w r28,0x8[sp]
ram:0008c350  st.w r29,0x4[sp]
ram:0008c354  mov r6,r28
ram:0008c356  mov r8,r23
ram:0008c358  zxb r23
ram:0008c35a  mov r9,r29
ram:0008c35c  mov 0x0,r26
ram:0008c35e  mov 0x0,r24
ram:0008c360  mov 0x0,r9
ram:0008c362  mov 0x0,r22
ram:0008c364  mov 0x0,r21
ram:0008c366  mov 0x0,r19
ram:0008c368  st.b r19,0x3[sp]
ram:0008c36c  mov 0x0,r20
ram:0008c36e  mov 0x0,r19
ram:0008c370  st.b r19,0x2[sp]
ram:0008c374  mov r7,r10
ram:0008c376  cmp 0xb,r10
ram:0008c378  bnc 0x0008c388
ram:0008c37a  cmp 0x1,r10
ram:0008c37c  be 0x0008c3b4
ram:0008c37e  cmp 0x3,r10
ram:0008c380  be 0x0008c394
ram:0008c382  cmp 0xa,r10
ram:0008c384  be 0x0008c3be
ram:0008c386  br 0x0008c3f8
ram:0008c388  LAB_ram_0008c388: cmp 0xc,r10
ram:0008c38a  bc 0x0008c3c2
ram:0008c38c  be 0x0008c3d2
ram:0008c38e  cmp 0xd,r10
ram:0008c390  be 0x0008c3a4
ram:0008c392  br 0x0008c3f8
ram:0008c394  LAB_ram_0008c394: ld.bu 0x8[r28],r17
ram:0008c398  cmp r0,r17
ram:0008c39a  be 0x0008c3f8
ram:0008c39c  mov 0x1,r24
ram:0008c39e  st.b r0,0x8[r28]
ram:0008c3a2  br 0x0008c3f8
ram:0008c3a4  LAB_ram_0008c3a4: ld.bu 0x3662[r28],r16
ram:0008c3a8  cmp r0,r16
ram:0008c3aa  be 0x0008c3f8
ram:0008c3ac  mov 0x1,r21
ram:0008c3ae  st.b r0,0x3662[r28]
ram:0008c3b2  br 0x0008c3f8
ram:0008c3b4  LAB_ram_0008c3b4: mov 0x1,r24
ram:0008c3b6  mov 0x1,r15
ram:0008c3b8  st.b r15,0x3663[r28]
ram:0008c3bc  br 0x0008c3f8
ram:0008c3be  LAB_ram_0008c3be: mov 0x1,r20
ram:0008c3c0  br 0x0008c3f8
ram:0008c3c2  LAB_ram_0008c3c2: ld.bu 0x3663[r28],r14
ram:0008c3c6  cmp r0,r14
ram:0008c3c8  be 0x0008c3f8
ram:0008c3ca  mov 0x1,r9
ram:0008c3cc  st.b r0,0x3663[r28]
ram:0008c3d0  br 0x0008c3f8
ram:0008c3d2  LAB_ram_0008c3d2: ld.bu 0x3661[r28],r13
ram:0008c3d6  cmp r0,r13
ram:0008c3d8  be 0x0008c3e6
ram:0008c3da  mov 0x1,r22
ram:0008c3dc  st.b r0,0x3664[r28]
ram:0008c3e0  st.b r0,0x3661[r28]
ram:0008c3e4  br 0x0008c3f8
ram:0008c3e6  LAB_ram_0008c3e6: ld.bu 0x3664[r28],r12
ram:0008c3ea  cmp r0,r12
ram:0008c3ec  be 0x0008c3f8
ram:0008c3ee  st.b r0,0x3664[r28]
ram:0008c3f2  mov 0x1,r19
ram:0008c3f4  st.b r19,0x2[sp]
ram:0008c3f8  LAB_ram_0008c3f8: mov 0x0,r26
ram:0008c3fa  ld.bu 0x110[r28],r11
ram:0008c3fe  cmp r0,r11
ram:0008c400  bh 0x0008c406
ram:0008c402  jr 0x0008ccd2
ram:0008c406  LAB_ram_0008c406: mov r9,r10
ram:0008c408  cmp r0,r10
ram:0008c40a  bne 0x0008c410
ram:0008c40c  jr 0x0008c576
ram:0008c410  LAB_ram_0008c410: movea 0x31,r0,r17
ram:0008c414  st.b r17,0x0[r29]
ram:0008c418  addi 0x3,r29,r16
ram:0008c41c  ld.bu 0x3670[r28],r15
ram:0008c420  st.b r15,0x0[r16]
ram:0008c424  addi 0x4,r29,r14
ram:0008c428  ld.hu 0x3666[r28],r13
ram:0008c42c  mov r13,r12
ram:0008c42e  sar 0x8,r12
ram:0008c430  andi 0xff,r12,r11
ram:0008c434  mov r11,r10
ram:0008c436  zxb r10
ram:0008c438  st.b r10,0x0[r14]
ram:0008c43c  addi 0x5,r29,r17
ram:0008c440  ld.hu 0x3666[r28],r16
ram:0008c444  andi 0xff,r16,r15
ram:0008c448  mov r15,r14
ram:0008c44a  zxb r14
ram:0008c44c  st.b r14,0x0[r17]
ram:0008c450  addi 0x6,r29,r13
ram:0008c454  ld.bu 0x366e[r28],r12
ram:0008c458  ld.bu 0x110[r28],r11
ram:0008c45c  cmp r12,r11
ram:0008c45e  cmovge r12,r11,r10
ram:0008c462  st.b r10,0x0[r13]
ram:0008c466  mov 0x0,r27
ram:0008c468  mov 0x0,r25
ram:0008c46a  br 0x0008c532
ram:0008c46c  LAB_ram_0008c46c: movea 0x110,r0,r15
ram:0008c470  mov r15,r16
ram:0008c472  mul r25,r16,r0
ram:0008c476  mov r16,r17
ram:0008c478  movea 0x114,r28,r13
ram:0008c47c  mov r17,r14
ram:0008c47e  add r13,r14
ram:0008c480  mov r14,r13
ram:0008c482  mov r27,r12
ram:0008c484  addi 0x7,r12,r11
ram:0008c488  mov r11,r10
ram:0008c48a  add r29,r10
ram:0008c48c  ld.hu 0x6[r13],r17
ram:0008c490  mov r17,r16
ram:0008c492  sar 0x8,r16
ram:0008c494  andi 0xff,r16,r15
ram:0008c498  mov r15,r14
ram:0008c49a  zxb r14
ram:0008c49c  st.b r14,0x0[r10]
ram:0008c4a0  movea 0x110,r0,r11
ram:0008c4a4  mov r11,r12
ram:0008c4a6  mul r25,r12,r0
ram:0008c4aa  mov r12,r13
ram:0008c4ac  movea 0x114,r28,r17
ram:0008c4b0  mov r13,r10
ram:0008c4b2  add r17,r10
ram:0008c4b4  mov r10,r13
ram:0008c4b6  mov r27,r16
ram:0008c4b8  addi 0x8,r16,r15
ram:0008c4bc  mov r15,r14
ram:0008c4be  add r29,r14
ram:0008c4c0  ld.hu 0x6[r13],r13
ram:0008c4c4  andi 0xff,r13,r12
ram:0008c4c8  mov r12,r11
ram:0008c4ca  zxb r11
ram:0008c4cc  st.b r11,0x0[r14]
ram:0008c4d0  movea 0x110,r0,r16
ram:0008c4d4  mov r16,r17
ram:0008c4d6  mul r25,r17,r0
ram:0008c4da  mov r17,r10
ram:0008c4dc  movea 0x1ba4,r28,r14
ram:0008c4e0  mov r10,r15
ram:0008c4e2  add r14,r15
ram:0008c4e4  mov r15,r6
ram:0008c4e6  movea 0x1,sp,r7
ram:0008c4ea  jarl 0x0008a89a,lp
ram:0008c4ee  mov r10,r9
ram:0008c4f0  mov r27,r13
ram:0008c4f2  addi 0x9,r13,r12
ram:0008c4f6  mov r12,r11
ram:0008c4f8  add r29,r11
ram:0008c4fa  ld.bu 0x1[sp],r10
ram:0008c4fe  st.b r10,0x0[r11]
ram:0008c502  mov r27,r17
ram:0008c504  addi 0xa,r17,r16
ram:0008c508  mov r16,r15
ram:0008c50a  add r29,r15
ram:0008c50c  mov r15,r6
ram:0008c50e  mov r9,r7
ram:0008c510  ld.bu 0x1[sp],r14
ram:0008c514  mov r14,r13
ram:0008c516  mov r13,r8
ram:0008c518  jarl 0x000383ee,lp
ram:0008c51c  ld.bu 0x1[sp],r10
ram:0008c520  mov r10,r11
ram:0008c522  shl 0x1,r11
ram:0008c524  mov r11,r12
ram:0008c526  addi 0x3,r12,r17
ram:0008c52a  add r17,r27
ram:0008c52c  zxh r27
ram:0008c52e  add 0x1,r25
ram:0008c530  zxh r25
ram:0008c532  LAB_ram_0008c532: mov r25,r16
ram:0008c534  ld.bu 0x366e[r28],r15
ram:0008c538  cmp r15,r16
ram:0008c53a  bc 0x0008c46c
ram:0008c53c  addi 0x1,r29,r14
ram:0008c540  mov r27,r13
ram:0008c542  addi 0x4,r13,r12
ram:0008c546  mov r12,r11
ram:0008c548  sar 0x8,r11
ram:0008c54a  andi 0xff,r11,r10
ram:0008c54e  mov r10,r17
ram:0008c550  zxb r17
ram:0008c552  st.b r17,0x0[r14]
ram:0008c556  addi 0x2,r29,r16
ram:0008c55a  mov r27,r15
ram:0008c55c  addi 0x4,r15,r14
ram:0008c560  andi 0xff,r14,r13
ram:0008c564  mov r13,r12
ram:0008c566  zxb r12
ram:0008c568  st.b r12,0x0[r16]
ram:0008c56c  mov r27,r11
ram:0008c56e  addi 0x7,r11,r10
ram:0008c572  add r10,r26
ram:0008c574  zxh r26
ram:0008c576  LAB_ram_0008c576: mov r24,r17
ram:0008c578  cmp r0,r17
ram:0008c57a  be 0x0008c62c
ram:0008c57c  ld.bu 0x4[r28],r16
ram:0008c580  st.b r16,0x0[r29]
ram:0008c584  addi 0x1,r29,r15
ram:0008c588  ld.hu 0x6[r28],r14
ram:0008c58c  mov r14,r13
ram:0008c58e  sar 0x8,r13
ram:0008c590  andi 0xff,r13,r12
ram:0008c594  mov r12,r11
ram:0008c596  zxb r11
ram:0008c598  st.b r11,0x0[r15]
ram:0008c59c  addi 0x2,r29,r10
ram:0008c5a0  ld.hu 0x6[r28],r17
ram:0008c5a4  andi 0xff,r17,r16
ram:0008c5a8  mov r16,r15
ram:0008c5aa  zxb r15
ram:0008c5ac  st.b r15,0x0[r10]
ram:0008c5b0  addi 0x3,r29,r14
ram:0008c5b4  ld.bu 0x5[r28],r13
ram:0008c5b8  addi 0x2,r13,r12
ram:0008c5bc  mov r12,r11
ram:0008c5be  zxb r11
ram:0008c5c0  st.b r11,0x0[r14]
ram:0008c5c4  addi 0x4,r29,r10
ram:0008c5c8  ld.hu 0x3666[r28],r17
ram:0008c5cc  mov r17,r16
ram:0008c5ce  sar 0x8,r16
ram:0008c5d0  andi 0xff,r16,r15
ram:0008c5d4  mov r15,r14
ram:0008c5d6  zxb r14
ram:0008c5d8  st.b r14,0x0[r10]
ram:0008c5dc  addi 0x5,r29,r13
ram:0008c5e0  ld.hu 0x3666[r28],r12
ram:0008c5e4  andi 0xff,r12,r11
ram:0008c5e8  mov r11,r10
ram:0008c5ea  zxb r10
ram:0008c5ec  st.b r10,0x0[r13]
ram:0008c5f0  addi 0x6,r29,r17
ram:0008c5f4  st.b r0,0x0[r17]
ram:0008c5f8  addi 0x7,r29,r16
ram:0008c5fc  ld.bu 0x5[r28],r15
ram:0008c600  st.b r15,0x0[r16]
ram:0008c604  addi 0x8,r29,r14
ram:0008c608  mov r14,r6
ram:0008c60a  movea 0xc,r28,r7
ram:0008c60e  ld.bu 0x5[r28],r13
ram:0008c612  mov r13,r12
ram:0008c614  mov r12,r8
ram:0008c616  jarl 0x000383ee,lp
ram:0008c61a  ld.bu 0x5[r28],r17
ram:0008c61e  mov r17,r10
ram:0008c620  shl 0x1,r10
ram:0008c622  mov r10,r11
ram:0008c624  addi 0x8,r11,r16
ram:0008c628  add r16,r26
ram:0008c62a  zxh r26
ram:0008c62c  LAB_ram_0008c62c: mov r20,r15
ram:0008c62e  cmp r0,r15
ram:0008c630  bne 0x0008c636
ram:0008c632  jr 0x0008c882
ram:0008c636  LAB_ram_0008c636: movea 0x30,r0,r14
ram:0008c63a  st.b r14,0x0[r29]
ram:0008c63e  addi 0x3,r29,r13
ram:0008c642  ld.bu 0x3670[r28],r12
ram:0008c646  st.b r12,0x0[r13]
ram:0008c64a  addi 0x4,r29,r11
ram:0008c64e  ld.hu 0x3666[r28],r10
ram:0008c652  mov r10,r17
ram:0008c654  sar 0x8,r17
ram:0008c656  andi 0xff,r17,r16
ram:0008c65a  mov r16,r15
ram:0008c65c  zxb r15
ram:0008c65e  st.b r15,0x0[r11]
ram:0008c662  addi 0x5,r29,r14
ram:0008c666  ld.hu 0x3666[r28],r13
ram:0008c66a  andi 0xff,r13,r12
ram:0008c66e  mov r12,r11
ram:0008c670  zxb r11
ram:0008c672  st.b r11,0x0[r14]
ram:0008c676  addi 0x6,r29,r10
ram:0008c67a  ld.bu 0x110[r28],r17
ram:0008c67e  addi -0x1,r17,r16
ram:0008c682  mov r16,r15
ram:0008c684  sar 0x8,r15
ram:0008c686  andi 0xff,r15,r14
ram:0008c68a  mov r14,r13
ram:0008c68c  zxb r13
ram:0008c68e  st.b r13,0x0[r10]
ram:0008c692  addi 0x7,r29,r12
ram:0008c696  ld.bu 0x110[r28],r11
ram:0008c69a  addi -0x1,r11,r10
ram:0008c69e  andi 0xff,r10,r17
ram:0008c6a2  mov r17,r16
ram:0008c6a4  zxb r16
ram:0008c6a6  st.b r16,0x0[r12]
ram:0008c6aa  addi 0x8,r29,r15
ram:0008c6ae  ld.hu 0x3668[r28],r14
ram:0008c6b2  mov r14,r13
ram:0008c6b4  sar 0x8,r13
ram:0008c6b6  andi 0xff,r13,r12
ram:0008c6ba  mov r12,r11
ram:0008c6bc  zxb r11
ram:0008c6be  st.b r11,0x0[r15]
ram:0008c6c2  addi 0x9,r29,r10
ram:0008c6c6  ld.hu 0x3668[r28],r17
ram:0008c6ca  andi 0xff,r17,r16
ram:0008c6ce  mov r16,r15
ram:0008c6d0  zxb r15
ram:0008c6d2  st.b r15,0x0[r10]
ram:0008c6d6  ld.bu 0x366f[r28],r14
ram:0008c6da  ld.hu 0x366c[r28],r13
ram:0008c6de  mov r13,r12
ram:0008c6e0  add r14,r12
ram:0008c6e2  ld.bu 0x110[r28],r11
ram:0008c6e6  cmp r11,r12
ram:0008c6e8  ble 0x0008c6f8
ram:0008c6ea  ld.bu 0x110[r28],r10
ram:0008c6ee  ld.hu 0x366c[r28],r17
ram:0008c6f2  mov r10,r11
ram:0008c6f4  sub r17,r11
ram:0008c6f6  br 0x0008c6fc
ram:0008c6f8  LAB_ram_0008c6f8: ld.bu 0x366f[r28],r11
ram:0008c6fc  LAB_ram_0008c6fc: addi 0xa,r29,r16
ram:0008c700  mov r11,r15
ram:0008c702  zxb r15
ram:0008c704  st.b r15,0x0[r16]
ram:0008c708  addi 0xb,r29,r14
ram:0008c70c  ld.hu 0x366c[r28],r13
ram:0008c710  mov r13,r12
ram:0008c712  sar 0x8,r12
ram:0008c714  andi 0xff,r12,r11
ram:0008c718  mov r11,r10
ram:0008c71a  zxb r10
ram:0008c71c  st.b r10,0x0[r14]
ram:0008c720  addi 0xc,r29,r17
ram:0008c724  ld.hu 0x366c[r28],r16
ram:0008c728  andi 0xff,r16,r15
ram:0008c72c  mov r15,r14
ram:0008c72e  zxb r14
ram:0008c730  st.b r14,0x0[r17]
ram:0008c734  mov 0x0,r27
ram:0008c736  ld.hu 0x366c[r28],r25
ram:0008c73a  br 0x0008c81e
ram:0008c73c  LAB_ram_0008c73c: movea 0x110,r0,r11
ram:0008c740  mov r11,r12
ram:0008c742  mul r25,r12,r0
ram:0008c746  mov r12,r13
ram:0008c748  movea 0x114,r28,r17
ram:0008c74c  mov r13,r10
ram:0008c74e  add r17,r10
ram:0008c750  mov r10,r13
ram:0008c752  mov r27,r16
ram:0008c754  addi 0xd,r16,r15
ram:0008c758  mov r15,r14
ram:0008c75a  add r29,r14
ram:0008c75c  ld.hu 0x6[r13],r13
ram:0008c760  mov r13,r12
ram:0008c762  sar 0x8,r12
ram:0008c764  andi 0xff,r12,r11
ram:0008c768  mov r11,r10
ram:0008c76a  zxb r10
ram:0008c76c  st.b r10,0x0[r14]
ram:0008c770  movea 0x110,r0,r15
ram:0008c774  mov r15,r16
ram:0008c776  mul r25,r16,r0
ram:0008c77a  mov r16,r17
ram:0008c77c  movea 0x114,r28,r13
ram:0008c780  mov r17,r14
ram:0008c782  add r13,r14
ram:0008c784  mov r14,r13
ram:0008c786  mov r27,r12
ram:0008c788  addi 0xe,r12,r11
ram:0008c78c  mov r11,r10
ram:0008c78e  add r29,r10
ram:0008c790  ld.hu 0x6[r13],r17
ram:0008c794  andi 0xff,r17,r16
ram:0008c798  mov r16,r15
ram:0008c79a  zxb r15
ram:0008c79c  st.b r15,0x0[r10]
ram:0008c7a0  movea 0x110,r0,r12
ram:0008c7a4  mov r12,r13
ram:0008c7a6  mul r25,r13,r0
ram:0008c7aa  mov r13,r14
ram:0008c7ac  movea 0x114,r28,r10
ram:0008c7b0  mov r14,r11
ram:0008c7b2  add r10,r11
ram:0008c7b4  mov r11,r6
ram:0008c7b6  movea 0x1,sp,r7
ram:0008c7ba  jarl 0x0008a89a,lp
ram:0008c7be  mov r10,r9
ram:0008c7c0  mov r27,r17
ram:0008c7c2  addi 0xf,r17,r16
ram:0008c7c6  mov r16,r15
ram:0008c7c8  add r29,r15
ram:0008c7ca  ld.bu 0x1[sp],r14
ram:0008c7ce  st.b r14,0x0[r15]
ram:0008c7d2  mov r27,r13
ram:0008c7d4  addi 0x10,r13,r12
ram:0008c7d8  mov r12,r11
ram:0008c7da  add r29,r11
ram:0008c7dc  mov r11,r6
ram:0008c7de  mov r9,r7
ram:0008c7e0  ld.bu 0x1[sp],r10
ram:0008c7e4  mov r10,r17
ram:0008c7e6  mov r17,r8
ram:0008c7e8  jarl 0x000383ee,lp
ram:0008c7ec  ld.bu 0x1[sp],r14
ram:0008c7f0  mov r14,r15
ram:0008c7f2  shl 0x1,r15
ram:0008c7f4  mov r15,r16
ram:0008c7f6  addi 0x3,r16,r13
ram:0008c7fa  add r13,r27
ram:0008c7fc  zxh r27
ram:0008c7fe  movea 0x110,r0,r10
ram:0008c802  mov r10,r11
ram:0008c804  mul r25,r11,r0
ram:0008c808  mov r11,r12
ram:0008c80a  movea 0x114,r28,r16
ram:0008c80e  mov r12,r17
ram:0008c810  add r16,r17
ram:0008c812  mov r17,r6
ram:0008c814  mov 0x0,r7
ram:0008c816  jarl 0x0008a5c8,lp
ram:0008c81a  add 0x1,r25
ram:0008c81c  zxh r25
ram:0008c81e  LAB_ram_0008c81e: mov r25,r15
ram:0008c820  addi -0x19,r15,r0
ram:0008c824  bc 0x0008c836
ram:0008c826  addi 0xa,r29,r14
ram:0008c82a  ld.bu 0x0[r14],r13
ram:0008c82e  ld.hu 0x366c[r28],r12
ram:0008c832  add r13,r12
ram:0008c834  br 0x0008c83a
ram:0008c836  LAB_ram_0008c836: movea 0x19,r0,r12
ram:0008c83a  LAB_ram_0008c83a: mov r25,r11
ram:0008c83c  cmp r12,r11
ram:0008c83e  bge 0x0008c844
ram:0008c840  jr 0x0008c73c
ram:0008c844  LAB_ram_0008c844: addi 0x1,r29,r10
ram:0008c848  mov r27,r17
ram:0008c84a  addi 0xa,r17,r16
ram:0008c84e  mov r16,r15
ram:0008c850  sar 0x8,r15
ram:0008c852  andi 0xff,r15,r14
ram:0008c856  mov r14,r13
ram:0008c858  zxb r13
ram:0008c85a  st.b r13,0x0[r10]
ram:0008c85e  addi 0x2,r29,r12
ram:0008c862  mov r27,r11
ram:0008c864  addi 0xa,r11,r10
ram:0008c868  andi 0xff,r10,r17
ram:0008c86c  mov r17,r16
ram:0008c86e  zxb r16
ram:0008c870  st.b r16,0x0[r12]
ram:0008c874  mov r27,r15
ram:0008c876  addi 0xd,r15,r14
ram:0008c87a  add r14,r26
ram:0008c87c  zxh r26
ram:0008c87e  jr 0x0008cc88
ram:0008c882  LAB_ram_0008c882: mov r22,r13
ram:0008c884  cmp r0,r13
ram:0008c886  bne 0x0008c88c
ram:0008c888  jr 0x0008cb14
ram:0008c88c  LAB_ram_0008c88c: mov 0x0,r27
ram:0008c88e  mov 0x0,r25
ram:0008c890  jr 0x0008cafa
ram:0008c894  LAB_ram_0008c894: movea 0x110,r0,r10
ram:0008c898  mov r10,r11
ram:0008c89a  mul r25,r11,r0
ram:0008c89e  mov r11,r12
ram:0008c8a0  movea 0x114,r28,r16
ram:0008c8a4  mov r12,r17
ram:0008c8a6  add r16,r17
ram:0008c8a8  mov r17,r6
ram:0008c8aa  jarl 0x0008a5bc,lp
ram:0008c8ae  mov r10,r11
ram:0008c8b0  cmp r0,r11
ram:0008c8b2  bne 0x0008c8b8
ram:0008c8b4  jr 0x0008caf6
ram:0008c8b8  LAB_ram_0008c8b8: mov r27,r15
ram:0008c8ba  mov r15,r14
ram:0008c8bc  add r29,r14
ram:0008c8be  movea 0x32,r0,r13
ram:0008c8c2  st.b r13,0x0[r14]
ram:0008c8c6  mov r27,r12
ram:0008c8c8  addi 0x3,r12,r11
ram:0008c8cc  mov r11,r10
ram:0008c8ce  add r29,r10
ram:0008c8d0  ld.bu 0x3670[r28],r17
ram:0008c8d4  st.b r17,0x0[r10]
ram:0008c8d8  mov r27,r16
ram:0008c8da  addi 0x4,r16,r15
ram:0008c8de  mov r15,r14
ram:0008c8e0  add r29,r14
ram:0008c8e2  ld.hu 0x3666[r28],r13
ram:0008c8e6  mov r13,r12
ram:0008c8e8  sar 0x8,r12
ram:0008c8ea  andi 0xff,r12,r11
ram:0008c8ee  mov r11,r10
ram:0008c8f0  zxb r10
ram:0008c8f2  st.b r10,0x0[r14]
ram:0008c8f6  mov r27,r17
ram:0008c8f8  addi 0x5,r17,r16
ram:0008c8fc  mov r16,r15
ram:0008c8fe  add r29,r15
ram:0008c900  ld.hu 0x3666[r28],r14
ram:0008c904  andi 0xff,r14,r13
ram:0008c908  mov r13,r12
ram:0008c90a  zxb r12
ram:0008c90c  st.b r12,0x0[r15]
ram:0008c910  mov r27,r11
ram:0008c912  addi 0x6,r11,r10
ram:0008c916  mov r10,r17
ram:0008c918  add r29,r17
ram:0008c91a  ld.bu 0x110[r28],r16
ram:0008c91e  addi -0x1,r16,r15
ram:0008c922  mov r15,r14
ram:0008c924  sar 0x8,r14
ram:0008c926  andi 0xff,r14,r13
ram:0008c92a  mov r13,r12
ram:0008c92c  zxb r12
ram:0008c92e  st.b r12,0x0[r17]
ram:0008c932  mov r27,r11
ram:0008c934  addi 0x7,r11,r10
ram:0008c938  mov r10,r17
ram:0008c93a  add r29,r17
ram:0008c93c  ld.bu 0x110[r28],r16
ram:0008c940  addi -0x1,r16,r15
ram:0008c944  andi 0xff,r15,r14
ram:0008c948  mov r14,r13
ram:0008c94a  zxb r13
ram:0008c94c  st.b r13,0x0[r17]
ram:0008c950  mov r27,r12
ram:0008c952  addi 0x8,r12,r11
ram:0008c956  mov r11,r10
ram:0008c958  add r29,r10
ram:0008c95a  ld.hu 0x3668[r28],r17
ram:0008c95e  mov r17,r16
ram:0008c960  sar 0x8,r16
ram:0008c962  andi 0xff,r16,r15
ram:0008c966  mov r15,r14
ram:0008c968  zxb r14
ram:0008c96a  st.b r14,0x0[r10]
ram:0008c96e  mov r27,r13
ram:0008c970  addi 0x9,r13,r12
ram:0008c974  mov r12,r11
ram:0008c976  add r29,r11
ram:0008c978  ld.hu 0x3668[r28],r10
ram:0008c97c  andi 0xff,r10,r17
ram:0008c980  mov r17,r16
ram:0008c982  zxb r16
ram:0008c984  st.b r16,0x0[r11]
ram:0008c988  mov r27,r15
ram:0008c98a  addi 0xa,r15,r14
ram:0008c98e  mov r14,r13
ram:0008c990  add r29,r13
ram:0008c992  mov 0x1,r12
ram:0008c994  st.b r12,0x0[r13]
ram:0008c998  mov r27,r11
ram:0008c99a  addi 0xb,r11,r10
ram:0008c99e  mov r10,r17
ram:0008c9a0  add r29,r17
ram:0008c9a2  mov r25,r16
ram:0008c9a4  mov r16,r15
ram:0008c9a6  sar 0x8,r15
ram:0008c9a8  andi 0xff,r15,r14
ram:0008c9ac  mov r14,r13
ram:0008c9ae  zxb r13
ram:0008c9b0  st.b r13,0x0[r17]
ram:0008c9b4  mov r27,r12
ram:0008c9b6  addi 0xc,r12,r11
ram:0008c9ba  mov r11,r10
ram:0008c9bc  add r29,r10
ram:0008c9be  mov r25,r17
ram:0008c9c0  andi 0xff,r17,r16
ram:0008c9c4  mov r16,r15
ram:0008c9c6  zxb r15
ram:0008c9c8  st.b r15,0x0[r10]
ram:0008c9cc  movea 0x110,r0,r12
ram:0008c9d0  mov r12,r13
ram:0008c9d2  mul r25,r13,r0
ram:0008c9d6  mov r13,r14
ram:0008c9d8  movea 0x114,r28,r10
ram:0008c9dc  mov r14,r11
ram:0008c9de  add r10,r11
ram:0008c9e0  mov r11,r10
ram:0008c9e2  mov r27,r17
ram:0008c9e4  addi 0xd,r17,r16
ram:0008c9e8  mov r16,r15
ram:0008c9ea  add r29,r15
ram:0008c9ec  ld.hu 0x6[r10],r14
ram:0008c9f0  mov r14,r13
ram:0008c9f2  sar 0x8,r13
ram:0008c9f4  andi 0xff,r13,r12
ram:0008c9f8  mov r12,r11
ram:0008c9fa  zxb r11
ram:0008c9fc  st.b r11,0x0[r15]
ram:0008ca00  movea 0x110,r0,r16
ram:0008ca04  mov r16,r17
ram:0008ca06  mul r25,r17,r0
ram:0008ca0a  mov r17,r10
ram:0008ca0c  movea 0x114,r28,r14
ram:0008ca10  mov r10,r15
ram:0008ca12  add r14,r15
ram:0008ca14  mov r15,r10
ram:0008ca16  mov r27,r13
ram:0008ca18  addi 0xe,r13,r12
ram:0008ca1c  mov r12,r11
ram:0008ca1e  add r29,r11
ram:0008ca20  ld.hu 0x6[r10],r10
ram:0008ca24  andi 0xff,r10,r17
ram:0008ca28  mov r17,r16
ram:0008ca2a  zxb r16
ram:0008ca2c  st.b r16,0x0[r11]
ram:0008ca30  movea 0x110,r0,r13
ram:0008ca34  mov r13,r14
ram:0008ca36  mul r25,r14,r0
ram:0008ca3a  mov r14,r15
ram:0008ca3c  movea 0x114,r28,r11
ram:0008ca40  mov r15,r12
ram:0008ca42  add r11,r12
ram:0008ca44  mov r12,r6
ram:0008ca46  movea 0x1,sp,r7
ram:0008ca4a  jarl 0x0008a89a,lp
ram:0008ca4e  mov r10,r9
ram:0008ca50  mov r27,r10
ram:0008ca52  addi 0xf,r10,r17
ram:0008ca56  mov r17,r16
ram:0008ca58  add r29,r16
ram:0008ca5a  ld.bu 0x1[sp],r15
ram:0008ca5e  st.b r15,0x0[r16]
ram:0008ca62  mov r27,r14
ram:0008ca64  addi 0x10,r14,r13
ram:0008ca68  mov r13,r12
ram:0008ca6a  add r29,r12
ram:0008ca6c  mov r12,r6
ram:0008ca6e  mov r9,r7
ram:0008ca70  ld.bu 0x1[sp],r11
ram:0008ca74  mov r11,r10
ram:0008ca76  mov r10,r8
ram:0008ca78  jarl 0x000383ee,lp
ram:0008ca7c  mov r27,r17
ram:0008ca7e  addi 0x1,r17,r16
ram:0008ca82  mov r16,r15
ram:0008ca84  add r29,r15
ram:0008ca86  ld.bu 0x1[sp],r12
ram:0008ca8a  mov r12,r13
ram:0008ca8c  shl 0x1,r13
ram:0008ca8e  mov r13,r14
ram:0008ca90  addi 0xd,r14,r11
ram:0008ca94  mov r11,r10
ram:0008ca96  sar 0x8,r10
ram:0008ca98  andi 0xff,r10,r17
ram:0008ca9c  mov r17,r16
ram:0008ca9e  zxb r16
ram:0008caa0  st.b r16,0x0[r15]
ram:0008caa4  mov r27,r15
ram:0008caa6  addi 0x2,r15,r14
ram:0008caaa  mov r14,r13
ram:0008caac  add r29,r13
ram:0008caae  ld.bu 0x1[sp],r10
ram:0008cab2  mov r10,r11
ram:0008cab4  shl 0x1,r11
ram:0008cab6  mov r11,r12
ram:0008cab8  addi 0xd,r12,r17
ram:0008cabc  andi 0xff,r17,r16
ram:0008cac0  mov r16,r15
ram:0008cac2  zxb r15
ram:0008cac4  st.b r15,0x0[r13]
ram:0008cac8  ld.bu 0x1[sp],r12
ram:0008cacc  mov r12,r13
ram:0008cace  shl 0x1,r13
ram:0008cad0  mov r13,r14
ram:0008cad2  addi 0x10,r14,r11
ram:0008cad6  add r11,r27
ram:0008cad8  zxh r27
ram:0008cada  movea 0x110,r0,r16
ram:0008cade  mov r16,r17
ram:0008cae0  mul r25,r17,r0
ram:0008cae4  mov r17,r10
ram:0008cae6  movea 0x114,r28,r14
ram:0008caea  mov r10,r15
ram:0008caec  add r14,r15
ram:0008caee  mov r15,r6
ram:0008caf0  mov 0x0,r7
ram:0008caf2  jarl 0x0008a5c8,lp
ram:0008caf6  LAB_ram_0008caf6: add 0x1,r25
ram:0008caf8  zxh r25
ram:0008cafa  LAB_ram_0008cafa: mov r25,r13
ram:0008cafc  ld.bu 0x110[r28],r12
ram:0008cb00  cmp r12,r13
ram:0008cb02  bnc 0x0008cb08
ram:0008cb04  jr 0x0008c894
ram:0008cb08  LAB_ram_0008cb08: mov r27,r11
ram:0008cb0a  mov r11,r10
ram:0008cb0c  add r10,r26
ram:0008cb0e  zxh r26
ram:0008cb10  jr 0x0008cc88
ram:0008cb14  LAB_ram_0008cb14: ld.bu 0x2[sp],r17
ram:0008cb18  cmp r0,r17
ram:0008cb1a  be 0x0008cbec
ram:0008cb1c  movea 0x30,r0,r16
ram:0008cb20  st.b r16,0x0[r29]
ram:0008cb24  addi 0x1,r29,r15
ram:0008cb28  st.b r0,0x0[r15]
ram:0008cb2c  addi 0x2,r29,r14
ram:0008cb30  mov 0xa,r13
ram:0008cb32  st.b r13,0x0[r14]
ram:0008cb36  addi 0x3,r29,r12
ram:0008cb3a  ld.bu 0x3670[r28],r11
ram:0008cb3e  st.b r11,0x0[r12]
ram:0008cb42  addi 0x4,r29,r10
ram:0008cb46  ld.hu 0x3666[r28],r17
ram:0008cb4a  mov r17,r16
ram:0008cb4c  sar 0x8,r16
ram:0008cb4e  andi 0xff,r16,r15
ram:0008cb52  mov r15,r14
ram:0008cb54  zxb r14
ram:0008cb56  st.b r14,0x0[r10]
ram:0008cb5a  addi 0x5,r29,r13
ram:0008cb5e  ld.hu 0x3666[r28],r12
ram:0008cb62  andi 0xff,r12,r11
ram:0008cb66  mov r11,r10
ram:0008cb68  zxb r10
ram:0008cb6a  st.b r10,0x0[r13]
ram:0008cb6e  addi 0x6,r29,r17
ram:0008cb72  ld.bu 0x110[r28],r16
ram:0008cb76  addi -0x1,r16,r15
ram:0008cb7a  mov r15,r14
ram:0008cb7c  sar 0x8,r14
ram:0008cb7e  andi 0xff,r14,r13
ram:0008cb82  mov r13,r12
ram:0008cb84  zxb r12
ram:0008cb86  st.b r12,0x0[r17]
ram:0008cb8a  addi 0x7,r29,r11
ram:0008cb8e  ld.bu 0x110[r28],r10
ram:0008cb92  addi -0x1,r10,r17
ram:0008cb96  andi 0xff,r17,r16
ram:0008cb9a  mov r16,r15
ram:0008cb9c  zxb r15
ram:0008cb9e  st.b r15,0x0[r11]
ram:0008cba2  addi 0x8,r29,r14
ram:0008cba6  ld.hu 0x3668[r28],r13
ram:0008cbaa  mov r13,r12
ram:0008cbac  sar 0x8,r12
ram:0008cbae  andi 0xff,r12,r11
ram:0008cbb2  mov r11,r10
ram:0008cbb4  zxb r10
ram:0008cbb6  st.b r10,0x0[r14]
ram:0008cbba  addi 0x9,r29,r17
ram:0008cbbe  ld.hu 0x3668[r28],r16
ram:0008cbc2  andi 0xff,r16,r15
ram:0008cbc6  mov r15,r14
ram:0008cbc8  zxb r14
ram:0008cbca  st.b r14,0x0[r17]
ram:0008cbce  addi 0xa,r29,r13
ram:0008cbd2  st.b r0,0x0[r13]
ram:0008cbd6  addi 0xb,r29,r12
ram:0008cbda  st.b r0,0x0[r12]
ram:0008cbde  addi 0xc,r29,r11
ram:0008cbe2  st.b r0,0x0[r11]
ram:0008cbe6  add 0xd,r26
ram:0008cbe8  zxh r26
ram:0008cbea  br 0x0008cc88
ram:0008cbec  LAB_ram_0008cbec: mov r21,r10
ram:0008cbee  cmp r0,r10
ram:0008cbf0  be 0x0008cc88
ram:0008cbf2  movea 0x33,r0,r17
ram:0008cbf6  st.b r17,0x0[r29]
ram:0008cbfa  addi 0x3,r29,r16
ram:0008cbfe  ld.bu 0x3670[r28],r15
ram:0008cc02  st.b r15,0x0[r16]
ram:0008cc06  addi 0x4,r29,r14
ram:0008cc0a  ld.hu 0x3666[r28],r13
ram:0008cc0e  mov r13,r12
ram:0008cc10  sar 0x8,r12
ram:0008cc12  andi 0xff,r12,r11
ram:0008cc16  mov r11,r10
ram:0008cc18  zxb r10
ram:0008cc1a  st.b r10,0x0[r14]
ram:0008cc1e  addi 0x5,r29,r17
ram:0008cc22  ld.hu 0x3666[r28],r16
ram:0008cc26  andi 0xff,r16,r15
ram:0008cc2a  mov r15,r14
ram:0008cc2c  zxb r14
ram:0008cc2e  st.b r14,0x0[r17]
ram:0008cc32  addi 0x6,r29,r13
ram:0008cc36  st.b r0,0x0[r13]
ram:0008cc3a  addi 0x7,r29,r12
ram:0008cc3e  st.b r0,0x0[r12]
ram:0008cc42  addi 0x1,r29,r11
ram:0008cc46  st.b r0,0x0[r11]
ram:0008cc4a  addi 0x2,r29,r10
ram:0008cc4e  mov 0x5,r17
ram:0008cc50  st.b r17,0x0[r10]
ram:0008cc54  add 0x8,r26
ram:0008cc56  zxh r26
ram:0008cc58  ld.w 0x0[r28],r10
ram:0008cc5c  addi 0x10,r10,r10
ram:0008cc60  ld.h 0x0[r10],r15
ram:0008cc64  mov r15,r16
ram:0008cc66  add r28,r16
ram:0008cc68  mov r16,r6
ram:0008cc6a  mov r23,r14
ram:0008cc6c  mov r14,r8
ram:0008cc6e  mov r26,r13
ram:0008cc70  add r29,r13
ram:0008cc72  mov r13,r9
ram:0008cc74  mov 0xa,r7
ram:0008cc76  ld.w 0x4[r10],r12
ram:0008cc7a  mov 0x8cc82,lp
ram:0008cc80  jmp [r12]
ram:0008cc82  mov r10,r11
ram:0008cc84  add r11,r26
ram:0008cc86  zxh r26
ram:0008cc88  LAB_ram_0008cc88: ld.bu 0x3[sp],r11
ram:0008cc8c  cmp r0,r11
ram:0008cc8e  be 0x0008ccd2
ram:0008cc90  ld.bu 0x4[r28],r10
ram:0008cc94  st.b r10,0x0[r29]
ram:0008cc98  addi 0x1,r29,r17
ram:0008cc9c  ld.hu 0x6[r28],r16
ram:0008cca0  mov r16,r15
ram:0008cca2  sar 0x8,r15
ram:0008cca4  andi 0xff,r15,r14
ram:0008cca8  mov r14,r13
ram:0008ccaa  zxb r13
ram:0008ccac  mov r13,r12
ram:0008ccae  ori 0x8,r12,r11
ram:0008ccb2  mov r11,r10
ram:0008ccb4  zxb r10
ram:0008ccb6  st.b r10,0x0[r17]
ram:0008ccba  addi 0x2,r29,r17
ram:0008ccbe  ld.hu 0x6[r28],r16
ram:0008ccc2  andi 0xff,r16,r15
ram:0008ccc6  mov r15,r14
ram:0008ccc8  zxb r14
ram:0008ccca  st.b r14,0x0[r17]
ram:0008ccce  add 0x3,r26
ram:0008ccd0  zxh r26
ram:0008ccd2  LAB_ram_0008ccd2: mov r26,r13
ram:0008ccd4  mov r13,r11
ram:0008ccd6  zxh r11
ram:0008ccd8  mov r11,r10
ram:0008ccda  ld.w 0x2c[sp],lp
ram:0008ccde  ld.w 0x4[sp],r29
ram:0008cce2  ld.w 0x8[sp],r28
ram:0008cce6  ld.w 0xc[sp],r27
ram:0008ccea  ld.w 0x10[sp],r26
ram:0008ccee  ld.w 0x14[sp],r25
ram:0008ccf2  ld.w 0x18[sp],r24
ram:0008ccf6  ld.w 0x1c[sp],r23
ram:0008ccfa  ld.w 0x20[sp],r22
ram:0008ccfe  ld.w 0x24[sp],r21
ram:0008cd02  ld.w 0x28[sp],r20
ram:0008cd06  addi 0x30,sp,sp
ram:0008cd0a  jmp [lp]
*/
