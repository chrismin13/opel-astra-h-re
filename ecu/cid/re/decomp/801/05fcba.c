// CItem_ToRecord @ ram:0005fcba  (392 bytes)

/* makes an item record again from the stored text (list cache) */

uint CItem_ToRecord(int param_1,undefined1 *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  
  param_3 = param_3 & 0xffff;
  bVar9 = *(byte *)(param_1 + 0xbe);
  uVar5 = 0;
  bVar2 = false;
  bVar3 = false;
  if (bVar9 != 0) {
    bVar1 = *(byte *)(param_1 + 0xbf) >> 4;
    if ((bVar1 & 3) == 0) {
      bVar2 = true;
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) & 0xf;
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) | 0x20;
    }
    else if ((bVar1 & 3) == 1) {
      bVar2 = true;
      bVar9 = bVar9 | 0x80;
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) & 0xf;
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) | 0x20;
    }
  }
  if ((*(byte *)(param_1 + 0xbf) >> 1 & 3) == 3) {
    bVar3 = true;
    uVar10 = 4;
  }
  else {
    uVar10 = 0;
    if (bVar2) {
      uVar10 = 2;
    }
  }
  if ((param_2 != (undefined1 *)0x0) && (uVar10 + 3 <= param_3)) {
    uVar6 = CCtrl_GetAttr(param_1);
    *param_2 = uVar6;
    param_2[1] = *(undefined1 *)(param_1 + 0xbf);
    iVar4 = 2;
    param_2[1] = param_2[1] & 0xfe;
    if ((bVar2) || (bVar3)) {
      param_2[2] = (char)*(undefined2 *)(param_1 + 0xb2) + (char)(uVar10 >> 1);
      iVar4 = 3;
      if (bVar3) {
        param_2[3] = (char)((ushort)*(undefined2 *)(param_1 + 0xbc) >> 8);
        param_2[4] = (char)*(undefined2 *)(param_1 + 0xbc);
        iVar4 = 5;
      }
      param_2[iVar4] = bVar9;
      iVar4 = iVar4 + 1;
    }
    iVar8 = (int)*(short *)(param_1 + 0xb2);
    iVar7 = (int)(param_3 - (iVar4 + 1)) / 2;
    iVar8 = iVar8 * (uint)(iVar8 <= iVar7) + iVar7 * (uint)(iVar8 > iVar7);
    param_2[iVar4] = (char)iVar8;
    iVar7 = param_3 - (iVar4 + 1);
    LongText_read_last(param_1 + 0x9c,param_2 + iVar4 + 1,
                       (uint)(iVar7 - (iVar7 >> 0x1f)) >> 1 & 0xffff,0);
    uVar5 = uVar10 + iVar8 * 2 + 3 & 0xffff;
  }
  return uVar5;
}


