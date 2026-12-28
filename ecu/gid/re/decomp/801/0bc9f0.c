// FUN_ram_000bc9f0 @ ram:000bc9f0  (204 bytes)

void FUN_ram_000bc9f0(short *param_1,int param_2,int param_3,int param_4)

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
      FUN_ram_000acc18(pbVar8,0xff,iVar7);
      pbVar8 = pbVar8 + iVar7;
    }
  }
  *pbVar8 = *pbVar8 | bVar6;
  return;
}


/* ---- disassembly ----
ram:000bc9f0  add -0x10,sp
ram:000bc9f2  st.w lp,0xc[sp]
ram:000bc9f6  st.w r27,0x8[sp]
ram:000bc9fa  st.w r28,0x4[sp]
ram:000bc9fe  st.w r29,0x0[sp]
ram:000bca02  ld.h 0x2[r6],r10
ram:000bca06  ld.w 0x10[r6],r12
ram:000bca0a  ld.h 0x0[r6],r17
ram:000bca0e  sub r10,r8
ram:000bca10  mov r8,r10
ram:000bca12  shr 0xf,r10
ram:000bca14  add 0x1,r10
ram:000bca16  shr 0x1,r10
ram:000bca18  mulh r12,r10
ram:000bca1a  mov r8,r11
ram:000bca1c  mulh r12,r11
ram:000bca1e  shr 0xf,r12
ram:000bca20  shl 0x10,r10
ram:000bca22  add r10,r11
ram:000bca24  addi 0x1,r12,r10
ram:000bca28  shr 0x1,r10
ram:000bca2a  mulh r8,r10
ram:000bca2c  sub r17,r7
ram:000bca2e  andi 0x7,r7,r13
ram:000bca32  addi 0x14,r6,r29
ram:000bca36  shl 0x10,r10
ram:000bca38  add r10,r11
ram:000bca3a  add r11,r29
ram:000bca3c  movea 0xff,r0,r11
ram:000bca40  sar r13,r11
ram:000bca44  andi 0xff,r11,r11
ram:000bca48  mov r7,r10
ram:000bca4a  sar 0x3,r10
ram:000bca4c  add r10,r29
ram:000bca4e  add r7,r9
ram:000bca50  addi -0x1,r9,r12
ram:000bca54  mov r12,r28
ram:000bca56  sar 0x3,r28
ram:000bca58  sub r10,r28
ram:000bca5a  not r12,r10
ram:000bca5c  andi 0x7,r10,r10
ram:000bca60  movea 0xff,r0,r27
ram:000bca64  shl r10,r27
ram:000bca68  andi 0xff,r27,r27
ram:000bca6c  cmp r0,r28
ram:000bca6e  bne 0x000bca78
ram:000bca70  and r11,r27
ram:000bca72  andi 0xff,r27,r13
ram:000bca76  br 0x000bca9c
ram:000bca78  LAB_ram_000bca78: ld.b 0x0[r29],r17
ram:000bca7c  add -0x1,r28
ram:000bca7e  or r11,r17
ram:000bca80  st.b r17,0x0[r29]
ram:000bca84  add 0x1,r29
ram:000bca86  cmp r0,r28
ram:000bca88  ble 0x000bca98
ram:000bca8a  mov r29,r6
ram:000bca8c  mov r28,r8
ram:000bca8e  movea 0xff,r0,r7
ram:000bca92  jarl 0x000acc18,lp
ram:000bca96  add r28,r29
ram:000bca98  LAB_ram_000bca98: andi 0xff,r27,r13
ram:000bca9c  LAB_ram_000bca9c: ld.b 0x0[r29],r12
ram:000bcaa0  or r13,r12
ram:000bcaa2  st.b r12,0x0[r29]
ram:000bcaa6  ld.w 0x8[sp],r27
ram:000bcaaa  ld.w 0x4[sp],r28
ram:000bcaae  ld.w 0x0[sp],r29
ram:000bcab2  ld.w 0xc[sp],lp
ram:000bcab6  addi 0x10,sp,sp
ram:000bcaba  jmp [lp]
*/
