// CCGIStore_PixelsToPlanes @ ram:000610a8  (782 bytes)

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
ram:000610a8  addi -0x38,sp,sp
ram:000610ac  st.w r29,0x20[sp]
ram:000610b0  mov r8,r29
ram:000610b2  st.w r24,0x34[sp]
ram:000610b6  st.w r25,0x30[sp]
ram:000610ba  st.w r26,0x2c[sp]
ram:000610be  st.w r27,0x28[sp]
ram:000610c2  st.w r28,0x24[sp]
ram:000610c6  ld.hu 0x8[r7],r12
ram:000610ca  movea 0x10,r7,r14
ram:000610ce  ld.hu 0x6[r7],r28
ram:000610d2  ld.hu 0xa[r7],r24
ram:000610d6  cmp r0,r12
ram:000610d8  bne 0x000610de
ram:000610da  jr 0x00061398
ram:000610de  LAB_ram_000610de: cmp r0,r28
ram:000610e0  bne 0x000610e6
ram:000610e2  jr 0x00061398
ram:000610e6  LAB_ram_000610e6: addi -0x1,r28,r10
ram:000610ea  mov r10,r13
ram:000610ec  sar 0x1f,r13
ram:000610ee  shr 0x1d,r13
ram:000610f0  add r13,r10
ram:000610f2  sar 0x3,r10
ram:000610f4  addi 0x1,r10,r11
ram:000610f8  addi -0x1,r12,r10
ram:000610fc  mov r10,r16
ram:000610fe  sar 0x1f,r16
ram:00061100  shr 0x1d,r16
ram:00061102  add r16,r10
ram:00061104  sar 0x3,r10
ram:00061106  addi 0x1,r10,r27
ram:0006110a  zxb r27
ram:0006110c  zxb r11
ram:0006110e  st.h r11,0xc[r7]
ram:00061112  st.w r14,0x0[sp]
ram:00061116  mov r11,r13
ram:00061118  mulhi 0x3,r11,r17
ram:0006111c  add r14,r13
ram:0006111e  st.w r13,0x4[sp]
ram:00061122  add r14,r17
ram:00061124  st.w r17,0xc[sp]
ram:00061128  mov r11,r15
ram:0006112a  shl 0x2,r15
ram:0006112c  mov r11,r12
ram:0006112e  shl 0x1,r12
ram:00061130  add r14,r12
ram:00061132  st.w r12,0x8[sp]
ram:00061136  mulhi 0x5,r11,r12
ram:0006113a  add r14,r15
ram:0006113c  st.w r15,0x10[sp]
ram:00061140  mulhi 0x6,r11,r10
ram:00061144  add r14,r12
ram:00061146  st.w r12,0x14[sp]
ram:0006114a  mulhi 0x7,r11,r25
ram:0006114e  add r14,r10
ram:00061150  st.w r10,0x18[sp]
ram:00061154  mov r25,r16
ram:00061156  add r14,r16
ram:00061158  st.w r16,0x1c[sp]
ram:0006115c  mov 0x0,r9
ram:0006115e  mov 0x0,r26
ram:00061160  mov 0x0,r6
ram:00061162  jr 0x0006138c
ram:00061166  LAB_ram_00061166: mov r26,r7
ram:00061168  jr 0x0006132c
ram:0006116c  LAB_ram_0006116c: cmp r24,r9
ram:0006116e  bne 0x00061176
ram:00061170  mov 0x1,r26
ram:00061172  jr 0x00061334
ram:00061176  LAB_ram_00061176: andi 0x7,r7,r8
ram:0006117a  bne 0x000611bc
ram:0006117c  ld.w 0x0[sp],r16
ram:00061180  st.b r8,0x0[r16]
ram:00061184  ld.w 0x4[sp],r15
ram:00061188  st.b r0,0x0[r15]
ram:0006118c  ld.w 0x8[sp],r14
ram:00061190  st.b r0,0x0[r14]
ram:00061194  ld.w 0xc[sp],r13
ram:00061198  st.b r0,0x0[r13]
ram:0006119c  ld.w 0x10[sp],r12
ram:000611a0  st.b r0,0x0[r12]
ram:000611a4  ld.w 0x14[sp],r11
ram:000611a8  st.b r0,0x0[r11]
ram:000611ac  ld.w 0x18[sp],r10
ram:000611b0  st.b r0,0x0[r10]
ram:000611b4  ld.w 0x1c[sp],r17
ram:000611b8  st.b r0,0x0[r17]
ram:000611bc  LAB_ram_000611bc: mov r9,r16
ram:000611be  add r29,r16
ram:000611c0  ld.b 0x0[r16],r15
ram:000611c4  andi 0x1,r15,r10
ram:000611c8  ld.w 0x0[sp],r15
ram:000611cc  shl 0x7,r10
ram:000611ce  zxb r10
ram:000611d0  mov r9,r13
ram:000611d2  ld.bu 0x0[r15],r14
ram:000611d6  sar r8,r10
ram:000611da  add r29,r13
ram:000611dc  or r10,r14
ram:000611de  st.b r14,0x0[r15]
ram:000611e2  ld.b 0x0[r13],r12
ram:000611e6  andi 0x2,r12,r15
ram:000611ea  ld.w 0x4[sp],r12
ram:000611ee  mov r9,r10
ram:000611f0  add r29,r10
ram:000611f2  ld.bu 0x0[r12],r11
ram:000611f6  shl 0x6,r15
ram:000611f8  zxb r15
ram:000611fa  sar r8,r15
ram:000611fe  or r15,r11
ram:00061200  st.b r11,0x0[r12]
ram:00061204  ld.b 0x0[r10],r17
ram:00061208  andi 0x4,r17,r12
ram:0006120c  ld.w 0x8[sp],r17
ram:00061210  shl 0x5,r12
ram:00061212  zxb r12
ram:00061214  mov r9,r15
ram:00061216  ld.bu 0x0[r17],r16
ram:0006121a  sar r8,r12
ram:0006121e  add r29,r15
ram:00061220  or r12,r16
ram:00061222  st.b r16,0x0[r17]
ram:00061226  ld.b 0x0[r15],r14
ram:0006122a  andi 0x8,r14,r17
ram:0006122e  ld.w 0xc[sp],r14
ram:00061232  shl 0x4,r17
ram:00061234  zxb r17
ram:00061236  mov r9,r12
ram:00061238  ld.bu 0x0[r14],r13
ram:0006123c  sar r8,r17
ram:00061240  add r29,r12
ram:00061242  or r17,r13
ram:00061244  st.b r13,0x0[r14]
ram:00061248  ld.b 0x0[r12],r11
ram:0006124c  andi 0x10,r11,r14
ram:00061250  ld.w 0x10[sp],r11
ram:00061254  shl 0x3,r14
ram:00061256  zxb r14
ram:00061258  ld.bu 0x0[r11],r10
ram:0006125c  mov r9,r17
ram:0006125e  add r29,r17
ram:00061260  sar r8,r14
ram:00061264  or r14,r10
ram:00061266  st.b r10,0x0[r11]
ram:0006126a  ld.b 0x0[r17],r16
ram:0006126e  andi 0x20,r16,r11
ram:00061272  ld.w 0x14[sp],r16
ram:00061276  shl 0x2,r11
ram:00061278  zxb r11
ram:0006127a  mov r9,r14
ram:0006127c  ld.bu 0x0[r16],r15
ram:00061280  sar r8,r11
ram:00061284  add r29,r14
ram:00061286  or r11,r15
ram:00061288  st.b r15,0x0[r16]
ram:0006128c  ld.b 0x0[r14],r13
ram:00061290  andi 0x40,r13,r16
ram:00061294  ld.w 0x18[sp],r13
ram:00061298  shl 0x1,r16
ram:0006129a  zxb r16
ram:0006129c  mov r9,r11
ram:0006129e  ld.bu 0x0[r13],r12
ram:000612a2  sar r8,r16
ram:000612a6  add r29,r11
ram:000612a8  or r16,r12
ram:000612aa  st.b r12,0x0[r13]
ram:000612ae  ld.w 0x1c[sp],r13
ram:000612b2  ld.b 0x0[r11],r10
ram:000612b6  ld.bu 0x0[r13],r12
ram:000612ba  andi 0x80,r10,r17
ram:000612be  sar r8,r17
ram:000612c2  or r17,r12
ram:000612c4  st.b r12,0x0[r13]
ram:000612c8  cmp 0x7,r8
ram:000612ca  be 0x000612d4
ram:000612cc  addi -0x1,r28,r16
ram:000612d0  cmp r16,r7
ram:000612d2  bne 0x00061324
ram:000612d4  LAB_ram_000612d4: ld.w 0x0[sp],r15
ram:000612d8  ld.w 0x4[sp],r14
ram:000612dc  ld.w 0x8[sp],r13
ram:000612e0  ld.w 0xc[sp],r12
ram:000612e4  add 0x1,r15
ram:000612e6  st.w r15,0x0[sp]
ram:000612ea  add 0x1,r14
ram:000612ec  st.w r14,0x4[sp]
ram:000612f0  add 0x1,r13
ram:000612f2  ld.w 0x10[sp],r11
ram:000612f6  st.w r13,0x8[sp]
ram:000612fa  add 0x1,r12
ram:000612fc  ld.w 0x14[sp],r10
ram:00061300  st.w r12,0xc[sp]
ram:00061304  add 0x1,r11
ram:00061306  ld.w 0x18[sp],r17
ram:0006130a  st.w r11,0x10[sp]
ram:0006130e  add 0x1,r10
ram:00061310  ld.w 0x1c[sp],r16
ram:00061314  st.w r10,0x14[sp]
ram:00061318  add 0x1,r17
ram:0006131a  st.w r17,0x18[sp]
ram:0006131e  add 0x1,r16
ram:00061320  st.w r16,0x1c[sp]
ram:00061324  LAB_ram_00061324: add 0x1,r9
ram:00061326  zxh r9
ram:00061328  add 0x1,r7
ram:0006132a  zxh r7
ram:0006132c  LAB_ram_0006132c: cmp r28,r7
ram:0006132e  bnc 0x00061334
ram:00061330  jr 0x0006116c
ram:00061334  LAB_ram_00061334: ld.w 0x0[sp],r12
ram:00061338  ld.w 0x4[sp],r10
ram:0006133c  mov r25,r15
ram:0006133e  zxh r15
ram:00061340  add r15,r12
ram:00061342  st.w r12,0x0[sp]
ram:00061346  ld.w 0x10[sp],r12
ram:0006134a  add r15,r10
ram:0006134c  st.w r10,0x4[sp]
ram:00061350  ld.w 0x8[sp],r16
ram:00061354  ld.w 0x14[sp],r10
ram:00061358  add r15,r12
ram:0006135a  st.w r12,0x10[sp]
ram:0006135e  add r15,r16
ram:00061360  st.w r16,0x8[sp]
ram:00061364  ld.w 0xc[sp],r14
ram:00061368  ld.w 0x18[sp],r16
ram:0006136c  add r15,r10
ram:0006136e  st.w r10,0x14[sp]
ram:00061372  add r15,r14
ram:00061374  st.w r14,0xc[sp]
ram:00061378  ld.w 0x1c[sp],r14
ram:0006137c  add r15,r16
ram:0006137e  st.w r16,0x18[sp]
ram:00061382  add 0x1,r6
ram:00061384  add r15,r14
ram:00061386  st.w r14,0x1c[sp]
ram:0006138a  zxh r6
ram:0006138c  LAB_ram_0006138c: cmp r27,r6
ram:0006138e  bnc 0x00061398
ram:00061390  cmp r0,r26
ram:00061392  bne 0x00061398
ram:00061394  jr 0x00061166
ram:00061398  LAB_ram_00061398: ld.w 0x34[sp],r24
ram:0006139c  ld.w 0x30[sp],r25
ram:000613a0  ld.w 0x2c[sp],r26
ram:000613a4  ld.w 0x28[sp],r27
ram:000613a8  ld.w 0x24[sp],r28
ram:000613ac  ld.w 0x20[sp],r29
ram:000613b0  addi 0x38,sp,sp
ram:000613b4  jmp [lp]
*/