/* ---- disassembly ----
ram:0005fcba  addi -0x20,sp,sp
ram:0005fcbe  st.w lp,0x1c[sp]
ram:0005fcc2  st.w r28,0x4[sp]
ram:0005fcc6  mov r7,r28
ram:0005fcc8  st.w r26,0xc[sp]
ram:0005fccc  mov r8,r26
ram:0005fcce  zxh r26
ram:0005fcd0  st.w r23,0x18[sp]
ram:0005fcd4  st.w r24,0x14[sp]
ram:0005fcd8  st.w r25,0x10[sp]
ram:0005fcdc  st.w r27,0x8[sp]
ram:0005fce0  st.w r29,0x0[sp]
ram:0005fce4  mov r6,r29
ram:0005fce6  ld.bu 0xbe[r29],r23
ram:0005fcea  mov 0x0,r9
ram:0005fcec  mov 0x0,r25
ram:0005fcee  mov 0x0,r24
ram:0005fcf0  cmp r0,r23
ram:0005fcf2  be 0x0005fd2e
ram:0005fcf4  ld.bu 0xbf[r29],r16
ram:0005fcf8  shr 0x4,r16
ram:0005fcfa  andi 0x3,r16,r10
ram:0005fcfe  bne 0x0005fd14
ram:0005fd00  ld.bu 0xbf[r29],r14
ram:0005fd04  mov 0x1,r25
ram:0005fd06  andi 0xf,r14,r14
ram:0005fd0a  st.b r14,0xbf[r29]
ram:0005fd0e  set1 0x5,0xbf[r29]
ram:0005fd12  br 0x0005fd2e
ram:0005fd14  LAB_ram_0005fd14: cmp 0x1,r10
ram:0005fd16  bne 0x0005fd2e
ram:0005fd18  ld.bu 0xbf[r29],r12
ram:0005fd1c  mov 0x1,r25
ram:0005fd1e  ori 0x80,r23,r23
ram:0005fd22  andi 0xf,r12,r12
ram:0005fd26  st.b r12,0xbf[r29]
ram:0005fd2a  set1 0x5,0xbf[r29]
ram:0005fd2e  LAB_ram_0005fd2e: ld.bu 0xbf[r29],r10
ram:0005fd32  shr 0x1,r10
ram:0005fd34  andi 0x3,r10,r16
ram:0005fd38  cmp 0x3,r16
ram:0005fd3a  bne 0x0005fd42
ram:0005fd3c  mov 0x1,r24
ram:0005fd3e  mov 0x4,r27
ram:0005fd40  br 0x0005fd4a
ram:0005fd42  LAB_ram_0005fd42: mov r24,r27
ram:0005fd44  cmp r0,r25
ram:0005fd46  be 0x0005fd4a
ram:0005fd48  mov 0x2,r27
ram:0005fd4a  LAB_ram_0005fd4a: cmp r0,r28
ram:0005fd4c  be 0x0005fe18
ram:0005fd4e  addi 0x3,r27,r12
ram:0005fd52  cmp r12,r26
ram:0005fd54  blt 0x0005fe18
ram:0005fd56  mov r29,r6
ram:0005fd58  jarl 0x0004a6b6,lp
ram:0005fd5c  st.b r10,0x0[r28]
ram:0005fd60  ld.bu 0xbf[r29],r11
ram:0005fd64  mov 0x1,r7
ram:0005fd66  zxh r7
ram:0005fd68  mov r28,r10
ram:0005fd6a  st.b r11,0x1[r28]
ram:0005fd6e  add r7,r10
ram:0005fd70  ld.bu 0x0[r10],r17
ram:0005fd74  add 0x1,r7
ram:0005fd76  zxh r7
ram:0005fd78  andi 0xfe,r17,r17
ram:0005fd7c  st.b r17,0x0[r10]
ram:0005fd80  cmp r0,r25
ram:0005fd82  bne 0x0005fd88
ram:0005fd84  cmp r0,r24
ram:0005fd86  be 0x0005fdd0
ram:0005fd88  LAB_ram_0005fd88: ld.hu 0xb2[r29],r11
ram:0005fd8c  mov r27,r12
ram:0005fd8e  shr 0x1,r12
ram:0005fd90  mov r28,r14
ram:0005fd92  add r12,r11
ram:0005fd94  add r7,r14
ram:0005fd96  st.b r11,0x0[r14]
ram:0005fd9a  add 0x1,r7
ram:0005fd9c  zxh r7
ram:0005fd9e  cmp r0,r24
ram:0005fda0  be 0x0005fdc4
ram:0005fda2  ld.hu 0xbc[r29],r15
ram:0005fda6  mov r28,r16
ram:0005fda8  add r7,r16
ram:0005fdaa  add 0x1,r7
ram:0005fdac  sar 0x8,r15
ram:0005fdae  st.b r15,0x0[r16]
ram:0005fdb2  ld.hu 0xbc[r29],r12
ram:0005fdb6  zxh r7
ram:0005fdb8  mov r28,r13
ram:0005fdba  add r7,r13
ram:0005fdbc  st.b r12,0x0[r13]
ram:0005fdc0  add 0x1,r7
ram:0005fdc2  zxh r7
ram:0005fdc4  LAB_ram_0005fdc4: mov r7,r11
ram:0005fdc6  add r28,r11
ram:0005fdc8  st.b r23,0x0[r11]
ram:0005fdcc  add 0x1,r7
ram:0005fdce  zxh r7
ram:0005fdd0  LAB_ram_0005fdd0: ld.h 0xb2[r29],r15
ram:0005fdd4  addi 0x1,r7,r10
ram:0005fdd8  subr r26,r10
ram:0005fdda  mov r10,r13
ram:0005fddc  shr 0x1f,r13
ram:0005fdde  add r13,r10
ram:0005fde0  sar 0x1,r10
ram:0005fde2  cmp r15,r10
ram:0005fde4  cmovge r15,r10,r25
ram:0005fde8  mov r7,r10
ram:0005fdea  add r28,r10
ram:0005fdec  st.b r25,0x0[r10]
ram:0005fdf0  movea 0x9c,r29,r6
ram:0005fdf4  add 0x1,r7
ram:0005fdf6  zxh r7
ram:0005fdf8  mov r26,r8
ram:0005fdfa  sub r7,r8
ram:0005fdfc  add r28,r7
ram:0005fdfe  mov r8,r13
ram:0005fe00  shr 0x1f,r13
ram:0005fe02  add r13,r8
ram:0005fe04  shr 0x1,r8
ram:0005fe06  zxh r8
ram:0005fe08  mov 0x0,r9
ram:0005fe0a  jarl 0x000388d2,lp
ram:0005fe0e  shl 0x1,r25
ram:0005fe10  add r25,r27
ram:0005fe12  addi 0x3,r27,r9
ram:0005fe16  zxh r9
ram:0005fe18  LAB_ram_0005fe18: ld.w 0x14[sp],r24
ram:0005fe1c  ld.w 0x10[sp],r25
ram:0005fe20  ld.w 0x1c[sp],lp
ram:0005fe24  ld.w 0x0[sp],r29
ram:0005fe28  ld.w 0x4[sp],r28
ram:0005fe2c  ld.w 0x8[sp],r27
ram:0005fe30  ld.w 0xc[sp],r26
ram:0005fe34  ld.w 0x18[sp],r23
ram:0005fe38  mov r9,r10
ram:0005fe3a  zxh r10
ram:0005fe3c  addi 0x20,sp,sp
ram:0005fe40  jmp [lp]
*/
