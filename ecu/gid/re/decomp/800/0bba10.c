// FUN_ram_000bba10 @ ram:000bba10  (248 bytes)

int FUN_ram_000bba10(int param_1,uint *param_2,uint param_3)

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
          if (bVar6 != 0xff) goto LAB_ram_000bbaea;
          uVar8 = uVar8 + 8;
        }
      }
      goto LAB_ram_000bbaf6;
    }
  }
  return 0;
LAB_ram_000bbaea:
  for (; (bVar6 & 0x80) != 0; bVar6 = bVar6 << 1) {
    uVar8 = uVar8 + 1;
  }
LAB_ram_000bbaf6:
  *param_2 = uVar4;
  return (uVar8 - uVar4) + 1;
}


/* ---- disassembly ----
ram:000bba10  add -0x4,sp
ram:000bba12  st.w r29,0x0[sp]
ram:000bba16  mov r7,r29
ram:000bba18  ld.w 0x0[r29],r9
ram:000bba1c  ld.h 0x6[r6],r17
ram:000bba20  ld.h 0x4[r6],r14
ram:000bba24  mov r8,r13
ram:000bba26  addi 0x14,r6,r8
ram:000bba2a  cmp r17,r13
ram:000bba2c  bge 0x000bba5e
ram:000bba2e  ld.w 0x10[r6],r12
ram:000bba32  mov r13,r10
ram:000bba34  shr 0xf,r10
ram:000bba36  add 0x1,r10
ram:000bba38  shr 0x1,r10
ram:000bba3a  mulh r12,r10
ram:000bba3c  mov r13,r11
ram:000bba3e  mulh r12,r11
ram:000bba40  shl 0x10,r10
ram:000bba42  shr 0xf,r12
ram:000bba44  add r10,r11
ram:000bba46  addi 0x1,r12,r10
ram:000bba4a  shr 0x1,r10
ram:000bba4c  mulh r13,r10
ram:000bba4e  shl 0x10,r10
ram:000bba50  add r10,r11
ram:000bba52  add r11,r8
ram:000bba54  mov r9,r10
ram:000bba56  sar 0x3,r10
ram:000bba58  add r10,r8
ram:000bba5a  cmp r14,r9
ram:000bba5c  blt 0x000bba62
ram:000bba5e  LAB_ram_000bba5e: mov 0x0,r10
ram:000bba60  br 0x000bbb00
ram:000bba62  LAB_ram_000bba62: addi -0x1,r14,r7
ram:000bba66  ld.b 0x0[r8],r13
ram:000bba6a  sar 0x3,r7
ram:000bba6c  sub r10,r7
ram:000bba6e  andi 0x7,r9,r12
ram:000bba72  shl r12,r13
ram:000bba76  andi 0xff,r13,r13
ram:000bba7a  br 0x000bba90
ram:000bba7c  LAB_ram_000bba7c: cmp r0,r7
ram:000bba7e  be 0x000bba5e
ram:000bba80  ld.b 0x0[r8],r13
ram:000bba84  add -0x1,r7
ram:000bba86  add 0x8,r9
ram:000bba88  mov -0x8,r10
ram:000bba8a  andi 0xff,r13,r13
ram:000bba8e  and r10,r9
ram:000bba90  LAB_ram_000bba90: add 0x1,r8
ram:000bba92  cmp r0,r13
ram:000bba94  be 0x000bba7c
ram:000bba96  br 0x000bbaa0
ram:000bba98  LAB_ram_000bba98: shl 0x1,r13
ram:000bba9a  andi 0xff,r13,r13
ram:000bba9e  add 0x1,r9
ram:000bbaa0  LAB_ram_000bbaa0: mov r13,r16
ram:000bbaa2  shr 0x8,r16
ram:000bbaa4  bnc 0x000bba98
ram:000bbaa6  addi -0xff,r13,r0
ram:000bbaaa  be 0x000bbac0
ram:000bbaac  mov r9,r16
ram:000bbaae  br 0x000bbab8
ram:000bbab0  LAB_ram_000bbab0: shl 0x1,r13
ram:000bbab2  andi 0xff,r13,r13
ram:000bbab6  add 0x1,r16
ram:000bbab8  LAB_ram_000bbab8: andi 0x40,r13,r15
ram:000bbabc  bne 0x000bbab0
ram:000bbabe  br 0x000bbac4
ram:000bbac0  LAB_ram_000bbac0: addi 0x7,r9,r16
ram:000bbac4  LAB_ram_000bbac4: andi 0x7,r16,r13
ram:000bbac8  cmp 0x7,r13
ram:000bbaca  bne 0x000bbaf6
ram:000bbacc  br 0x000bbaf2
ram:000bbace  LAB_ram_000bbace: ld.b 0x0[r8],r13
ram:000bbad2  add 0x1,r8
ram:000bbad4  andi 0xff,r13,r13
ram:000bbad8  addi -0xff,r13,r0
ram:000bbadc  bne 0x000bbaea
ram:000bbade  add 0x8,r16
ram:000bbae0  br 0x000bbaf2
ram:000bbae2  LAB_ram_000bbae2: shl 0x1,r13
ram:000bbae4  andi 0xff,r13,r13
ram:000bbae8  add 0x1,r16
ram:000bbaea  LAB_ram_000bbaea: mov r13,r11
ram:000bbaec  shr 0x8,r11
ram:000bbaee  bc 0x000bbae2
ram:000bbaf0  br 0x000bbaf6
ram:000bbaf2  LAB_ram_000bbaf2: add -0x1,r7
ram:000bbaf4  bp 0x000bbace
ram:000bbaf6  LAB_ram_000bbaf6: st.w r9,0x0[r29]
ram:000bbafa  sub r9,r16
ram:000bbafc  addi 0x1,r16,r10
ram:000bbb00  LAB_ram_000bbb00: ld.w 0x0[sp],r29
ram:000bbb04  add 0x4,sp
ram:000bbb06  jmp [lp]
*/
