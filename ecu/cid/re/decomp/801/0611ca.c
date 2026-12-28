// CCGIStore_PixelsToPlanes @ ram:000611ca  (782 bytes)

/* 8 bits per pixel to the 8-plane order of the LCD */

void CCGIStore_PixelsToPlanes(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  byte *local_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  
  local_38 = (byte *)(param_2 + 0x10);
  uVar9 = (uint)*(ushort *)(param_2 + 6);
  uVar1 = *(ushort *)(param_2 + 10);
  if ((*(ushort *)(param_2 + 8) != 0) && (uVar9 != 0)) {
    iVar5 = *(ushort *)(param_2 + 8) - 1;
    uVar6 = ((int)((uVar9 - 1) + ((uint)((int)(uVar9 - 1) >> 0x1f) >> 0x1d)) >> 3) + 1U & 0xff;
    *(short *)(param_2 + 0xc) = (short)uVar6;
    pbStack_34 = local_38 + uVar6;
    pbStack_2c = local_38 + uVar6 * 3;
    pbStack_30 = local_38 + uVar6 * 2;
    pbStack_28 = local_38 + uVar6 * 4;
    pbStack_24 = local_38 + uVar6 * 5;
    iVar7 = uVar6 * 7;
    pbStack_20 = local_38 + uVar6 * 6;
    uVar4 = 0;
    bVar8 = false;
    uVar6 = 0;
    pbStack_1c = local_38;
    while ((pbStack_1c = pbStack_1c + iVar7,
           uVar6 < (((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1d)) >> 3) + 1U & 0xff) && (!bVar8)))
    {
      for (uVar2 = 0; uVar2 < uVar9; uVar2 = uVar2 + 1 & 0xffff) {
        if (uVar4 == uVar1) {
          bVar8 = true;
          break;
        }
        uVar3 = uVar2 & 7;
        if (uVar3 == 0) {
          *local_38 = 0;
          *pbStack_34 = 0;
          *pbStack_30 = 0;
          *pbStack_2c = 0;
          *pbStack_28 = 0;
          *pbStack_24 = 0;
          *pbStack_20 = 0;
          *pbStack_1c = 0;
        }
        *local_38 = *local_38 | (byte)((int)(((int)*(char *)(uVar4 + param_3) & 1U) << 7) >> uVar3);
        *pbStack_34 = *pbStack_34 |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 2U) << 6) >> uVar3);
        *pbStack_30 = *pbStack_30 |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 4U) << 5) >> uVar3);
        *pbStack_2c = *pbStack_2c |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 8U) << 4) >> uVar3);
        *pbStack_28 = *pbStack_28 |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 0x10U) << 3) >> uVar3);
        *pbStack_24 = *pbStack_24 |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 0x20U) << 2) >> uVar3);
        *pbStack_20 = *pbStack_20 |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 0x40U) << 1) >> uVar3);
        *pbStack_1c = *pbStack_1c | (byte)((int)((int)*(char *)(uVar4 + param_3) & 0x80U) >> uVar3);
        if ((uVar3 == 7) || (uVar2 == uVar9 - 1)) {
          local_38 = local_38 + 1;
          pbStack_34 = pbStack_34 + 1;
          pbStack_30 = pbStack_30 + 1;
          pbStack_2c = pbStack_2c + 1;
          pbStack_28 = pbStack_28 + 1;
          pbStack_24 = pbStack_24 + 1;
          pbStack_20 = pbStack_20 + 1;
          pbStack_1c = pbStack_1c + 1;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      }
      local_38 = local_38 + iVar7;
      pbStack_34 = pbStack_34 + iVar7;
      pbStack_28 = pbStack_28 + iVar7;
      pbStack_30 = pbStack_30 + iVar7;
      pbStack_24 = pbStack_24 + iVar7;
      pbStack_2c = pbStack_2c + iVar7;
      pbStack_20 = pbStack_20 + iVar7;
      uVar6 = uVar6 + 1 & 0xffff;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000611ca  addi -0x38,sp,sp
