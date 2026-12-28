// FUN_ram_000bad3a @ ram:000bad3a  (624 bytes)

void FUN_ram_000bad3a(uint param_1)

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
  
  piVar14 = *(int **)(DAT_ram_010454b8 + 0x18);
  param_1 = param_1 & 0xffff;
  iVar9 = (int)DAT_ram_010454c4;
  iVar10 = (int)DAT_ram_010454c2;
  if ((param_1 < *(ushort *)(piVar14 + 3)) || (*(ushort *)((int)piVar14 + 0xe) < param_1)) {
    puVar4 = (ushort *)piVar14[2];
    iVar7 = piVar14[1];
    if ((puVar4 == (ushort *)0x0) || ((param_1 < *puVar4 || (puVar4[1] < param_1))))
    goto LAB_ram_000baf66;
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
    uVar8 = (uint)DAT_ram_010454ca;
    bVar2 = *(byte *)(DAT_ram_010454b8 + 0x14);
    uVar13 = (int)(short)(ushort)bVar2 * (int)(short)(ushort)*(byte *)((int)piVar14 + 0x12);
    uVar3 = FUN_ram_000b7518(uVar8);
    sVar12 = (short)uVar13;
    FUN_ram_000b75e6(iVar10,iVar9,uVar1,bVar2,*(undefined1 *)(DAT_ram_010454b8 + 0x16),
                     *(undefined1 *)(DAT_ram_010454b8 + 0x17),1,*(undefined1 *)((int)piVar14 + 0x12)
                     ,(int)(short)param_1 * (int)sVar12 +
                      (int)(short)((param_1 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
                      (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)(short)param_1 * 0x10000 + iVar7
                     ,&DAT_ram_010454a0);
    if (uVar11 != 0xffffffff) {
      FUN_ram_000b7518(uVar8 | 2);
      FUN_ram_000b75e6(iVar10,iVar9,uVar1,bVar2,*(undefined1 *)(DAT_ram_010454b8 + 0x16),
                       *(undefined1 *)(DAT_ram_010454b8 + 0x17),1,
                       *(undefined1 *)((int)piVar14 + 0x12),
                       (int)(short)uVar11 * (int)sVar12 +
                       (int)(short)((uVar11 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
                       (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)(short)uVar11 * 0x10000 + iVar7
                       ,&DAT_ram_010454a0);
    }
    if ((*(byte *)(DAT_ram_010454b8 + 0x14) < *(byte *)(DAT_ram_010454b8 + 0x15)) && (uVar8 != 2)) {
      FUN_ram_000b7518(uVar8 ^ 4);
      uVar11 = (uint)*(byte *)(DAT_ram_010454b8 + 0x15);
      iVar6 = (int)(short)(ushort)*(byte *)(DAT_ram_010454b8 + 0x14) *
              (int)(short)(ushort)*(byte *)(DAT_ram_010454b8 + 0x15) + iVar9;
      iVar7 = FUN_ram_000c025c(*(undefined1 *)(DAT_ram_010454b8 + 0x16),uVar1);
      FUN_ram_000b7548(iVar10,iVar6,iVar7 + iVar10,uVar11 + iVar9);
    }
    FUN_ram_000b7518(uVar3);
  }
LAB_ram_000baf66:
  DAT_ram_010454c2 = DAT_ram_010454c2 + (ushort)*(byte *)((int)piVar14 + 0x11);
  return;
}


/* ---- disassembly ----
ram:000bad3a  addi -0x4c,sp,sp
ram:000bad3e  st.w lp,0x48[sp]
ram:000bad42  st.w r20,0x44[sp]
ram:000bad46  st.w r21,0x40[sp]
ram:000bad4a  st.w r22,0x3c[sp]
ram:000bad4e  st.w r23,0x38[sp]
ram:000bad52  st.w r24,0x34[sp]
ram:000bad56  st.w r25,0x30[sp]
ram:000bad5a  st.w r26,0x2c[sp]
ram:000bad5e  st.w r27,0x28[sp]
ram:000bad62  st.w r28,0x24[sp]
ram:000bad66  st.w r29,0x20[sp]
ram:000bad6a  movhi 0x104,r0,r29
ram:000bad6e  movea 0x54a0,r29,r29
ram:000bad72  ld.w 0x18[r29],r28
ram:000bad76  ld.w 0x18[r28],r28
ram:000bad7a  ld.h 0xc[r28],r10
ram:000bad7e  andi 0xffff,r6,r6
ram:000bad82  ld.h 0x24[r29],r23
ram:000bad86  ld.h 0x22[r29],r24
ram:000bad8a  andi 0xffff,r10,r10
ram:000bad8e  cmp r10,r6
ram:000bad90  bc 0x000badaa
ram:000bad92  ld.h 0xe[r28],r12
ram:000bad96  andi 0xffff,r12,r12
ram:000bad9a  cmp r12,r6
ram:000bad9c  bh 0x000badaa
ram:000bad9e  ld.w 0x0[r28],r21
ram:000bada2  mov r6,r26
ram:000bada4  sub r10,r26
ram:000bada6  mov -0x1,r25
ram:000bada8  br 0x000badf0
ram:000badaa  LAB_ram_000badaa: ld.w 0x8[r28],r11
ram:000badae  ld.w 0x4[r28],r21
ram:000badb2  cmp r0,r11
ram:000badb4  bne 0x000badba
ram:000badb6  jr 0x000baf66
ram:000badba  LAB_ram_000badba: ld.h 0x0[r11],r12
ram:000badbe  andi 0xffff,r12,r12
ram:000badc2  cmp r12,r6
ram:000badc4  bnc 0x000badca
ram:000badc6  jr 0x000baf66
ram:000badca  LAB_ram_000badca: ld.h 0x2[r11],r13
ram:000badce  andi 0xffff,r13,r13
ram:000badd2  cmp r13,r6
ram:000badd4  bnh 0x000badda
ram:000badd6  jr 0x000baf66
ram:000badda  LAB_ram_000badda: ld.w 0x4[r11],r11
ram:000badde  sub r12,r6
ram:000bade0  andi 0xffff,r6,r6
ram:000bade4  shl 0x2,r6
ram:000bade6  add r6,r11
ram:000bade8  ld.h 0x0[r11],r26
ram:000badec  ld.h 0x2[r11],r25
ram:000badf0  LAB_ram_000badf0: cmp -0x1,r26
ram:000badf2  bne 0x000badf8
ram:000badf4  jr 0x000baf66
ram:000badf8  LAB_ram_000badf8: ld.w 0x18[r29],r9
ram:000badfc  ld.b 0x12[r28],r10
ram:000bae00  ld.b 0x10[r28],r20
ram:000bae04  ld.h 0x2a[r29],r22
ram:000bae08  ld.b 0x14[r9],r9
ram:000bae0c  andi 0xff,r10,r10
ram:000bae10  andi 0xff,r20,r20
ram:000bae14  mov r22,r6
ram:000bae16  andi 0xff,r9,r9
ram:000bae1a  mov r9,r27
ram:000bae1c  mulh r10,r27
ram:000bae1e  st.w r9,0x1c[sp]
ram:000bae22  jarl 0x000b7518,lp
ram:000bae26  st.b r10,0x1b[sp]
ram:000bae2a  mov r26,r10
ram:000bae2c  shr 0xf,r10
ram:000bae2e  add 0x1,r10
ram:000bae30  shr 0x1,r10
ram:000bae32  mulh r27,r10
ram:000bae34  mov r26,r15
ram:000bae36  mulh r27,r15
ram:000bae38  shl 0x10,r10
ram:000bae3a  ld.w 0x18[r29],r11
ram:000bae3e  add r10,r15
ram:000bae40  mov r27,r10
ram:000bae42  shr 0xf,r10
ram:000bae44  add 0x1,r10
ram:000bae46  shr 0x1,r10
ram:000bae48  mulh r26,r10
ram:000bae4a  ld.b 0x16[r11],r14
ram:000bae4e  mov 0x1,r12
ram:000bae50  andi 0xff,r14,r14
ram:000bae54  st.w r14,0x0[sp]
ram:000bae58  ld.b 0x17[r11],r13
ram:000bae5c  st.w r12,0x8[sp]
ram:000bae60  mov r24,r6
ram:000bae62  mov r23,r7
ram:000bae64  andi 0xff,r13,r13
ram:000bae68  st.w r13,0x4[sp]
ram:000bae6c  ld.b 0x12[r28],r11
ram:000bae70  mov r20,r8
ram:000bae72  shl 0x10,r10
ram:000bae74  ld.w 0x1c[sp],r9
ram:000bae78  andi 0xff,r11,r11
ram:000bae7c  st.w r11,0xc[sp]
ram:000bae80  add r10,r15
ram:000bae82  add r21,r15
ram:000bae84  st.w r15,0x10[sp]
ram:000bae88  st.w r29,0x14[sp]
ram:000bae8c  jarl 0x000b75e6,lp
ram:000bae90  cmp -0x1,r25
ram:000bae92  be 0x000baf02
ram:000bae94  ori 0x2,r22,r6
ram:000bae98  jarl 0x000b7518,lp
ram:000bae9c  mov r25,r10
ram:000bae9e  shr 0xf,r10
ram:000baea0  add 0x1,r10
ram:000baea2  shr 0x1,r10
ram:000baea4  mulh r27,r10
ram:000baea6  mov r25,r11
ram:000baea8  mulh r27,r11
ram:000baeaa  shl 0x10,r10
ram:000baeac  shr 0xf,r27
ram:000baeae  add r10,r11
ram:000baeb0  addi 0x1,r27,r10
ram:000baeb4  shr 0x1,r10
ram:000baeb6  mulh r25,r10
ram:000baeb8  ld.w 0x18[r29],r12
ram:000baebc  ld.b 0x16[r12],r17
ram:000baec0  mov r24,r6
ram:000baec2  mov 0x1,r15
ram:000baec4  mov r23,r7
ram:000baec6  andi 0xff,r17,r17
ram:000baeca  st.w r17,0x0[sp]
ram:000baece  ld.b 0x17[r12],r16
ram:000baed2  st.w r15,0x8[sp]
ram:000baed6  ld.w 0x1c[sp],r9
ram:000baeda  mov r20,r8
ram:000baedc  andi 0xff,r16,r16
ram:000baee0  st.w r16,0x4[sp]
ram:000baee4  ld.b 0x12[r28],r14
ram:000baee8  shl 0x10,r10
ram:000baeea  add r10,r11
ram:000baeec  add r21,r11
ram:000baeee  andi 0xff,r14,r14
ram:000baef2  st.w r14,0xc[sp]
ram:000baef6  st.w r11,0x10[sp]
ram:000baefa  st.w r29,0x14[sp]
ram:000baefe  jarl 0x000b75e6,lp
ram:000baf02  LAB_ram_000baf02: ld.w 0x18[r29],r10
ram:000baf06  ld.b 0x15[r10],r13
ram:000baf0a  ld.b 0x14[r10],r12
ram:000baf0e  andi 0xff,r13,r13
ram:000baf12  andi 0xff,r12,r12
ram:000baf16  cmp r12,r13
ram:000baf18  bnh 0x000baf5a
ram:000baf1a  cmp 0x2,r22
ram:000baf1c  be 0x000baf5a
ram:000baf1e  xori 0x4,r22,r6
ram:000baf22  jarl 0x000b7518,lp
ram:000baf26  ld.w 0x18[r29],r10
ram:000baf2a  ld.b 0x15[r10],r9
ram:000baf2e  ld.b 0x14[r10],r12
ram:000baf32  ld.b 0x16[r10],r6
ram:000baf36  andi 0xff,r9,r9
ram:000baf3a  andi 0xff,r12,r12
ram:000baf3e  mulh r9,r12
ram:000baf40  andi 0xff,r6,r6
ram:000baf44  mov r20,r7
ram:000baf46  add r23,r12
ram:000baf48  jarl 0x000c025c,lp
ram:000baf4c  mov r10,r8
ram:000baf4e  add r24,r8
ram:000baf50  mov r24,r6
ram:000baf52  mov r12,r7
ram:000baf54  add r23,r9
ram:000baf56  jarl 0x000b7548,lp
ram:000baf5a  LAB_ram_000baf5a: ld.b 0x1b[sp],r6
ram:000baf5e  andi 0xff,r6,r6
ram:000baf62  jarl 0x000b7518,lp
ram:000baf66  LAB_ram_000baf66: ld.b 0x11[r28],r15
ram:000baf6a  ld.h 0x22[r29],r14
ram:000baf6e  andi 0xff,r15,r15
ram:000baf72  add r15,r14
ram:000baf74  st.h r14,0x22[r29]
ram:000baf78  ld.w 0x44[sp],r20
ram:000baf7c  ld.w 0x40[sp],r21
ram:000baf80  ld.w 0x3c[sp],r22
ram:000baf84  ld.w 0x38[sp],r23
ram:000baf88  ld.w 0x34[sp],r24
ram:000baf8c  ld.w 0x30[sp],r25
ram:000baf90  ld.w 0x2c[sp],r26
ram:000baf94  ld.w 0x28[sp],r27
ram:000baf98  ld.w 0x24[sp],r28
ram:000baf9c  ld.w 0x20[sp],r29
ram:000bafa0  ld.w 0x48[sp],lp
ram:000bafa4  addi 0x4c,sp,sp
ram:000bafa8  jmp [lp]
*/
