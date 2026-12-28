// CItem_ToRecord @ ram:0005fb98  (392 bytes)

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
ram:0005fb98  addi -0x20,sp,sp
ram:0005fb9c  st.w lp,0x1c[sp]
ram:0005fba0  st.w r28,0x4[sp]
ram:0005fba4  mov r7,r28
ram:0005fba6  st.w r26,0xc[sp]
ram:0005fbaa  mov r8,r26
ram:0005fbac  zxh r26
ram:0005fbae  st.w r23,0x18[sp]
ram:0005fbb2  st.w r24,0x14[sp]
ram:0005fbb6  st.w r25,0x10[sp]
ram:0005fbba  st.w r27,0x8[sp]
ram:0005fbbe  st.w r29,0x0[sp]
ram:0005fbc2  mov r6,r29
ram:0005fbc4  ld.bu 0xbe[r29],r23
ram:0005fbc8  mov 0x0,r9
ram:0005fbca  mov 0x0,r25
ram:0005fbcc  mov 0x0,r24
ram:0005fbce  cmp r0,r23
ram:0005fbd0  be 0x0005fc0c
ram:0005fbd2  ld.bu 0xbf[r29],r16
ram:0005fbd6  shr 0x4,r16
ram:0005fbd8  andi 0x3,r16,r10
ram:0005fbdc  bne 0x0005fbf2
ram:0005fbde  ld.bu 0xbf[r29],r14
ram:0005fbe2  mov 0x1,r25
ram:0005fbe4  andi 0xf,r14,r14
ram:0005fbe8  st.b r14,0xbf[r29]
ram:0005fbec  set1 0x5,0xbf[r29]
ram:0005fbf0  br 0x0005fc0c
ram:0005fbf2  LAB_ram_0005fbf2: cmp 0x1,r10
ram:0005fbf4  bne 0x0005fc0c
ram:0005fbf6  ld.bu 0xbf[r29],r12
ram:0005fbfa  mov 0x1,r25
ram:0005fbfc  ori 0x80,r23,r23
ram:0005fc00  andi 0xf,r12,r12
ram:0005fc04  st.b r12,0xbf[r29]
ram:0005fc08  set1 0x5,0xbf[r29]
ram:0005fc0c  LAB_ram_0005fc0c: ld.bu 0xbf[r29],r10
ram:0005fc10  shr 0x1,r10
ram:0005fc12  andi 0x3,r10,r16
ram:0005fc16  cmp 0x3,r16
ram:0005fc18  bne 0x0005fc20
ram:0005fc1a  mov 0x1,r24
ram:0005fc1c  mov 0x4,r27
ram:0005fc1e  br 0x0005fc28
ram:0005fc20  LAB_ram_0005fc20: mov r24,r27
ram:0005fc22  cmp r0,r25
ram:0005fc24  be 0x0005fc28
ram:0005fc26  mov 0x2,r27
ram:0005fc28  LAB_ram_0005fc28: cmp r0,r28
ram:0005fc2a  be 0x0005fcf6
ram:0005fc2c  addi 0x3,r27,r12
ram:0005fc30  cmp r12,r26
ram:0005fc32  blt 0x0005fcf6
ram:0005fc34  mov r29,r6
ram:0005fc36  jarl 0x0004a5ac,lp
ram:0005fc3a  st.b r10,0x0[r28]
ram:0005fc3e  ld.bu 0xbf[r29],r11
ram:0005fc42  mov 0x1,r7
ram:0005fc44  zxh r7
ram:0005fc46  mov r28,r10
ram:0005fc48  st.b r11,0x1[r28]
ram:0005fc4c  add r7,r10
ram:0005fc4e  ld.bu 0x0[r10],r17
ram:0005fc52  add 0x1,r7
ram:0005fc54  zxh r7
ram:0005fc56  andi 0xfe,r17,r17
ram:0005fc5a  st.b r17,0x0[r10]
ram:0005fc5e  cmp r0,r25
ram:0005fc60  bne 0x0005fc66
ram:0005fc62  cmp r0,r24
ram:0005fc64  be 0x0005fcae
ram:0005fc66  LAB_ram_0005fc66: ld.hu 0xb2[r29],r11
ram:0005fc6a  mov r27,r12
ram:0005fc6c  shr 0x1,r12
ram:0005fc6e  mov r28,r14
ram:0005fc70  add r12,r11
ram:0005fc72  add r7,r14
ram:0005fc74  st.b r11,0x0[r14]
ram:0005fc78  add 0x1,r7
ram:0005fc7a  zxh r7
ram:0005fc7c  cmp r0,r24
ram:0005fc7e  be 0x0005fca2
ram:0005fc80  ld.hu 0xbc[r29],r15
ram:0005fc84  mov r28,r16
ram:0005fc86  add r7,r16
ram:0005fc88  add 0x1,r7
ram:0005fc8a  sar 0x8,r15
ram:0005fc8c  st.b r15,0x0[r16]
ram:0005fc90  ld.hu 0xbc[r29],r12
ram:0005fc94  zxh r7
ram:0005fc96  mov r28,r13
ram:0005fc98  add r7,r13
ram:0005fc9a  st.b r12,0x0[r13]
ram:0005fc9e  add 0x1,r7
ram:0005fca0  zxh r7
ram:0005fca2  LAB_ram_0005fca2: mov r7,r11
ram:0005fca4  add r28,r11
ram:0005fca6  st.b r23,0x0[r11]
ram:0005fcaa  add 0x1,r7
ram:0005fcac  zxh r7
ram:0005fcae  LAB_ram_0005fcae: ld.h 0xb2[r29],r15
ram:0005fcb2  addi 0x1,r7,r10
ram:0005fcb6  subr r26,r10
ram:0005fcb8  mov r10,r13
ram:0005fcba  shr 0x1f,r13
ram:0005fcbc  add r13,r10
ram:0005fcbe  sar 0x1,r10
ram:0005fcc0  cmp r15,r10
ram:0005fcc2  cmovge r15,r10,r25
ram:0005fcc6  mov r7,r10
ram:0005fcc8  add r28,r10
ram:0005fcca  st.b r25,0x0[r10]
ram:0005fcce  movea 0x9c,r29,r6
ram:0005fcd2  add 0x1,r7
ram:0005fcd4  zxh r7
ram:0005fcd6  mov r26,r8
ram:0005fcd8  sub r7,r8
ram:0005fcda  add r28,r7
ram:0005fcdc  mov r8,r13
ram:0005fcde  shr 0x1f,r13
ram:0005fce0  add r13,r8
ram:0005fce2  shr 0x1,r8
ram:0005fce4  zxh r8
ram:0005fce6  mov 0x0,r9
ram:0005fce8  jarl 0x000388c0,lp
ram:0005fcec  shl 0x1,r25
ram:0005fcee  add r25,r27
ram:0005fcf0  addi 0x3,r27,r9
ram:0005fcf4  zxh r9
ram:0005fcf6  LAB_ram_0005fcf6: ld.w 0x14[sp],r24
ram:0005fcfa  ld.w 0x10[sp],r25
ram:0005fcfe  ld.w 0x1c[sp],lp
ram:0005fd02  ld.w 0x0[sp],r29
ram:0005fd06  ld.w 0x4[sp],r28
ram:0005fd0a  ld.w 0x8[sp],r27
ram:0005fd0e  ld.w 0xc[sp],r26
ram:0005fd12  ld.w 0x18[sp],r23
ram:0005fd16  mov r9,r10
ram:0005fd18  zxh r10
ram:0005fd1a  addi 0x20,sp,sp
ram:0005fd1e  jmp [lp]
*/