ram:000611ce  st.w r29,0x20[sp]
ram:000611d2  mov r8,r29
ram:000611d4  st.w r24,0x34[sp]
ram:000611d8  st.w r25,0x30[sp]
ram:000611dc  st.w r26,0x2c[sp]
ram:000611e0  st.w r27,0x28[sp]
ram:000611e4  st.w r28,0x24[sp]
ram:000611e8  ld.hu 0x8[r7],r12
ram:000611ec  movea 0x10,r7,r14
ram:000611f0  ld.hu 0x6[r7],r28
ram:000611f4  ld.hu 0xa[r7],r24
ram:000611f8  cmp r0,r12
ram:000611fa  bne 0x00061200
ram:000611fc  jr 0x000614ba
ram:00061200  LAB_ram_00061200: cmp r0,r28
ram:00061202  bne 0x00061208
ram:00061204  jr 0x000614ba
ram:00061208  LAB_ram_00061208: addi -0x1,r28,r10
ram:0006120c  mov r10,r13
ram:0006120e  sar 0x1f,r13
ram:00061210  shr 0x1d,r13
ram:00061212  add r13,r10
ram:00061214  sar 0x3,r10
ram:00061216  addi 0x1,r10,r11
ram:0006121a  addi -0x1,r12,r10
ram:0006121e  mov r10,r16
ram:00061220  sar 0x1f,r16
ram:00061222  shr 0x1d,r16
ram:00061224  add r16,r10
ram:00061226  sar 0x3,r10
ram:00061228  addi 0x1,r10,r27
ram:0006122c  zxb r27
ram:0006122e  zxb r11
ram:00061230  st.h r11,0xc[r7]
ram:00061234  st.w r14,0x0[sp]
ram:00061238  mov r11,r13
ram:0006123a  mulhi 0x3,r11,r17
ram:0006123e  add r14,r13
ram:00061240  st.w r13,0x4[sp]
ram:00061244  add r14,r17
ram:00061246  st.w r17,0xc[sp]
ram:0006124a  mov r11,r15
ram:0006124c  shl 0x2,r15
ram:0006124e  mov r11,r12
ram:00061250  shl 0x1,r12
ram:00061252  add r14,r12
ram:00061254  st.w r12,0x8[sp]
ram:00061258  mulhi 0x5,r11,r12
ram:0006125c  add r14,r15
ram:0006125e  st.w r15,0x10[sp]
ram:00061262  mulhi 0x6,r11,r10
ram:00061266  add r14,r12
ram:00061268  st.w r12,0x14[sp]
ram:0006126c  mulhi 0x7,r11,r25
ram:00061270  add r14,r10
ram:00061272  st.w r10,0x18[sp]
ram:00061276  mov r25,r16
ram:00061278  add r14,r16
ram:0006127a  st.w r16,0x1c[sp]
ram:0006127e  mov 0x0,r9
ram:00061280  mov 0x0,r26
ram:00061282  mov 0x0,r6
ram:00061284  jr 0x000614ae
ram:00061288  LAB_ram_00061288: mov r26,r7
ram:0006128a  jr 0x0006144e
ram:0006128e  LAB_ram_0006128e: cmp r24,r9
ram:00061290  bne 0x00061298
ram:00061292  mov 0x1,r26
ram:00061294  jr 0x00061456
ram:00061298  LAB_ram_00061298: andi 0x7,r7,r8
ram:0006129c  bne 0x000612de
ram:0006129e  ld.w 0x0[sp],r16
ram:000612a2  st.b r8,0x0[r16]
ram:000612a6  ld.w 0x4[sp],r15
ram:000612aa  st.b r0,0x0[r15]
ram:000612ae  ld.w 0x8[sp],r14
ram:000612b2  st.b r0,0x0[r14]
ram:000612b6  ld.w 0xc[sp],r13
ram:000612ba  st.b r0,0x0[r13]
ram:000612be  ld.w 0x10[sp],r12
ram:000612c2  st.b r0,0x0[r12]
ram:000612c6  ld.w 0x14[sp],r11
ram:000612ca  st.b r0,0x0[r11]
ram:000612ce  ld.w 0x18[sp],r10
ram:000612d2  st.b r0,0x0[r10]
ram:000612d6  ld.w 0x1c[sp],r17
ram:000612da  st.b r0,0x0[r17]
ram:000612de  LAB_ram_000612de: mov r9,r16
ram:000612e0  add r29,r16
ram:000612e2  ld.b 0x0[r16],r15
ram:000612e6  andi 0x1,r15,r10
ram:000612ea  ld.w 0x0[sp],r15
ram:000612ee  shl 0x7,r10
ram:000612f0  zxb r10
ram:000612f2  mov r9,r13
ram:000612f4  ld.bu 0x0[r15],r14
ram:000612f8  sar r8,r10
ram:000612fc  add r29,r13
ram:000612fe  or r10,r14
ram:00061300  st.b r14,0x0[r15]
ram:00061304  ld.b 0x0[r13],r12
ram:00061308  andi 0x2,r12,r15
ram:0006130c  ld.w 0x4[sp],r12
ram:00061310  mov r9,r10
ram:00061312  add r29,r10
ram:00061314  ld.bu 0x0[r12],r11
ram:00061318  shl 0x6,r15
ram:0006131a  zxb r15
ram:0006131c  sar r8,r15
ram:00061320  or r15,r11
ram:00061322  st.b r11,0x0[r12]
ram:00061326  ld.b 0x0[r10],r17
ram:0006132a  andi 0x4,r17,r12
ram:0006132e  ld.w 0x8[sp],r17
ram:00061332  shl 0x5,r12
ram:00061334  zxb r12
ram:00061336  mov r9,r15
ram:00061338  ld.bu 0x0[r17],r16
ram:0006133c  sar r8,r12
ram:00061340  add r29,r15
ram:00061342  or r12,r16
ram:00061344  st.b r16,0x0[r17]
ram:00061348  ld.b 0x0[r15],r14
ram:0006134c  andi 0x8,r14,r17
ram:00061350  ld.w 0xc[sp],r14
ram:00061354  shl 0x4,r17
ram:00061356  zxb r17
ram:00061358  mov r9,r12
ram:0006135a  ld.bu 0x0[r14],r13
ram:0006135e  sar r8,r17
ram:00061362  add r29,r12
ram:00061364  or r17,r13
ram:00061366  st.b r13,0x0[r14]
ram:0006136a  ld.b 0x0[r12],r11
ram:0006136e  andi 0x10,r11,r14
ram:00061372  ld.w 0x10[sp],r11
ram:00061376  shl 0x3,r14
ram:00061378  zxb r14
ram:0006137a  ld.bu 0x0[r11],r10
ram:0006137e  mov r9,r17
ram:00061380  add r29,r17
ram:00061382  sar r8,r14
ram:00061386  or r14,r10
ram:00061388  st.b r10,0x0[r11]
ram:0006138c  ld.b 0x0[r17],r16
ram:00061390  andi 0x20,r16,r11
ram:00061394  ld.w 0x14[sp],r16
ram:00061398  shl 0x2,r11
ram:0006139a  zxb r11
ram:0006139c  mov r9,r14
ram:0006139e  ld.bu 0x0[r16],r15
ram:000613a2  sar r8,r11
ram:000613a6  add r29,r14
ram:000613a8  or r11,r15
ram:000613aa  st.b r15,0x0[r16]
ram:000613ae  ld.b 0x0[r14],r13
ram:000613b2  andi 0x40,r13,r16
ram:000613b6  ld.w 0x18[sp],r13
ram:000613ba  shl 0x1,r16
ram:000613bc  zxb r16
ram:000613be  mov r9,r11
ram:000613c0  ld.bu 0x0[r13],r12
ram:000613c4  sar r8,r16
ram:000613c8  add r29,r11
ram:000613ca  or r16,r12
ram:000613cc  st.b r12,0x0[r13]
ram:000613d0  ld.w 0x1c[sp],r13
ram:000613d4  ld.b 0x0[r11],r10
ram:000613d8  ld.bu 0x0[r13],r12
ram:000613dc  andi 0x80,r10,r17
ram:000613e0  sar r8,r17
ram:000613e4  or r17,r12
ram:000613e6  st.b r12,0x0[r13]
ram:000613ea  cmp 0x7,r8
ram:000613ec  be 0x000613f6
ram:000613ee  addi -0x1,r28,r16
ram:000613f2  cmp r16,r7
ram:000613f4  bne 0x00061446
ram:000613f6  LAB_ram_000613f6: ld.w 0x0[sp],r15
ram:000613fa  ld.w 0x4[sp],r14
ram:000613fe  ld.w 0x8[sp],r13
ram:00061402  ld.w 0xc[sp],r12
ram:00061406  add 0x1,r15
ram:00061408  st.w r15,0x0[sp]
ram:0006140c  add 0x1,r14
ram:0006140e  st.w r14,0x4[sp]
ram:00061412  add 0x1,r13
ram:00061414  ld.w 0x10[sp],r11
ram:00061418  st.w r13,0x8[sp]
ram:0006141c  add 0x1,r12
ram:0006141e  ld.w 0x14[sp],r10
ram:00061422  st.w r12,0xc[sp]
ram:00061426  add 0x1,r11
ram:00061428  ld.w 0x18[sp],r17
ram:0006142c  st.w r11,0x10[sp]
ram:00061430  add 0x1,r10
ram:00061432  ld.w 0x1c[sp],r16
ram:00061436  st.w r10,0x14[sp]
ram:0006143a  add 0x1,r17
ram:0006143c  st.w r17,0x18[sp]
ram:00061440  add 0x1,r16
ram:00061442  st.w r16,0x1c[sp]
ram:00061446  LAB_ram_00061446: add 0x1,r9
ram:00061448  zxh r9
ram:0006144a  add 0x1,r7
ram:0006144c  zxh r7
ram:0006144e  LAB_ram_0006144e: cmp r28,r7
ram:00061450  bnc 0x00061456
ram:00061452  jr 0x0006128e
ram:00061456  LAB_ram_00061456: ld.w 0x0[sp],r12
ram:0006145a  ld.w 0x4[sp],r10
ram:0006145e  mov r25,r15
ram:00061460  zxh r15
ram:00061462  add r15,r12
ram:00061464  st.w r12,0x0[sp]
ram:00061468  ld.w 0x10[sp],r12
ram:0006146c  add r15,r10
ram:0006146e  st.w r10,0x4[sp]
ram:00061472  ld.w 0x8[sp],r16
ram:00061476  ld.w 0x14[sp],r10
ram:0006147a  add r15,r12
ram:0006147c  st.w r12,0x10[sp]
ram:00061480  add r15,r16
ram:00061482  st.w r16,0x8[sp]
ram:00061486  ld.w 0xc[sp],r14
ram:0006148a  ld.w 0x18[sp],r16
ram:0006148e  add r15,r10
ram:00061490  st.w r10,0x14[sp]
ram:00061494  add r15,r14
ram:00061496  st.w r14,0xc[sp]
ram:0006149a  ld.w 0x1c[sp],r14
ram:0006149e  add r15,r16
ram:000614a0  st.w r16,0x18[sp]
ram:000614a4  add 0x1,r6
ram:000614a6  add r15,r14
ram:000614a8  st.w r14,0x1c[sp]
ram:000614ac  zxh r6
ram:000614ae  LAB_ram_000614ae: cmp r27,r6
ram:000614b0  bnc 0x000614ba
ram:000614b2  cmp r0,r26
ram:000614b4  bne 0x000614ba
ram:000614b6  jr 0x00061288
ram:000614ba  LAB_ram_000614ba: ld.w 0x34[sp],r24
ram:000614be  ld.w 0x30[sp],r25
ram:000614c2  ld.w 0x2c[sp],r26
ram:000614c6  ld.w 0x28[sp],r27
ram:000614ca  ld.w 0x24[sp],r28
ram:000614ce  ld.w 0x20[sp],r29
ram:000614d2  addi 0x38,sp,sp
ram:000614d6  jmp [lp]
*/
