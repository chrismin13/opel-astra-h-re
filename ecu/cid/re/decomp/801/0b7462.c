// usage_AddHLine @ ram:000b7462  (204 bytes)

/* Marks a run */

void usage_AddHLine(short *param_1,int param_2,int param_3,int param_4)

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
      memset(pbVar8,0xff,iVar7);
      pbVar8 = pbVar8 + iVar7;
    }
  }
  *pbVar8 = *pbVar8 | bVar6;
  return;
}


/* ---- disassembly ----
ram:000b7462  add -0x10,sp
ram:000b7464  st.w lp,0xc[sp]
ram:000b7468  st.w r27,0x8[sp]
ram:000b746c  st.w r28,0x4[sp]
ram:000b7470  st.w r29,0x0[sp]
ram:000b7474  ld.h 0x2[r6],r10
ram:000b7478  ld.w 0x10[r6],r12
ram:000b747c  ld.h 0x0[r6],r17
ram:000b7480  sub r10,r8
ram:000b7482  mov r8,r10
ram:000b7484  shr 0xf,r10
ram:000b7486  add 0x1,r10
ram:000b7488  shr 0x1,r10
ram:000b748a  mulh r12,r10
ram:000b748c  mov r8,r11
ram:000b748e  mulh r12,r11
ram:000b7490  shr 0xf,r12
ram:000b7492  shl 0x10,r10
ram:000b7494  add r10,r11
ram:000b7496  addi 0x1,r12,r10
ram:000b749a  shr 0x1,r10
ram:000b749c  mulh r8,r10
ram:000b749e  sub r17,r7
ram:000b74a0  andi 0x7,r7,r13
ram:000b74a4  addi 0x14,r6,r29
ram:000b74a8  shl 0x10,r10
ram:000b74aa  add r10,r11
ram:000b74ac  add r11,r29
ram:000b74ae  movea 0xff,r0,r11
ram:000b74b2  sar r13,r11
ram:000b74b6  andi 0xff,r11,r11
ram:000b74ba  mov r7,r10
ram:000b74bc  sar 0x3,r10
ram:000b74be  add r10,r29
ram:000b74c0  add r7,r9
ram:000b74c2  addi -0x1,r9,r12
ram:000b74c6  mov r12,r28
ram:000b74c8  sar 0x3,r28
ram:000b74ca  sub r10,r28
ram:000b74cc  not r12,r10
ram:000b74ce  andi 0x7,r10,r10
ram:000b74d2  movea 0xff,r0,r27
ram:000b74d6  shl r10,r27
ram:000b74da  andi 0xff,r27,r27
ram:000b74de  cmp r0,r28
ram:000b74e0  bne 0x000b74ea
ram:000b74e2  and r11,r27
ram:000b74e4  andi 0xff,r27,r13
ram:000b74e8  br 0x000b750e
ram:000b74ea  LAB_ram_000b74ea: ld.b 0x0[r29],r17
ram:000b74ee  add -0x1,r28
ram:000b74f0  or r11,r17
ram:000b74f2  st.b r17,0x0[r29]
ram:000b74f6  add 0x1,r29
ram:000b74f8  cmp r0,r28
ram:000b74fa  ble 0x000b750a
ram:000b74fc  mov r29,r6
ram:000b74fe  mov r28,r8
ram:000b7500  movea 0xff,r0,r7
ram:000b7504  jarl 0x000aad42,lp
ram:000b7508  add r28,r29
ram:000b750a  LAB_ram_000b750a: andi 0xff,r27,r13
ram:000b750e  LAB_ram_000b750e: ld.b 0x0[r29],r12
ram:000b7512  or r13,r12
ram:000b7514  st.b r12,0x0[r29]
ram:000b7518  ld.w 0x8[sp],r27
ram:000b751c  ld.w 0x4[sp],r28
ram:000b7520  ld.w 0x0[sp],r29
ram:000b7524  ld.w 0xc[sp],lp
ram:000b7528  addi 0x10,sp,sp
ram:000b752c  jmp [lp]
*/
