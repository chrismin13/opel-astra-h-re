// FUN_ram_000bbb30 @ ram:000bbb30  (204 bytes)

void FUN_ram_000bbb30(short *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  
  sVar4 = (short)*(uint *)(param_1 + 8);
  sVar3 = (short)(param_3 - param_1[1]);
  uVar2 = param_2 - *param_1;
  bVar1 = (byte)(0xff >> (uVar2 & 7));
  pbVar8 = (byte *)((int)param_1 +
                   ((int)uVar2 >> 3) +
                   (int)sVar3 * (int)sVar4 +
                   (int)(short)(((uint)(param_3 - param_1[1]) >> 0xf) + 1 >> 1) * (int)sVar4 *
                   0x10000 + (int)(short)((*(uint *)(param_1 + 8) >> 0xf) + 1 >> 1) * (int)sVar3 *
                             0x10000 + 0x14);
  uVar5 = (param_4 + uVar2) - 1;
  iVar7 = ((int)uVar5 >> 3) - ((int)uVar2 >> 3);
  bVar6 = (byte)(0xff << (~uVar5 & 7));
  if (iVar7 == 0) {
    bVar6 = bVar6 & bVar1;
  }
  else {
    iVar7 = iVar7 + -1;
    *pbVar8 = *pbVar8 | bVar1;
    pbVar8 = pbVar8 + 1;
    if (0 < iVar7) {
      FUN_ram_000abd58(pbVar8,0xff,iVar7);
      pbVar8 = pbVar8 + iVar7;
    }
  }
  *pbVar8 = *pbVar8 | bVar6;
  return;
}


/* ---- disassembly ----
ram:000bbb30  add -0x10,sp
ram:000bbb32  st.w lp,0xc[sp]
ram:000bbb36  st.w r27,0x8[sp]
ram:000bbb3a  st.w r28,0x4[sp]
ram:000bbb3e  st.w r29,0x0[sp]
ram:000bbb42  ld.h 0x2[r6],r10
ram:000bbb46  ld.w 0x10[r6],r12
ram:000bbb4a  ld.h 0x0[r6],r17
ram:000bbb4e  sub r10,r8
ram:000bbb50  mov r8,r10
ram:000bbb52  shr 0xf,r10
ram:000bbb54  add 0x1,r10
ram:000bbb56  shr 0x1,r10
ram:000bbb58  mulh r12,r10
ram:000bbb5a  mov r8,r11
ram:000bbb5c  mulh r12,r11
ram:000bbb5e  shr 0xf,r12
ram:000bbb60  shl 0x10,r10
ram:000bbb62  add r10,r11
ram:000bbb64  addi 0x1,r12,r10
ram:000bbb68  shr 0x1,r10
ram:000bbb6a  mulh r8,r10
ram:000bbb6c  sub r17,r7
ram:000bbb6e  andi 0x7,r7,r13
ram:000bbb72  addi 0x14,r6,r29
ram:000bbb76  shl 0x10,r10
ram:000bbb78  add r10,r11
ram:000bbb7a  add r11,r29
ram:000bbb7c  movea 0xff,r0,r11
ram:000bbb80  sar r13,r11
ram:000bbb84  andi 0xff,r11,r11
ram:000bbb88  mov r7,r10
ram:000bbb8a  sar 0x3,r10
ram:000bbb8c  add r10,r29
ram:000bbb8e  add r7,r9
ram:000bbb90  addi -0x1,r9,r12
ram:000bbb94  mov r12,r28
ram:000bbb96  sar 0x3,r28
ram:000bbb98  sub r10,r28
ram:000bbb9a  not r12,r10
ram:000bbb9c  andi 0x7,r10,r10
ram:000bbba0  movea 0xff,r0,r27
ram:000bbba4  shl r10,r27
ram:000bbba8  andi 0xff,r27,r27
ram:000bbbac  cmp r0,r28
ram:000bbbae  bne 0x000bbbb8
ram:000bbbb0  and r11,r27
ram:000bbbb2  andi 0xff,r27,r13
ram:000bbbb6  br 0x000bbbdc
ram:000bbbb8  LAB_ram_000bbbb8: ld.b 0x0[r29],r17
ram:000bbbbc  add -0x1,r28
ram:000bbbbe  or r11,r17
ram:000bbbc0  st.b r17,0x0[r29]
ram:000bbbc4  add 0x1,r29
ram:000bbbc6  cmp r0,r28
ram:000bbbc8  ble 0x000bbbd8
ram:000bbbca  mov r29,r6
ram:000bbbcc  mov r28,r8
ram:000bbbce  movea 0xff,r0,r7
ram:000bbbd2  jarl 0x000abd58,lp
ram:000bbbd6  add r28,r29
ram:000bbbd8  LAB_ram_000bbbd8: andi 0xff,r27,r13
ram:000bbbdc  LAB_ram_000bbbdc: ld.b 0x0[r29],r12
ram:000bbbe0  or r13,r12
ram:000bbbe2  st.b r12,0x0[r29]
ram:000bbbe6  ld.w 0x8[sp],r27
ram:000bbbea  ld.w 0x4[sp],r28
ram:000bbbee  ld.w 0x0[sp],r29
ram:000bbbf2  ld.w 0xc[sp],lp
ram:000bbbf6  addi 0x10,sp,sp
ram:000bbbfa  jmp [lp]
*/
