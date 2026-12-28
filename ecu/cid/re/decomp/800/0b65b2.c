// usage_AddHLine @ ram:000b65b2  (204 bytes)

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
ram:000b65b2  add -0x10,sp
ram:000b65b4  st.w lp,0xc[sp]
ram:000b65b8  st.w r27,0x8[sp]
ram:000b65bc  st.w r28,0x4[sp]
ram:000b65c0  st.w r29,0x0[sp]
ram:000b65c4  ld.h 0x2[r6],r10
ram:000b65c8  ld.w 0x10[r6],r12
ram:000b65cc  ld.h 0x0[r6],r17
ram:000b65d0  sub r10,r8
ram:000b65d2  mov r8,r10
ram:000b65d4  shr 0xf,r10
ram:000b65d6  add 0x1,r10
ram:000b65d8  shr 0x1,r10
ram:000b65da  mulh r12,r10
ram:000b65dc  mov r8,r11
ram:000b65de  mulh r12,r11
ram:000b65e0  shr 0xf,r12
ram:000b65e2  shl 0x10,r10
ram:000b65e4  add r10,r11
ram:000b65e6  addi 0x1,r12,r10
ram:000b65ea  shr 0x1,r10
ram:000b65ec  mulh r8,r10
ram:000b65ee  sub r17,r7
ram:000b65f0  andi 0x7,r7,r13
ram:000b65f4  addi 0x14,r6,r29
ram:000b65f8  shl 0x10,r10
ram:000b65fa  add r10,r11
ram:000b65fc  add r11,r29
ram:000b65fe  movea 0xff,r0,r11
ram:000b6602  sar r13,r11
ram:000b6606  andi 0xff,r11,r11
ram:000b660a  mov r7,r10
ram:000b660c  sar 0x3,r10
ram:000b660e  add r10,r29
ram:000b6610  add r7,r9
ram:000b6612  addi -0x1,r9,r12
ram:000b6616  mov r12,r28
ram:000b6618  sar 0x3,r28
ram:000b661a  sub r10,r28
ram:000b661c  not r12,r10
ram:000b661e  andi 0x7,r10,r10
ram:000b6622  movea 0xff,r0,r27
ram:000b6626  shl r10,r27
ram:000b662a  andi 0xff,r27,r27
ram:000b662e  cmp r0,r28
ram:000b6630  bne 0x000b663a
ram:000b6632  and r11,r27
ram:000b6634  andi 0xff,r27,r13
ram:000b6638  br 0x000b665e
ram:000b663a  LAB_ram_000b663a: ld.b 0x0[r29],r17
ram:000b663e  add -0x1,r28
ram:000b6640  or r11,r17
ram:000b6642  st.b r17,0x0[r29]
ram:000b6646  add 0x1,r29
ram:000b6648  cmp r0,r28
ram:000b664a  ble 0x000b665a
ram:000b664c  mov r29,r6
ram:000b664e  mov r28,r8
ram:000b6650  movea 0xff,r0,r7
ram:000b6654  jarl 0x000a9e92,lp
ram:000b6658  add r28,r29
ram:000b665a  LAB_ram_000b665a: andi 0xff,r27,r13
ram:000b665e  LAB_ram_000b665e: ld.b 0x0[r29],r12
ram:000b6662  or r13,r12
ram:000b6664  st.b r12,0x0[r29]
ram:000b6668  ld.w 0x8[sp],r27
ram:000b666c  ld.w 0x4[sp],r28
ram:000b6670  ld.w 0x0[sp],r29
ram:000b6674  ld.w 0xc[sp],lp
ram:000b6678  addi 0x10,sp,sp
ram:000b667c  jmp [lp]
*/
