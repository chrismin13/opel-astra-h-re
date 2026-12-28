// usage_GetNextDirty @ ram:000b6492  (248 bytes)

/* Next run of used pixels */

int usage_GetNextDirty(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  short sVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = *param_2;
  if ((int)param_3 < (int)*(short *)(param_1 + 6)) {
    sVar5 = (short)*(uint *)(param_1 + 0x10);
    pbVar3 = (byte *)(param_1 + 0x14 +
                      (int)(short)param_3 * (int)sVar5 +
                      (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar5 * 0x10000 +
                      (int)(short)((*(uint *)(param_1 + 0x10) >> 0xf) + 1 >> 1) *
                      (int)(short)param_3 * 0x10000 + ((int)uVar4 >> 3));
    if ((int)uVar4 < (int)*(short *)(param_1 + 4)) {
      iVar2 = (*(short *)(param_1 + 4) + -1 >> 3) - ((int)uVar4 >> 3);
      uVar7 = (int)(char)*pbVar3 << (uVar4 & 7) & 0xff;
      while (pbVar3 = pbVar3 + 1, uVar7 == 0) {
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = iVar2 + -1;
        uVar4 = uVar4 + 8 & 0xfffffff8;
        uVar7 = (uint)*pbVar3;
      }
      for (; (uVar7 & 0x80) == 0; uVar7 = (uVar7 & 0x7f) << 1) {
        uVar4 = uVar4 + 1;
      }
      uVar8 = uVar4;
      if (uVar7 == 0xff) {
        uVar8 = uVar4 + 7;
      }
      else {
        for (; (uVar7 & 0x40) != 0; uVar7 = (uVar7 & 0x7f) << 1) {
          uVar8 = uVar8 + 1;
        }
      }
      if ((uVar8 & 7) == 7) {
        while (iVar1 = iVar2 + -1, iVar2 = iVar2 + -1, -1 < iVar1) {
          bVar6 = *pbVar3;
          pbVar3 = pbVar3 + 1;
          if (bVar6 != 0xff) goto LAB_ram_000b656c;
          uVar8 = uVar8 + 8;
        }
      }
      goto LAB_ram_000b6578;
    }
  }
  return 0;
LAB_ram_000b656c:
  for (; (bVar6 & 0x80) != 0; bVar6 = bVar6 << 1) {
    uVar8 = uVar8 + 1;
  }
LAB_ram_000b6578:
  *param_2 = uVar4;
  return (uVar8 - uVar4) + 1;
}


/* ---- disassembly ----
ram:000b6492  add -0x4,sp
ram:000b6494  st.w r29,0x0[sp]
ram:000b6498  mov r7,r29
ram:000b649a  ld.w 0x0[r29],r9
ram:000b649e  ld.h 0x6[r6],r17
ram:000b64a2  ld.h 0x4[r6],r14
ram:000b64a6  mov r8,r13
ram:000b64a8  addi 0x14,r6,r8
ram:000b64ac  cmp r17,r13
ram:000b64ae  bge 0x000b64e0
ram:000b64b0  ld.w 0x10[r6],r12
ram:000b64b4  mov r13,r10
ram:000b64b6  shr 0xf,r10
ram:000b64b8  add 0x1,r10
ram:000b64ba  shr 0x1,r10
ram:000b64bc  mulh r12,r10
ram:000b64be  mov r13,r11
ram:000b64c0  mulh r12,r11
ram:000b64c2  shl 0x10,r10
ram:000b64c4  shr 0xf,r12
ram:000b64c6  add r10,r11
ram:000b64c8  addi 0x1,r12,r10
ram:000b64cc  shr 0x1,r10
ram:000b64ce  mulh r13,r10
ram:000b64d0  shl 0x10,r10
ram:000b64d2  add r10,r11
ram:000b64d4  add r11,r8
ram:000b64d6  mov r9,r10
ram:000b64d8  sar 0x3,r10
ram:000b64da  add r10,r8
ram:000b64dc  cmp r14,r9
ram:000b64de  blt 0x000b64e4
ram:000b64e0  LAB_ram_000b64e0: mov 0x0,r10
ram:000b64e2  br 0x000b6582
ram:000b64e4  LAB_ram_000b64e4: addi -0x1,r14,r7
ram:000b64e8  ld.b 0x0[r8],r13
ram:000b64ec  sar 0x3,r7
ram:000b64ee  sub r10,r7
ram:000b64f0  andi 0x7,r9,r12
ram:000b64f4  shl r12,r13
ram:000b64f8  andi 0xff,r13,r13
ram:000b64fc  br 0x000b6512
ram:000b64fe  LAB_ram_000b64fe: cmp r0,r7
ram:000b6500  be 0x000b64e0
ram:000b6502  ld.b 0x0[r8],r13
ram:000b6506  add -0x1,r7
ram:000b6508  add 0x8,r9
ram:000b650a  mov -0x8,r10
ram:000b650c  andi 0xff,r13,r13
ram:000b6510  and r10,r9
ram:000b6512  LAB_ram_000b6512: add 0x1,r8
ram:000b6514  cmp r0,r13
ram:000b6516  be 0x000b64fe
ram:000b6518  br 0x000b6522
ram:000b651a  LAB_ram_000b651a: shl 0x1,r13
ram:000b651c  andi 0xff,r13,r13
ram:000b6520  add 0x1,r9
ram:000b6522  LAB_ram_000b6522: mov r13,r16
ram:000b6524  shr 0x8,r16
ram:000b6526  bnc 0x000b651a
ram:000b6528  addi -0xff,r13,r0
ram:000b652c  be 0x000b6542
ram:000b652e  mov r9,r16
ram:000b6530  br 0x000b653a
ram:000b6532  LAB_ram_000b6532: shl 0x1,r13
ram:000b6534  andi 0xff,r13,r13
ram:000b6538  add 0x1,r16
ram:000b653a  LAB_ram_000b653a: andi 0x40,r13,r15
ram:000b653e  bne 0x000b6532
ram:000b6540  br 0x000b6546
ram:000b6542  LAB_ram_000b6542: addi 0x7,r9,r16
ram:000b6546  LAB_ram_000b6546: andi 0x7,r16,r13
ram:000b654a  cmp 0x7,r13
ram:000b654c  bne 0x000b6578
ram:000b654e  br 0x000b6574
ram:000b6550  LAB_ram_000b6550: ld.b 0x0[r8],r13
ram:000b6554  add 0x1,r8
ram:000b6556  andi 0xff,r13,r13
ram:000b655a  addi -0xff,r13,r0
ram:000b655e  bne 0x000b656c
ram:000b6560  add 0x8,r16
ram:000b6562  br 0x000b6574
ram:000b6564  LAB_ram_000b6564: shl 0x1,r13
ram:000b6566  andi 0xff,r13,r13
ram:000b656a  add 0x1,r16
ram:000b656c  LAB_ram_000b656c: mov r13,r11
ram:000b656e  shr 0x8,r11
ram:000b6570  bc 0x000b6564
ram:000b6572  br 0x000b6578
ram:000b6574  LAB_ram_000b6574: add -0x1,r7
ram:000b6576  bp 0x000b6550
ram:000b6578  LAB_ram_000b6578: st.w r9,0x0[r29]
ram:000b657c  sub r9,r16
ram:000b657e  addi 0x1,r16,r10
ram:000b6582  LAB_ram_000b6582: ld.w 0x0[sp],r29
ram:000b6586  add 0x4,sp
ram:000b6588  jmp [lp]
*/
