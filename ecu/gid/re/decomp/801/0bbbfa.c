// FUN_ram_000bbbfa @ ram:000bbbfa  (624 bytes)

void FUN_ram_000bbbfa(uint param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort *puVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  short sVar12;
  uint uVar13;
  int *piVar14;
  
  piVar14 = *(int **)(DAT_ram_01045de4 + 0x18);
  param_1 = param_1 & 0xffff;
  iVar9 = (int)DAT_ram_01045df0;
  iVar10 = (int)DAT_ram_01045dee;
  if ((param_1 < *(ushort *)(piVar14 + 3)) || (*(ushort *)((int)piVar14 + 0xe) < param_1)) {
    puVar4 = (ushort *)piVar14[2];
    iVar7 = piVar14[1];
    if ((puVar4 == (ushort *)0x0) || ((param_1 < *puVar4 || (puVar4[1] < param_1))))
    goto LAB_ram_000bbe26;
    psVar5 = (short *)(*(int *)(puVar4 + 2) + (param_1 - *puVar4 & 0xffff) * 4);
    param_1 = (uint)*psVar5;
    uVar11 = (uint)psVar5[1];
  }
  else {
    iVar7 = *piVar14;
    param_1 = param_1 - *(ushort *)(piVar14 + 3);
    uVar11 = 0xffffffff;
  }
  if (param_1 != 0xffffffff) {
    uVar1 = (undefined1)piVar14[4];
    uVar8 = (uint)DAT_ram_01045df6;
    bVar2 = *(byte *)(DAT_ram_01045de4 + 0x14);
    uVar13 = (int)(short)(ushort)bVar2 * (int)(short)(ushort)*(byte *)((int)piVar14 + 0x12);
    uVar3 = FUN_ram_000b83d8(uVar8);
    sVar12 = (short)uVar13;
    FUN_ram_000b84a6(iVar10,iVar9,uVar1,bVar2,*(undefined1 *)(DAT_ram_01045de4 + 0x16),
                     *(undefined1 *)(DAT_ram_01045de4 + 0x17),1,*(undefined1 *)((int)piVar14 + 0x12)
                     ,(int)(short)param_1 * (int)sVar12 +
                      (int)(short)((param_1 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
                      (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)(short)param_1 * 0x10000 + iVar7
                     ,&DAT_ram_01045dcc);
    if (uVar11 != 0xffffffff) {
      FUN_ram_000b83d8(uVar8 | 2);
      FUN_ram_000b84a6(iVar10,iVar9,uVar1,bVar2,*(undefined1 *)(DAT_ram_01045de4 + 0x16),
                       *(undefined1 *)(DAT_ram_01045de4 + 0x17),1,
                       *(undefined1 *)((int)piVar14 + 0x12),
                       (int)(short)uVar11 * (int)sVar12 +
                       (int)(short)((uVar11 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
                       (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)(short)uVar11 * 0x10000 + iVar7
                       ,&DAT_ram_01045dcc);
    }
    if ((*(byte *)(DAT_ram_01045de4 + 0x14) < *(byte *)(DAT_ram_01045de4 + 0x15)) && (uVar8 != 2)) {
      FUN_ram_000b83d8(uVar8 ^ 4);
      uVar11 = (uint)*(byte *)(DAT_ram_01045de4 + 0x15);
      iVar6 = (int)(short)(ushort)*(byte *)(DAT_ram_01045de4 + 0x14) *
              (int)(short)(ushort)*(byte *)(DAT_ram_01045de4 + 0x15) + iVar9;
      iVar7 = FUN_ram_000c111c(*(undefined1 *)(DAT_ram_01045de4 + 0x16),uVar1);
      FUN_ram_000b8408(iVar10,iVar6,iVar7 + iVar10,uVar11 + iVar9);
    }
    FUN_ram_000b83d8(uVar3);
  }
LAB_ram_000bbe26:
  DAT_ram_01045dee = DAT_ram_01045dee + (ushort)*(byte *)((int)piVar14 + 0x11);
  return;
}


/* ---- disassembly ----
ram:000bbbfa  addi -0x4c,sp,sp
ram:000bbbfe  st.w lp,0x48[sp]
ram:000bbc02  st.w r20,0x44[sp]
ram:000bbc06  st.w r21,0x40[sp]
ram:000bbc0a  st.w r22,0x3c[sp]
ram:000bbc0e  st.w r23,0x38[sp]
ram:000bbc12  st.w r24,0x34[sp]
ram:000bbc16  st.w r25,0x30[sp]
ram:000bbc1a  st.w r26,0x2c[sp]
ram:000bbc1e  st.w r27,0x28[sp]
ram:000bbc22  st.w r28,0x24[sp]
ram:000bbc26  st.w r29,0x20[sp]
ram:000bbc2a  movhi 0x104,r0,r29
ram:000bbc2e  movea 0x5dcc,r29,r29
ram:000bbc32  ld.w 0x18[r29],r28
ram:000bbc36  ld.w 0x18[r28],r28
ram:000bbc3a  ld.h 0xc[r28],r10
ram:000bbc3e  andi 0xffff,r6,r6
ram:000bbc42  ld.h 0x24[r29],r23
ram:000bbc46  ld.h 0x22[r29],r24
ram:000bbc4a  andi 0xffff,r10,r10
ram:000bbc4e  cmp r10,r6
ram:000bbc50  bc 0x000bbc6a
ram:000bbc52  ld.h 0xe[r28],r12
ram:000bbc56  andi 0xffff,r12,r12
ram:000bbc5a  cmp r12,r6
ram:000bbc5c  bh 0x000bbc6a
ram:000bbc5e  ld.w 0x0[r28],r21
ram:000bbc62  mov r6,r26
ram:000bbc64  sub r10,r26
ram:000bbc66  mov -0x1,r25
ram:000bbc68  br 0x000bbcb0
ram:000bbc6a  LAB_ram_000bbc6a: ld.w 0x8[r28],r11
ram:000bbc6e  ld.w 0x4[r28],r21
ram:000bbc72  cmp r0,r11
ram:000bbc74  bne 0x000bbc7a
ram:000bbc76  jr 0x000bbe26
ram:000bbc7a  LAB_ram_000bbc7a: ld.h 0x0[r11],r12
ram:000bbc7e  andi 0xffff,r12,r12
ram:000bbc82  cmp r12,r6
ram:000bbc84  bnc 0x000bbc8a
ram:000bbc86  jr 0x000bbe26
ram:000bbc8a  LAB_ram_000bbc8a: ld.h 0x2[r11],r13
ram:000bbc8e  andi 0xffff,r13,r13
ram:000bbc92  cmp r13,r6
ram:000bbc94  bnh 0x000bbc9a
ram:000bbc96  jr 0x000bbe26
ram:000bbc9a  LAB_ram_000bbc9a: ld.w 0x4[r11],r11
ram:000bbc9e  sub r12,r6
ram:000bbca0  andi 0xffff,r6,r6
ram:000bbca4  shl 0x2,r6
ram:000bbca6  add r6,r11
ram:000bbca8  ld.h 0x0[r11],r26
ram:000bbcac  ld.h 0x2[r11],r25
ram:000bbcb0  LAB_ram_000bbcb0: cmp -0x1,r26
ram:000bbcb2  bne 0x000bbcb8
ram:000bbcb4  jr 0x000bbe26
ram:000bbcb8  LAB_ram_000bbcb8: ld.w 0x18[r29],r9
ram:000bbcbc  ld.b 0x12[r28],r10
ram:000bbcc0  ld.b 0x10[r28],r20
ram:000bbcc4  ld.h 0x2a[r29],r22
ram:000bbcc8  ld.b 0x14[r9],r9
ram:000bbccc  andi 0xff,r10,r10
ram:000bbcd0  andi 0xff,r20,r20
ram:000bbcd4  mov r22,r6
ram:000bbcd6  andi 0xff,r9,r9
ram:000bbcda  mov r9,r27
ram:000bbcdc  mulh r10,r27
ram:000bbcde  st.w r9,0x1c[sp]
ram:000bbce2  jarl 0x000b83d8,lp
ram:000bbce6  st.b r10,0x1b[sp]
ram:000bbcea  mov r26,r10
ram:000bbcec  shr 0xf,r10
ram:000bbcee  add 0x1,r10
ram:000bbcf0  shr 0x1,r10
ram:000bbcf2  mulh r27,r10
ram:000bbcf4  mov r26,r15
ram:000bbcf6  mulh r27,r15
ram:000bbcf8  shl 0x10,r10
ram:000bbcfa  ld.w 0x18[r29],r11
ram:000bbcfe  add r10,r15
ram:000bbd00  mov r27,r10
ram:000bbd02  shr 0xf,r10
ram:000bbd04  add 0x1,r10
ram:000bbd06  shr 0x1,r10
ram:000bbd08  mulh r26,r10
ram:000bbd0a  ld.b 0x16[r11],r14
ram:000bbd0e  mov 0x1,r12
ram:000bbd10  andi 0xff,r14,r14
ram:000bbd14  st.w r14,0x0[sp]
ram:000bbd18  ld.b 0x17[r11],r13
ram:000bbd1c  st.w r12,0x8[sp]
ram:000bbd20  mov r24,r6
ram:000bbd22  mov r23,r7
ram:000bbd24  andi 0xff,r13,r13
ram:000bbd28  st.w r13,0x4[sp]
ram:000bbd2c  ld.b 0x12[r28],r11
ram:000bbd30  mov r20,r8
ram:000bbd32  shl 0x10,r10
ram:000bbd34  ld.w 0x1c[sp],r9
ram:000bbd38  andi 0xff,r11,r11
ram:000bbd3c  st.w r11,0xc[sp]
ram:000bbd40  add r10,r15
ram:000bbd42  add r21,r15
ram:000bbd44  st.w r15,0x10[sp]
ram:000bbd48  st.w r29,0x14[sp]
ram:000bbd4c  jarl 0x000b84a6,lp
ram:000bbd50  cmp -0x1,r25
ram:000bbd52  be 0x000bbdc2
ram:000bbd54  ori 0x2,r22,r6
ram:000bbd58  jarl 0x000b83d8,lp
ram:000bbd5c  mov r25,r10
ram:000bbd5e  shr 0xf,r10
ram:000bbd60  add 0x1,r10
ram:000bbd62  shr 0x1,r10
ram:000bbd64  mulh r27,r10
ram:000bbd66  mov r25,r11
ram:000bbd68  mulh r27,r11
ram:000bbd6a  shl 0x10,r10
ram:000bbd6c  shr 0xf,r27
ram:000bbd6e  add r10,r11
ram:000bbd70  addi 0x1,r27,r10
ram:000bbd74  shr 0x1,r10
ram:000bbd76  mulh r25,r10
ram:000bbd78  ld.w 0x18[r29],r12
ram:000bbd7c  ld.b 0x16[r12],r17
ram:000bbd80  mov r24,r6
ram:000bbd82  mov 0x1,r15
ram:000bbd84  mov r23,r7
ram:000bbd86  andi 0xff,r17,r17
ram:000bbd8a  st.w r17,0x0[sp]
ram:000bbd8e  ld.b 0x17[r12],r16
ram:000bbd92  st.w r15,0x8[sp]
ram:000bbd96  ld.w 0x1c[sp],r9
ram:000bbd9a  mov r20,r8
ram:000bbd9c  andi 0xff,r16,r16
ram:000bbda0  st.w r16,0x4[sp]
ram:000bbda4  ld.b 0x12[r28],r14
ram:000bbda8  shl 0x10,r10
ram:000bbdaa  add r10,r11
ram:000bbdac  add r21,r11
ram:000bbdae  andi 0xff,r14,r14
ram:000bbdb2  st.w r14,0xc[sp]
ram:000bbdb6  st.w r11,0x10[sp]
ram:000bbdba  st.w r29,0x14[sp]
ram:000bbdbe  jarl 0x000b84a6,lp
ram:000bbdc2  LAB_ram_000bbdc2: ld.w 0x18[r29],r10
ram:000bbdc6  ld.b 0x15[r10],r13
ram:000bbdca  ld.b 0x14[r10],r12
ram:000bbdce  andi 0xff,r13,r13
ram:000bbdd2  andi 0xff,r12,r12
ram:000bbdd6  cmp r12,r13
ram:000bbdd8  bnh 0x000bbe1a
ram:000bbdda  cmp 0x2,r22
ram:000bbddc  be 0x000bbe1a
ram:000bbdde  xori 0x4,r22,r6
ram:000bbde2  jarl 0x000b83d8,lp
ram:000bbde6  ld.w 0x18[r29],r10
ram:000bbdea  ld.b 0x15[r10],r9
ram:000bbdee  ld.b 0x14[r10],r12
ram:000bbdf2  ld.b 0x16[r10],r6
ram:000bbdf6  andi 0xff,r9,r9
ram:000bbdfa  andi 0xff,r12,r12
ram:000bbdfe  mulh r9,r12
ram:000bbe00  andi 0xff,r6,r6
ram:000bbe04  mov r20,r7
ram:000bbe06  add r23,r12
ram:000bbe08  jarl 0x000c111c,lp
ram:000bbe0c  mov r10,r8
ram:000bbe0e  add r24,r8
ram:000bbe10  mov r24,r6
ram:000bbe12  mov r12,r7
ram:000bbe14  add r23,r9
ram:000bbe16  jarl 0x000b8408,lp
ram:000bbe1a  LAB_ram_000bbe1a: ld.b 0x1b[sp],r6
ram:000bbe1e  andi 0xff,r6,r6
ram:000bbe22  jarl 0x000b83d8,lp
ram:000bbe26  LAB_ram_000bbe26: ld.b 0x11[r28],r15
ram:000bbe2a  ld.h 0x22[r29],r14
ram:000bbe2e  andi 0xff,r15,r15
ram:000bbe32  add r15,r14
ram:000bbe34  st.h r14,0x22[r29]
ram:000bbe38  ld.w 0x44[sp],r20
ram:000bbe3c  ld.w 0x40[sp],r21
ram:000bbe40  ld.w 0x3c[sp],r22
ram:000bbe44  ld.w 0x38[sp],r23
ram:000bbe48  ld.w 0x34[sp],r24
ram:000bbe4c  ld.w 0x30[sp],r25
ram:000bbe50  ld.w 0x2c[sp],r26
ram:000bbe54  ld.w 0x28[sp],r27
ram:000bbe58  ld.w 0x24[sp],r28
ram:000bbe5c  ld.w 0x20[sp],r29
ram:000bbe60  ld.w 0x48[sp],lp
ram:000bbe64  addi 0x4c,sp,sp
ram:000bbe68  jmp [lp]
*/
