// FUN_ram_0008d16a @ ram:0008d16a  (2536 bytes)

uint FUN_ram_0008d16a(int *param_1,uint param_2,undefined1 param_3,undefined1 *param_4)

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
        uVar8 = FUN_ram_0008b6e0(param_1 + uVar13 * 0x44 + 0x6e9,&bStack_2f);
        param_4[uVar12 + 9] = bStack_2f;
        FUN_ram_00038e32(param_4 + uVar12 + 10,uVar8,bStack_2f);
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
      FUN_ram_00038e32(param_4 + 8,param_1 + 3,*(undefined1 *)((int)param_1 + 5));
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
        uVar8 = FUN_ram_0008b6e0(param_1 + uVar12 * 0x44 + 0x45,&bStack_2f);
        param_4[uVar14 + 0xf] = bStack_2f;
        FUN_ram_00038e32(param_4 + uVar14 + 0x10,uVar8,bStack_2f);
        uVar14 = uVar14 + (uint)bStack_2f * 2 + 3 & 0xffff;
        FUN_ram_0008b40e(param_1 + uVar12 * 0x44 + 0x45,0);
        uVar12 = uVar12 + 1 & 0xffff;
      }
      param_4[1] = (char)(uVar14 + 10 >> 8);
      param_4[2] = (char)uVar14 + '\n';
      uVar13 = uVar13 + uVar14 + 0xd & 0xffff;
    }
    else if (bVar6) {
      uVar14 = 0;
      for (uVar12 = 0; uVar12 < *(byte *)(param_1 + 0x44); uVar12 = uVar12 + 1 & 0xffff) {
        iVar9 = FUN_ram_0008b402(param_1 + uVar12 * 0x44 + 0x45);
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
          uVar8 = FUN_ram_0008b6e0(param_1 + uVar12 * 0x44 + 0x45,&bStack_2f);
          param_4[uVar14 + 0xf] = bStack_2f;
          FUN_ram_00038e32(param_4 + uVar14 + 0x10,uVar8,bStack_2f);
          param_4[uVar14 + 1] = (char)((uint)bStack_2f * 2 + 0xd >> 8);
          param_4[uVar14 + 2] = bStack_2f * '\x02' + '\r';
          uVar14 = uVar14 + (uint)bStack_2f * 2 + 0x10 & 0xffff;
          FUN_ram_0008b40e(param_1 + uVar12 * 0x44 + 0x45,0);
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
ram:0008d16a  addi -0x30,sp,sp
ram:0008d16e  st.w lp,0x2c[sp]
ram:0008d172  st.w r20,0x28[sp]
ram:0008d176  st.w r21,0x24[sp]
ram:0008d17a  st.w r22,0x20[sp]
ram:0008d17e  st.w r23,0x1c[sp]
ram:0008d182  st.w r24,0x18[sp]
ram:0008d186  st.w r25,0x14[sp]
ram:0008d18a  st.w r26,0x10[sp]
ram:0008d18e  st.w r27,0xc[sp]
ram:0008d192  st.w r28,0x8[sp]
ram:0008d196  st.w r29,0x4[sp]
ram:0008d19a  mov r6,r28
ram:0008d19c  mov r8,r23
ram:0008d19e  zxb r23
ram:0008d1a0  mov r9,r29
ram:0008d1a2  mov 0x0,r26
ram:0008d1a4  mov 0x0,r24
ram:0008d1a6  mov 0x0,r9
ram:0008d1a8  mov 0x0,r22
ram:0008d1aa  mov 0x0,r21
ram:0008d1ac  mov 0x0,r19
ram:0008d1ae  st.b r19,0x3[sp]
ram:0008d1b2  mov 0x0,r20
ram:0008d1b4  mov 0x0,r19
ram:0008d1b6  st.b r19,0x2[sp]
ram:0008d1ba  mov r7,r10
ram:0008d1bc  cmp 0xb,r10
ram:0008d1be  bnc 0x0008d1ce
ram:0008d1c0  cmp 0x1,r10
ram:0008d1c2  be 0x0008d1fa
ram:0008d1c4  cmp 0x3,r10
ram:0008d1c6  be 0x0008d1da
ram:0008d1c8  cmp 0xa,r10
ram:0008d1ca  be 0x0008d204
ram:0008d1cc  br 0x0008d23e
ram:0008d1ce  LAB_ram_0008d1ce: cmp 0xc,r10
ram:0008d1d0  bc 0x0008d208
ram:0008d1d2  be 0x0008d218
ram:0008d1d4  cmp 0xd,r10
ram:0008d1d6  be 0x0008d1ea
ram:0008d1d8  br 0x0008d23e
ram:0008d1da  LAB_ram_0008d1da: ld.bu 0x8[r28],r17
ram:0008d1de  cmp r0,r17
ram:0008d1e0  be 0x0008d23e
ram:0008d1e2  mov 0x1,r24
ram:0008d1e4  st.b r0,0x8[r28]
ram:0008d1e8  br 0x0008d23e
ram:0008d1ea  LAB_ram_0008d1ea: ld.bu 0x3662[r28],r16
ram:0008d1ee  cmp r0,r16
ram:0008d1f0  be 0x0008d23e
ram:0008d1f2  mov 0x1,r21
ram:0008d1f4  st.b r0,0x3662[r28]
ram:0008d1f8  br 0x0008d23e
ram:0008d1fa  LAB_ram_0008d1fa: mov 0x1,r24
ram:0008d1fc  mov 0x1,r15
ram:0008d1fe  st.b r15,0x3663[r28]
ram:0008d202  br 0x0008d23e
ram:0008d204  LAB_ram_0008d204: mov 0x1,r20
ram:0008d206  br 0x0008d23e
ram:0008d208  LAB_ram_0008d208: ld.bu 0x3663[r28],r14
ram:0008d20c  cmp r0,r14
ram:0008d20e  be 0x0008d23e
ram:0008d210  mov 0x1,r9
ram:0008d212  st.b r0,0x3663[r28]
ram:0008d216  br 0x0008d23e
ram:0008d218  LAB_ram_0008d218: ld.bu 0x3661[r28],r13
ram:0008d21c  cmp r0,r13
ram:0008d21e  be 0x0008d22c
ram:0008d220  mov 0x1,r22
ram:0008d222  st.b r0,0x3664[r28]
ram:0008d226  st.b r0,0x3661[r28]
ram:0008d22a  br 0x0008d23e
ram:0008d22c  LAB_ram_0008d22c: ld.bu 0x3664[r28],r12
ram:0008d230  cmp r0,r12
ram:0008d232  be 0x0008d23e
ram:0008d234  st.b r0,0x3664[r28]
ram:0008d238  mov 0x1,r19
ram:0008d23a  st.b r19,0x2[sp]
ram:0008d23e  LAB_ram_0008d23e: mov 0x0,r26
ram:0008d240  ld.bu 0x110[r28],r11
ram:0008d244  cmp r0,r11
ram:0008d246  bh 0x0008d24c
ram:0008d248  jr 0x0008db18
ram:0008d24c  LAB_ram_0008d24c: mov r9,r10
ram:0008d24e  cmp r0,r10
ram:0008d250  bne 0x0008d256
ram:0008d252  jr 0x0008d3bc
ram:0008d256  LAB_ram_0008d256: movea 0x31,r0,r17
ram:0008d25a  st.b r17,0x0[r29]
ram:0008d25e  addi 0x3,r29,r16
ram:0008d262  ld.bu 0x3670[r28],r15
ram:0008d266  st.b r15,0x0[r16]
ram:0008d26a  addi 0x4,r29,r14
ram:0008d26e  ld.hu 0x3666[r28],r13
ram:0008d272  mov r13,r12
ram:0008d274  sar 0x8,r12
ram:0008d276  andi 0xff,r12,r11
ram:0008d27a  mov r11,r10
ram:0008d27c  zxb r10
ram:0008d27e  st.b r10,0x0[r14]
ram:0008d282  addi 0x5,r29,r17
ram:0008d286  ld.hu 0x3666[r28],r16
ram:0008d28a  andi 0xff,r16,r15
ram:0008d28e  mov r15,r14
ram:0008d290  zxb r14
ram:0008d292  st.b r14,0x0[r17]
ram:0008d296  addi 0x6,r29,r13
ram:0008d29a  ld.bu 0x366e[r28],r12
ram:0008d29e  ld.bu 0x110[r28],r11
ram:0008d2a2  cmp r12,r11
ram:0008d2a4  cmovge r12,r11,r10
ram:0008d2a8  st.b r10,0x0[r13]
ram:0008d2ac  mov 0x0,r27
ram:0008d2ae  mov 0x0,r25
ram:0008d2b0  br 0x0008d378
ram:0008d2b2  LAB_ram_0008d2b2: movea 0x110,r0,r15
ram:0008d2b6  mov r15,r16
ram:0008d2b8  mul r25,r16,r0
ram:0008d2bc  mov r16,r17
ram:0008d2be  movea 0x114,r28,r13
ram:0008d2c2  mov r17,r14
ram:0008d2c4  add r13,r14
ram:0008d2c6  mov r14,r13
ram:0008d2c8  mov r27,r12
ram:0008d2ca  addi 0x7,r12,r11
ram:0008d2ce  mov r11,r10
ram:0008d2d0  add r29,r10
ram:0008d2d2  ld.hu 0x6[r13],r17
ram:0008d2d6  mov r17,r16
ram:0008d2d8  sar 0x8,r16
ram:0008d2da  andi 0xff,r16,r15
ram:0008d2de  mov r15,r14
ram:0008d2e0  zxb r14
ram:0008d2e2  st.b r14,0x0[r10]
ram:0008d2e6  movea 0x110,r0,r11
ram:0008d2ea  mov r11,r12
ram:0008d2ec  mul r25,r12,r0
ram:0008d2f0  mov r12,r13
ram:0008d2f2  movea 0x114,r28,r17
ram:0008d2f6  mov r13,r10
ram:0008d2f8  add r17,r10
ram:0008d2fa  mov r10,r13
ram:0008d2fc  mov r27,r16
ram:0008d2fe  addi 0x8,r16,r15
ram:0008d302  mov r15,r14
ram:0008d304  add r29,r14
ram:0008d306  ld.hu 0x6[r13],r13
ram:0008d30a  andi 0xff,r13,r12
ram:0008d30e  mov r12,r11
ram:0008d310  zxb r11
ram:0008d312  st.b r11,0x0[r14]
ram:0008d316  movea 0x110,r0,r16
ram:0008d31a  mov r16,r17
ram:0008d31c  mul r25,r17,r0
ram:0008d320  mov r17,r10
ram:0008d322  movea 0x1ba4,r28,r14
ram:0008d326  mov r10,r15
ram:0008d328  add r14,r15
ram:0008d32a  mov r15,r6
ram:0008d32c  movea 0x1,sp,r7
ram:0008d330  jarl 0x0008b6e0,lp
ram:0008d334  mov r10,r9
ram:0008d336  mov r27,r13
ram:0008d338  addi 0x9,r13,r12
ram:0008d33c  mov r12,r11
ram:0008d33e  add r29,r11
ram:0008d340  ld.bu 0x1[sp],r10
ram:0008d344  st.b r10,0x0[r11]
ram:0008d348  mov r27,r17
ram:0008d34a  addi 0xa,r17,r16
ram:0008d34e  mov r16,r15
ram:0008d350  add r29,r15
ram:0008d352  mov r15,r6
ram:0008d354  mov r9,r7
ram:0008d356  ld.bu 0x1[sp],r14
ram:0008d35a  mov r14,r13
ram:0008d35c  mov r13,r8
ram:0008d35e  jarl 0x00038e32,lp
ram:0008d362  ld.bu 0x1[sp],r10
ram:0008d366  mov r10,r11
ram:0008d368  shl 0x1,r11
ram:0008d36a  mov r11,r12
ram:0008d36c  addi 0x3,r12,r17
ram:0008d370  add r17,r27
ram:0008d372  zxh r27
ram:0008d374  add 0x1,r25
ram:0008d376  zxh r25
ram:0008d378  LAB_ram_0008d378: mov r25,r16
ram:0008d37a  ld.bu 0x366e[r28],r15
ram:0008d37e  cmp r15,r16
ram:0008d380  bc 0x0008d2b2
ram:0008d382  addi 0x1,r29,r14
ram:0008d386  mov r27,r13
ram:0008d388  addi 0x4,r13,r12
ram:0008d38c  mov r12,r11
ram:0008d38e  sar 0x8,r11
ram:0008d390  andi 0xff,r11,r10
ram:0008d394  mov r10,r17
ram:0008d396  zxb r17
ram:0008d398  st.b r17,0x0[r14]
ram:0008d39c  addi 0x2,r29,r16
ram:0008d3a0  mov r27,r15
ram:0008d3a2  addi 0x4,r15,r14
ram:0008d3a6  andi 0xff,r14,r13
ram:0008d3aa  mov r13,r12
ram:0008d3ac  zxb r12
ram:0008d3ae  st.b r12,0x0[r16]
ram:0008d3b2  mov r27,r11
ram:0008d3b4  addi 0x7,r11,r10
ram:0008d3b8  add r10,r26
ram:0008d3ba  zxh r26
ram:0008d3bc  LAB_ram_0008d3bc: mov r24,r17
ram:0008d3be  cmp r0,r17
ram:0008d3c0  be 0x0008d472
ram:0008d3c2  ld.bu 0x4[r28],r16
ram:0008d3c6  st.b r16,0x0[r29]
ram:0008d3ca  addi 0x1,r29,r15
ram:0008d3ce  ld.hu 0x6[r28],r14
ram:0008d3d2  mov r14,r13
ram:0008d3d4  sar 0x8,r13
ram:0008d3d6  andi 0xff,r13,r12
ram:0008d3da  mov r12,r11
ram:0008d3dc  zxb r11
ram:0008d3de  st.b r11,0x0[r15]
ram:0008d3e2  addi 0x2,r29,r10
ram:0008d3e6  ld.hu 0x6[r28],r17
ram:0008d3ea  andi 0xff,r17,r16
ram:0008d3ee  mov r16,r15
ram:0008d3f0  zxb r15
ram:0008d3f2  st.b r15,0x0[r10]
ram:0008d3f6  addi 0x3,r29,r14
ram:0008d3fa  ld.bu 0x5[r28],r13
ram:0008d3fe  addi 0x2,r13,r12
ram:0008d402  mov r12,r11
ram:0008d404  zxb r11
ram:0008d406  st.b r11,0x0[r14]
ram:0008d40a  addi 0x4,r29,r10
ram:0008d40e  ld.hu 0x3666[r28],r17
ram:0008d412  mov r17,r16
ram:0008d414  sar 0x8,r16
ram:0008d416  andi 0xff,r16,r15
ram:0008d41a  mov r15,r14
ram:0008d41c  zxb r14
ram:0008d41e  st.b r14,0x0[r10]
ram:0008d422  addi 0x5,r29,r13
ram:0008d426  ld.hu 0x3666[r28],r12
ram:0008d42a  andi 0xff,r12,r11
ram:0008d42e  mov r11,r10
ram:0008d430  zxb r10
ram:0008d432  st.b r10,0x0[r13]
ram:0008d436  addi 0x6,r29,r17
ram:0008d43a  st.b r0,0x0[r17]
ram:0008d43e  addi 0x7,r29,r16
ram:0008d442  ld.bu 0x5[r28],r15
ram:0008d446  st.b r15,0x0[r16]
ram:0008d44a  addi 0x8,r29,r14
ram:0008d44e  mov r14,r6
ram:0008d450  movea 0xc,r28,r7
ram:0008d454  ld.bu 0x5[r28],r13
ram:0008d458  mov r13,r12
ram:0008d45a  mov r12,r8
ram:0008d45c  jarl 0x00038e32,lp
ram:0008d460  ld.bu 0x5[r28],r17
ram:0008d464  mov r17,r10
ram:0008d466  shl 0x1,r10
ram:0008d468  mov r10,r11
ram:0008d46a  addi 0x8,r11,r16
ram:0008d46e  add r16,r26
ram:0008d470  zxh r26
ram:0008d472  LAB_ram_0008d472: mov r20,r15
ram:0008d474  cmp r0,r15
ram:0008d476  bne 0x0008d47c
ram:0008d478  jr 0x0008d6c8
ram:0008d47c  LAB_ram_0008d47c: movea 0x30,r0,r14
ram:0008d480  st.b r14,0x0[r29]
ram:0008d484  addi 0x3,r29,r13
ram:0008d488  ld.bu 0x3670[r28],r12
ram:0008d48c  st.b r12,0x0[r13]
ram:0008d490  addi 0x4,r29,r11
ram:0008d494  ld.hu 0x3666[r28],r10
ram:0008d498  mov r10,r17
ram:0008d49a  sar 0x8,r17
ram:0008d49c  andi 0xff,r17,r16
ram:0008d4a0  mov r16,r15
ram:0008d4a2  zxb r15
ram:0008d4a4  st.b r15,0x0[r11]
ram:0008d4a8  addi 0x5,r29,r14
ram:0008d4ac  ld.hu 0x3666[r28],r13
ram:0008d4b0  andi 0xff,r13,r12
ram:0008d4b4  mov r12,r11
ram:0008d4b6  zxb r11
ram:0008d4b8  st.b r11,0x0[r14]
ram:0008d4bc  addi 0x6,r29,r10
ram:0008d4c0  ld.bu 0x110[r28],r17
ram:0008d4c4  addi -0x1,r17,r16
ram:0008d4c8  mov r16,r15
ram:0008d4ca  sar 0x8,r15
ram:0008d4cc  andi 0xff,r15,r14
ram:0008d4d0  mov r14,r13
ram:0008d4d2  zxb r13
ram:0008d4d4  st.b r13,0x0[r10]
ram:0008d4d8  addi 0x7,r29,r12
ram:0008d4dc  ld.bu 0x110[r28],r11
ram:0008d4e0  addi -0x1,r11,r10
ram:0008d4e4  andi 0xff,r10,r17
ram:0008d4e8  mov r17,r16
ram:0008d4ea  zxb r16
ram:0008d4ec  st.b r16,0x0[r12]
ram:0008d4f0  addi 0x8,r29,r15
ram:0008d4f4  ld.hu 0x3668[r28],r14
ram:0008d4f8  mov r14,r13
ram:0008d4fa  sar 0x8,r13
ram:0008d4fc  andi 0xff,r13,r12
ram:0008d500  mov r12,r11
ram:0008d502  zxb r11
ram:0008d504  st.b r11,0x0[r15]
ram:0008d508  addi 0x9,r29,r10
ram:0008d50c  ld.hu 0x3668[r28],r17
ram:0008d510  andi 0xff,r17,r16
ram:0008d514  mov r16,r15
ram:0008d516  zxb r15
ram:0008d518  st.b r15,0x0[r10]
ram:0008d51c  ld.bu 0x366f[r28],r14
ram:0008d520  ld.hu 0x366c[r28],r13
ram:0008d524  mov r13,r12
ram:0008d526  add r14,r12
ram:0008d528  ld.bu 0x110[r28],r11
ram:0008d52c  cmp r11,r12
ram:0008d52e  ble 0x0008d53e
ram:0008d530  ld.bu 0x110[r28],r10
ram:0008d534  ld.hu 0x366c[r28],r17
ram:0008d538  mov r10,r11
ram:0008d53a  sub r17,r11
ram:0008d53c  br 0x0008d542
ram:0008d53e  LAB_ram_0008d53e: ld.bu 0x366f[r28],r11
ram:0008d542  LAB_ram_0008d542: addi 0xa,r29,r16
ram:0008d546  mov r11,r15
ram:0008d548  zxb r15
ram:0008d54a  st.b r15,0x0[r16]
ram:0008d54e  addi 0xb,r29,r14
ram:0008d552  ld.hu 0x366c[r28],r13
ram:0008d556  mov r13,r12
ram:0008d558  sar 0x8,r12
ram:0008d55a  andi 0xff,r12,r11
ram:0008d55e  mov r11,r10
ram:0008d560  zxb r10
ram:0008d562  st.b r10,0x0[r14]
ram:0008d566  addi 0xc,r29,r17
ram:0008d56a  ld.hu 0x366c[r28],r16
ram:0008d56e  andi 0xff,r16,r15
ram:0008d572  mov r15,r14
ram:0008d574  zxb r14
ram:0008d576  st.b r14,0x0[r17]
ram:0008d57a  mov 0x0,r27
ram:0008d57c  ld.hu 0x366c[r28],r25
ram:0008d580  br 0x0008d664
ram:0008d582  LAB_ram_0008d582: movea 0x110,r0,r11
ram:0008d586  mov r11,r12
ram:0008d588  mul r25,r12,r0
ram:0008d58c  mov r12,r13
ram:0008d58e  movea 0x114,r28,r17
ram:0008d592  mov r13,r10
ram:0008d594  add r17,r10
ram:0008d596  mov r10,r13
ram:0008d598  mov r27,r16
ram:0008d59a  addi 0xd,r16,r15
ram:0008d59e  mov r15,r14
ram:0008d5a0  add r29,r14
ram:0008d5a2  ld.hu 0x6[r13],r13
ram:0008d5a6  mov r13,r12
ram:0008d5a8  sar 0x8,r12
ram:0008d5aa  andi 0xff,r12,r11
ram:0008d5ae  mov r11,r10
ram:0008d5b0  zxb r10
ram:0008d5b2  st.b r10,0x0[r14]
ram:0008d5b6  movea 0x110,r0,r15
ram:0008d5ba  mov r15,r16
ram:0008d5bc  mul r25,r16,r0
ram:0008d5c0  mov r16,r17
ram:0008d5c2  movea 0x114,r28,r13
ram:0008d5c6  mov r17,r14
ram:0008d5c8  add r13,r14
ram:0008d5ca  mov r14,r13
ram:0008d5cc  mov r27,r12
ram:0008d5ce  addi 0xe,r12,r11
ram:0008d5d2  mov r11,r10
ram:0008d5d4  add r29,r10
ram:0008d5d6  ld.hu 0x6[r13],r17
ram:0008d5da  andi 0xff,r17,r16
ram:0008d5de  mov r16,r15
ram:0008d5e0  zxb r15
ram:0008d5e2  st.b r15,0x0[r10]
ram:0008d5e6  movea 0x110,r0,r12
ram:0008d5ea  mov r12,r13
ram:0008d5ec  mul r25,r13,r0
ram:0008d5f0  mov r13,r14
ram:0008d5f2  movea 0x114,r28,r10
ram:0008d5f6  mov r14,r11
ram:0008d5f8  add r10,r11
ram:0008d5fa  mov r11,r6
ram:0008d5fc  movea 0x1,sp,r7
ram:0008d600  jarl 0x0008b6e0,lp
ram:0008d604  mov r10,r9
ram:0008d606  mov r27,r17
ram:0008d608  addi 0xf,r17,r16
ram:0008d60c  mov r16,r15
ram:0008d60e  add r29,r15
ram:0008d610  ld.bu 0x1[sp],r14
ram:0008d614  st.b r14,0x0[r15]
ram:0008d618  mov r27,r13
ram:0008d61a  addi 0x10,r13,r12
ram:0008d61e  mov r12,r11
ram:0008d620  add r29,r11
ram:0008d622  mov r11,r6
ram:0008d624  mov r9,r7
ram:0008d626  ld.bu 0x1[sp],r10
ram:0008d62a  mov r10,r17
ram:0008d62c  mov r17,r8
ram:0008d62e  jarl 0x00038e32,lp
ram:0008d632  ld.bu 0x1[sp],r14
ram:0008d636  mov r14,r15
ram:0008d638  shl 0x1,r15
ram:0008d63a  mov r15,r16
ram:0008d63c  addi 0x3,r16,r13
ram:0008d640  add r13,r27
ram:0008d642  zxh r27
ram:0008d644  movea 0x110,r0,r10
ram:0008d648  mov r10,r11
ram:0008d64a  mul r25,r11,r0
ram:0008d64e  mov r11,r12
ram:0008d650  movea 0x114,r28,r16
ram:0008d654  mov r12,r17
ram:0008d656  add r16,r17
ram:0008d658  mov r17,r6
ram:0008d65a  mov 0x0,r7
ram:0008d65c  jarl 0x0008b40e,lp
ram:0008d660  add 0x1,r25
ram:0008d662  zxh r25
ram:0008d664  LAB_ram_0008d664: mov r25,r15
ram:0008d666  addi -0x19,r15,r0
ram:0008d66a  bc 0x0008d67c
ram:0008d66c  addi 0xa,r29,r14
ram:0008d670  ld.bu 0x0[r14],r13
ram:0008d674  ld.hu 0x366c[r28],r12
ram:0008d678  add r13,r12
ram:0008d67a  br 0x0008d680
ram:0008d67c  LAB_ram_0008d67c: movea 0x19,r0,r12
ram:0008d680  LAB_ram_0008d680: mov r25,r11
ram:0008d682  cmp r12,r11
ram:0008d684  bge 0x0008d68a
ram:0008d686  jr 0x0008d582
ram:0008d68a  LAB_ram_0008d68a: addi 0x1,r29,r10
ram:0008d68e  mov r27,r17
ram:0008d690  addi 0xa,r17,r16
ram:0008d694  mov r16,r15
ram:0008d696  sar 0x8,r15
ram:0008d698  andi 0xff,r15,r14
ram:0008d69c  mov r14,r13
ram:0008d69e  zxb r13
ram:0008d6a0  st.b r13,0x0[r10]
ram:0008d6a4  addi 0x2,r29,r12
ram:0008d6a8  mov r27,r11
ram:0008d6aa  addi 0xa,r11,r10
ram:0008d6ae  andi 0xff,r10,r17
ram:0008d6b2  mov r17,r16
ram:0008d6b4  zxb r16
ram:0008d6b6  st.b r16,0x0[r12]
ram:0008d6ba  mov r27,r15
ram:0008d6bc  addi 0xd,r15,r14
ram:0008d6c0  add r14,r26
ram:0008d6c2  zxh r26
ram:0008d6c4  jr 0x0008dace
ram:0008d6c8  LAB_ram_0008d6c8: mov r22,r13
ram:0008d6ca  cmp r0,r13
ram:0008d6cc  bne 0x0008d6d2
ram:0008d6ce  jr 0x0008d95a
ram:0008d6d2  LAB_ram_0008d6d2: mov 0x0,r27
ram:0008d6d4  mov 0x0,r25
ram:0008d6d6  jr 0x0008d940
ram:0008d6da  LAB_ram_0008d6da: movea 0x110,r0,r10
ram:0008d6de  mov r10,r11
ram:0008d6e0  mul r25,r11,r0
ram:0008d6e4  mov r11,r12
ram:0008d6e6  movea 0x114,r28,r16
ram:0008d6ea  mov r12,r17
ram:0008d6ec  add r16,r17
ram:0008d6ee  mov r17,r6
ram:0008d6f0  jarl 0x0008b402,lp
ram:0008d6f4  mov r10,r11
ram:0008d6f6  cmp r0,r11
ram:0008d6f8  bne 0x0008d6fe
ram:0008d6fa  jr 0x0008d93c
ram:0008d6fe  LAB_ram_0008d6fe: mov r27,r15
ram:0008d700  mov r15,r14
ram:0008d702  add r29,r14
ram:0008d704  movea 0x32,r0,r13
ram:0008d708  st.b r13,0x0[r14]
ram:0008d70c  mov r27,r12
ram:0008d70e  addi 0x3,r12,r11
ram:0008d712  mov r11,r10
ram:0008d714  add r29,r10
ram:0008d716  ld.bu 0x3670[r28],r17
ram:0008d71a  st.b r17,0x0[r10]
ram:0008d71e  mov r27,r16
ram:0008d720  addi 0x4,r16,r15
ram:0008d724  mov r15,r14
ram:0008d726  add r29,r14
ram:0008d728  ld.hu 0x3666[r28],r13
ram:0008d72c  mov r13,r12
ram:0008d72e  sar 0x8,r12
ram:0008d730  andi 0xff,r12,r11
ram:0008d734  mov r11,r10
ram:0008d736  zxb r10
ram:0008d738  st.b r10,0x0[r14]
ram:0008d73c  mov r27,r17
ram:0008d73e  addi 0x5,r17,r16
ram:0008d742  mov r16,r15
ram:0008d744  add r29,r15
ram:0008d746  ld.hu 0x3666[r28],r14
ram:0008d74a  andi 0xff,r14,r13
ram:0008d74e  mov r13,r12
ram:0008d750  zxb r12
ram:0008d752  st.b r12,0x0[r15]
ram:0008d756  mov r27,r11
ram:0008d758  addi 0x6,r11,r10
ram:0008d75c  mov r10,r17
ram:0008d75e  add r29,r17
ram:0008d760  ld.bu 0x110[r28],r16
ram:0008d764  addi -0x1,r16,r15
ram:0008d768  mov r15,r14
ram:0008d76a  sar 0x8,r14
ram:0008d76c  andi 0xff,r14,r13
ram:0008d770  mov r13,r12
ram:0008d772  zxb r12
ram:0008d774  st.b r12,0x0[r17]
ram:0008d778  mov r27,r11
ram:0008d77a  addi 0x7,r11,r10
ram:0008d77e  mov r10,r17
ram:0008d780  add r29,r17
ram:0008d782  ld.bu 0x110[r28],r16
ram:0008d786  addi -0x1,r16,r15
ram:0008d78a  andi 0xff,r15,r14
ram:0008d78e  mov r14,r13
ram:0008d790  zxb r13
ram:0008d792  st.b r13,0x0[r17]
ram:0008d796  mov r27,r12
ram:0008d798  addi 0x8,r12,r11
ram:0008d79c  mov r11,r10
ram:0008d79e  add r29,r10
ram:0008d7a0  ld.hu 0x3668[r28],r17
ram:0008d7a4  mov r17,r16
ram:0008d7a6  sar 0x8,r16
ram:0008d7a8  andi 0xff,r16,r15
ram:0008d7ac  mov r15,r14
ram:0008d7ae  zxb r14
ram:0008d7b0  st.b r14,0x0[r10]
ram:0008d7b4  mov r27,r13
ram:0008d7b6  addi 0x9,r13,r12
ram:0008d7ba  mov r12,r11
ram:0008d7bc  add r29,r11
ram:0008d7be  ld.hu 0x3668[r28],r10
ram:0008d7c2  andi 0xff,r10,r17
ram:0008d7c6  mov r17,r16
ram:0008d7c8  zxb r16
ram:0008d7ca  st.b r16,0x0[r11]
ram:0008d7ce  mov r27,r15
ram:0008d7d0  addi 0xa,r15,r14
ram:0008d7d4  mov r14,r13
ram:0008d7d6  add r29,r13
ram:0008d7d8  mov 0x1,r12
ram:0008d7da  st.b r12,0x0[r13]
ram:0008d7de  mov r27,r11
ram:0008d7e0  addi 0xb,r11,r10
ram:0008d7e4  mov r10,r17
ram:0008d7e6  add r29,r17
ram:0008d7e8  mov r25,r16
ram:0008d7ea  mov r16,r15
ram:0008d7ec  sar 0x8,r15
ram:0008d7ee  andi 0xff,r15,r14
ram:0008d7f2  mov r14,r13
ram:0008d7f4  zxb r13
ram:0008d7f6  st.b r13,0x0[r17]
ram:0008d7fa  mov r27,r12
ram:0008d7fc  addi 0xc,r12,r11
ram:0008d800  mov r11,r10
ram:0008d802  add r29,r10
ram:0008d804  mov r25,r17
ram:0008d806  andi 0xff,r17,r16
ram:0008d80a  mov r16,r15
ram:0008d80c  zxb r15
ram:0008d80e  st.b r15,0x0[r10]
ram:0008d812  movea 0x110,r0,r12
ram:0008d816  mov r12,r13
ram:0008d818  mul r25,r13,r0
ram:0008d81c  mov r13,r14
ram:0008d81e  movea 0x114,r28,r10
ram:0008d822  mov r14,r11
ram:0008d824  add r10,r11
ram:0008d826  mov r11,r10
ram:0008d828  mov r27,r17
ram:0008d82a  addi 0xd,r17,r16
ram:0008d82e  mov r16,r15
ram:0008d830  add r29,r15
ram:0008d832  ld.hu 0x6[r10],r14
ram:0008d836  mov r14,r13
ram:0008d838  sar 0x8,r13
ram:0008d83a  andi 0xff,r13,r12
ram:0008d83e  mov r12,r11
ram:0008d840  zxb r11
ram:0008d842  st.b r11,0x0[r15]
ram:0008d846  movea 0x110,r0,r16
ram:0008d84a  mov r16,r17
ram:0008d84c  mul r25,r17,r0
ram:0008d850  mov r17,r10
ram:0008d852  movea 0x114,r28,r14
ram:0008d856  mov r10,r15
ram:0008d858  add r14,r15
ram:0008d85a  mov r15,r10
ram:0008d85c  mov r27,r13
ram:0008d85e  addi 0xe,r13,r12
ram:0008d862  mov r12,r11
ram:0008d864  add r29,r11
ram:0008d866  ld.hu 0x6[r10],r10
ram:0008d86a  andi 0xff,r10,r17
ram:0008d86e  mov r17,r16
ram:0008d870  zxb r16
ram:0008d872  st.b r16,0x0[r11]
ram:0008d876  movea 0x110,r0,r13
ram:0008d87a  mov r13,r14
ram:0008d87c  mul r25,r14,r0
ram:0008d880  mov r14,r15
ram:0008d882  movea 0x114,r28,r11
ram:0008d886  mov r15,r12
ram:0008d888  add r11,r12
ram:0008d88a  mov r12,r6
ram:0008d88c  movea 0x1,sp,r7
ram:0008d890  jarl 0x0008b6e0,lp
ram:0008d894  mov r10,r9
ram:0008d896  mov r27,r10
ram:0008d898  addi 0xf,r10,r17
ram:0008d89c  mov r17,r16
ram:0008d89e  add r29,r16
ram:0008d8a0  ld.bu 0x1[sp],r15
ram:0008d8a4  st.b r15,0x0[r16]
ram:0008d8a8  mov r27,r14
ram:0008d8aa  addi 0x10,r14,r13
ram:0008d8ae  mov r13,r12
ram:0008d8b0  add r29,r12
ram:0008d8b2  mov r12,r6
ram:0008d8b4  mov r9,r7
ram:0008d8b6  ld.bu 0x1[sp],r11
ram:0008d8ba  mov r11,r10
ram:0008d8bc  mov r10,r8
ram:0008d8be  jarl 0x00038e32,lp
ram:0008d8c2  mov r27,r17
ram:0008d8c4  addi 0x1,r17,r16
ram:0008d8c8  mov r16,r15
ram:0008d8ca  add r29,r15
ram:0008d8cc  ld.bu 0x1[sp],r12
ram:0008d8d0  mov r12,r13
ram:0008d8d2  shl 0x1,r13
ram:0008d8d4  mov r13,r14
ram:0008d8d6  addi 0xd,r14,r11
ram:0008d8da  mov r11,r10
ram:0008d8dc  sar 0x8,r10
ram:0008d8de  andi 0xff,r10,r17
ram:0008d8e2  mov r17,r16
ram:0008d8e4  zxb r16
ram:0008d8e6  st.b r16,0x0[r15]
ram:0008d8ea  mov r27,r15
ram:0008d8ec  addi 0x2,r15,r14
ram:0008d8f0  mov r14,r13
ram:0008d8f2  add r29,r13
ram:0008d8f4  ld.bu 0x1[sp],r10
ram:0008d8f8  mov r10,r11
ram:0008d8fa  shl 0x1,r11
ram:0008d8fc  mov r11,r12
ram:0008d8fe  addi 0xd,r12,r17
ram:0008d902  andi 0xff,r17,r16
ram:0008d906  mov r16,r15
ram:0008d908  zxb r15
ram:0008d90a  st.b r15,0x0[r13]
ram:0008d90e  ld.bu 0x1[sp],r12
ram:0008d912  mov r12,r13
ram:0008d914  shl 0x1,r13
ram:0008d916  mov r13,r14
ram:0008d918  addi 0x10,r14,r11
ram:0008d91c  add r11,r27
ram:0008d91e  zxh r27
ram:0008d920  movea 0x110,r0,r16
ram:0008d924  mov r16,r17
ram:0008d926  mul r25,r17,r0
ram:0008d92a  mov r17,r10
ram:0008d92c  movea 0x114,r28,r14
ram:0008d930  mov r10,r15
ram:0008d932  add r14,r15
ram:0008d934  mov r15,r6
ram:0008d936  mov 0x0,r7
ram:0008d938  jarl 0x0008b40e,lp
ram:0008d93c  LAB_ram_0008d93c: add 0x1,r25
ram:0008d93e  zxh r25
ram:0008d940  LAB_ram_0008d940: mov r25,r13
ram:0008d942  ld.bu 0x110[r28],r12
ram:0008d946  cmp r12,r13
ram:0008d948  bnc 0x0008d94e
ram:0008d94a  jr 0x0008d6da
ram:0008d94e  LAB_ram_0008d94e: mov r27,r11
ram:0008d950  mov r11,r10
ram:0008d952  add r10,r26
ram:0008d954  zxh r26
ram:0008d956  jr 0x0008dace
ram:0008d95a  LAB_ram_0008d95a: ld.bu 0x2[sp],r17
ram:0008d95e  cmp r0,r17
ram:0008d960  be 0x0008da32
ram:0008d962  movea 0x30,r0,r16
ram:0008d966  st.b r16,0x0[r29]
ram:0008d96a  addi 0x1,r29,r15
ram:0008d96e  st.b r0,0x0[r15]
ram:0008d972  addi 0x2,r29,r14
ram:0008d976  mov 0xa,r13
ram:0008d978  st.b r13,0x0[r14]
ram:0008d97c  addi 0x3,r29,r12
ram:0008d980  ld.bu 0x3670[r28],r11
ram:0008d984  st.b r11,0x0[r12]
ram:0008d988  addi 0x4,r29,r10
ram:0008d98c  ld.hu 0x3666[r28],r17
ram:0008d990  mov r17,r16
ram:0008d992  sar 0x8,r16
ram:0008d994  andi 0xff,r16,r15
ram:0008d998  mov r15,r14
ram:0008d99a  zxb r14
ram:0008d99c  st.b r14,0x0[r10]
ram:0008d9a0  addi 0x5,r29,r13
ram:0008d9a4  ld.hu 0x3666[r28],r12
ram:0008d9a8  andi 0xff,r12,r11
ram:0008d9ac  mov r11,r10
ram:0008d9ae  zxb r10
ram:0008d9b0  st.b r10,0x0[r13]
ram:0008d9b4  addi 0x6,r29,r17
ram:0008d9b8  ld.bu 0x110[r28],r16
ram:0008d9bc  addi -0x1,r16,r15
ram:0008d9c0  mov r15,r14
ram:0008d9c2  sar 0x8,r14
ram:0008d9c4  andi 0xff,r14,r13
ram:0008d9c8  mov r13,r12
ram:0008d9ca  zxb r12
ram:0008d9cc  st.b r12,0x0[r17]
ram:0008d9d0  addi 0x7,r29,r11
ram:0008d9d4  ld.bu 0x110[r28],r10
ram:0008d9d8  addi -0x1,r10,r17
ram:0008d9dc  andi 0xff,r17,r16
ram:0008d9e0  mov r16,r15
ram:0008d9e2  zxb r15
ram:0008d9e4  st.b r15,0x0[r11]
ram:0008d9e8  addi 0x8,r29,r14
ram:0008d9ec  ld.hu 0x3668[r28],r13
ram:0008d9f0  mov r13,r12
ram:0008d9f2  sar 0x8,r12
ram:0008d9f4  andi 0xff,r12,r11
ram:0008d9f8  mov r11,r10
ram:0008d9fa  zxb r10
ram:0008d9fc  st.b r10,0x0[r14]
ram:0008da00  addi 0x9,r29,r17
ram:0008da04  ld.hu 0x3668[r28],r16
ram:0008da08  andi 0xff,r16,r15
ram:0008da0c  mov r15,r14
ram:0008da0e  zxb r14
ram:0008da10  st.b r14,0x0[r17]
ram:0008da14  addi 0xa,r29,r13
ram:0008da18  st.b r0,0x0[r13]
ram:0008da1c  addi 0xb,r29,r12
ram:0008da20  st.b r0,0x0[r12]
ram:0008da24  addi 0xc,r29,r11
ram:0008da28  st.b r0,0x0[r11]
ram:0008da2c  add 0xd,r26
ram:0008da2e  zxh r26
ram:0008da30  br 0x0008dace
ram:0008da32  LAB_ram_0008da32: mov r21,r10
ram:0008da34  cmp r0,r10
ram:0008da36  be 0x0008dace
ram:0008da38  movea 0x33,r0,r17
ram:0008da3c  st.b r17,0x0[r29]
ram:0008da40  addi 0x3,r29,r16
ram:0008da44  ld.bu 0x3670[r28],r15
ram:0008da48  st.b r15,0x0[r16]
ram:0008da4c  addi 0x4,r29,r14
ram:0008da50  ld.hu 0x3666[r28],r13
ram:0008da54  mov r13,r12
ram:0008da56  sar 0x8,r12
ram:0008da58  andi 0xff,r12,r11
ram:0008da5c  mov r11,r10
ram:0008da5e  zxb r10
ram:0008da60  st.b r10,0x0[r14]
ram:0008da64  addi 0x5,r29,r17
ram:0008da68  ld.hu 0x3666[r28],r16
ram:0008da6c  andi 0xff,r16,r15
ram:0008da70  mov r15,r14
ram:0008da72  zxb r14
ram:0008da74  st.b r14,0x0[r17]
ram:0008da78  addi 0x6,r29,r13
ram:0008da7c  st.b r0,0x0[r13]
ram:0008da80  addi 0x7,r29,r12
ram:0008da84  st.b r0,0x0[r12]
ram:0008da88  addi 0x1,r29,r11
ram:0008da8c  st.b r0,0x0[r11]
ram:0008da90  addi 0x2,r29,r10
ram:0008da94  mov 0x5,r17
ram:0008da96  st.b r17,0x0[r10]
ram:0008da9a  add 0x8,r26
ram:0008da9c  zxh r26
ram:0008da9e  ld.w 0x0[r28],r10
ram:0008daa2  addi 0x10,r10,r10
ram:0008daa6  ld.h 0x0[r10],r15
ram:0008daaa  mov r15,r16
ram:0008daac  add r28,r16
ram:0008daae  mov r16,r6
ram:0008dab0  mov r23,r14
ram:0008dab2  mov r14,r8
ram:0008dab4  mov r26,r13
ram:0008dab6  add r29,r13
ram:0008dab8  mov r13,r9
ram:0008daba  mov 0xa,r7
ram:0008dabc  ld.w 0x4[r10],r12
ram:0008dac0  mov 0x8dac8,lp
ram:0008dac6  jmp [r12]
ram:0008dac8  mov r10,r11
ram:0008daca  add r11,r26
ram:0008dacc  zxh r26
ram:0008dace  LAB_ram_0008dace: ld.bu 0x3[sp],r11
ram:0008dad2  cmp r0,r11
ram:0008dad4  be 0x0008db18
ram:0008dad6  ld.bu 0x4[r28],r10
ram:0008dada  st.b r10,0x0[r29]
ram:0008dade  addi 0x1,r29,r17
ram:0008dae2  ld.hu 0x6[r28],r16
ram:0008dae6  mov r16,r15
ram:0008dae8  sar 0x8,r15
ram:0008daea  andi 0xff,r15,r14
ram:0008daee  mov r14,r13
ram:0008daf0  zxb r13
ram:0008daf2  mov r13,r12
ram:0008daf4  ori 0x8,r12,r11
ram:0008daf8  mov r11,r10
ram:0008dafa  zxb r10
ram:0008dafc  st.b r10,0x0[r17]
ram:0008db00  addi 0x2,r29,r17
ram:0008db04  ld.hu 0x6[r28],r16
ram:0008db08  andi 0xff,r16,r15
ram:0008db0c  mov r15,r14
ram:0008db0e  zxb r14
ram:0008db10  st.b r14,0x0[r17]
ram:0008db14  add 0x3,r26
ram:0008db16  zxh r26
ram:0008db18  LAB_ram_0008db18: mov r26,r13
ram:0008db1a  mov r13,r11
ram:0008db1c  zxh r11
ram:0008db1e  mov r11,r10
ram:0008db20  ld.w 0x2c[sp],lp
ram:0008db24  ld.w 0x4[sp],r29
ram:0008db28  ld.w 0x8[sp],r28
ram:0008db2c  ld.w 0xc[sp],r27
ram:0008db30  ld.w 0x10[sp],r26
ram:0008db34  ld.w 0x14[sp],r25
ram:0008db38  ld.w 0x18[sp],r24
ram:0008db3c  ld.w 0x1c[sp],r23
ram:0008db40  ld.w 0x20[sp],r22
ram:0008db44  ld.w 0x24[sp],r21
ram:0008db48  ld.w 0x28[sp],r20
ram:0008db4c  addi 0x30,sp,sp
ram:0008db50  jmp [lp]
*/
