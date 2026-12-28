// FUN_ram_000bc8d0 @ ram:000bc8d0  (248 bytes)

int FUN_ram_000bc8d0(int param_1,uint *param_2,uint param_3)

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
          if (bVar6 != 0xff) goto LAB_ram_000bc9aa;
          uVar8 = uVar8 + 8;
        }
      }
      goto LAB_ram_000bc9b6;
    }
  }
  return 0;
LAB_ram_000bc9aa:
  for (; (bVar6 & 0x80) != 0; bVar6 = bVar6 << 1) {
    uVar8 = uVar8 + 1;
  }
LAB_ram_000bc9b6:
  *param_2 = uVar4;
  return (uVar8 - uVar4) + 1;
}


/* ---- disassembly ----
ram:000bc8d0  add -0x4,sp
ram:000bc8d2  st.w r29,0x0[sp]
ram:000bc8d6  mov r7,r29
ram:000bc8d8  ld.w 0x0[r29],r9
ram:000bc8dc  ld.h 0x6[r6],r17
ram:000bc8e0  ld.h 0x4[r6],r14
ram:000bc8e4  mov r8,r13
ram:000bc8e6  addi 0x14,r6,r8
ram:000bc8ea  cmp r17,r13
ram:000bc8ec  bge 0x000bc91e
ram:000bc8ee  ld.w 0x10[r6],r12
ram:000bc8f2  mov r13,r10
ram:000bc8f4  shr 0xf,r10
ram:000bc8f6  add 0x1,r10
ram:000bc8f8  shr 0x1,r10
ram:000bc8fa  mulh r12,r10
ram:000bc8fc  mov r13,r11
ram:000bc8fe  mulh r12,r11
ram:000bc900  shl 0x10,r10
ram:000bc902  shr 0xf,r12
ram:000bc904  add r10,r11
ram:000bc906  addi 0x1,r12,r10
ram:000bc90a  shr 0x1,r10
ram:000bc90c  mulh r13,r10
ram:000bc90e  shl 0x10,r10
ram:000bc910  add r10,r11
ram:000bc912  add r11,r8
ram:000bc914  mov r9,r10
ram:000bc916  sar 0x3,r10
ram:000bc918  add r10,r8
ram:000bc91a  cmp r14,r9
ram:000bc91c  blt 0x000bc922
ram:000bc91e  LAB_ram_000bc91e: mov 0x0,r10
ram:000bc920  br 0x000bc9c0
ram:000bc922  LAB_ram_000bc922: addi -0x1,r14,r7
ram:000bc926  ld.b 0x0[r8],r13
ram:000bc92a  sar 0x3,r7
ram:000bc92c  sub r10,r7
ram:000bc92e  andi 0x7,r9,r12
ram:000bc932  shl r12,r13
ram:000bc936  andi 0xff,r13,r13
ram:000bc93a  br 0x000bc950
ram:000bc93c  LAB_ram_000bc93c: cmp r0,r7
ram:000bc93e  be 0x000bc91e
ram:000bc940  ld.b 0x0[r8],r13
ram:000bc944  add -0x1,r7
ram:000bc946  add 0x8,r9
ram:000bc948  mov -0x8,r10
ram:000bc94a  andi 0xff,r13,r13
ram:000bc94e  and r10,r9
ram:000bc950  LAB_ram_000bc950: add 0x1,r8
ram:000bc952  cmp r0,r13
ram:000bc954  be 0x000bc93c
ram:000bc956  br 0x000bc960
ram:000bc958  LAB_ram_000bc958: shl 0x1,r13
ram:000bc95a  andi 0xff,r13,r13
ram:000bc95e  add 0x1,r9
ram:000bc960  LAB_ram_000bc960: mov r13,r16
ram:000bc962  shr 0x8,r16
ram:000bc964  bnc 0x000bc958
ram:000bc966  addi -0xff,r13,r0
ram:000bc96a  be 0x000bc980
ram:000bc96c  mov r9,r16
ram:000bc96e  br 0x000bc978
ram:000bc970  LAB_ram_000bc970: shl 0x1,r13
ram:000bc972  andi 0xff,r13,r13
ram:000bc976  add 0x1,r16
ram:000bc978  LAB_ram_000bc978: andi 0x40,r13,r15
ram:000bc97c  bne 0x000bc970
ram:000bc97e  br 0x000bc984
ram:000bc980  LAB_ram_000bc980: addi 0x7,r9,r16
ram:000bc984  LAB_ram_000bc984: andi 0x7,r16,r13
ram:000bc988  cmp 0x7,r13
ram:000bc98a  bne 0x000bc9b6
ram:000bc98c  br 0x000bc9b2
ram:000bc98e  LAB_ram_000bc98e: ld.b 0x0[r8],r13
ram:000bc992  add 0x1,r8
ram:000bc994  andi 0xff,r13,r13
ram:000bc998  addi -0xff,r13,r0
ram:000bc99c  bne 0x000bc9aa
ram:000bc99e  add 0x8,r16
ram:000bc9a0  br 0x000bc9b2
ram:000bc9a2  LAB_ram_000bc9a2: shl 0x1,r13
ram:000bc9a4  andi 0xff,r13,r13
ram:000bc9a8  add 0x1,r16
ram:000bc9aa  LAB_ram_000bc9aa: mov r13,r11
ram:000bc9ac  shr 0x8,r11
ram:000bc9ae  bc 0x000bc9a2
ram:000bc9b0  br 0x000bc9b6
ram:000bc9b2  LAB_ram_000bc9b2: add -0x1,r7
ram:000bc9b4  bp 0x000bc98e
ram:000bc9b6  LAB_ram_000bc9b6: st.w r9,0x0[r29]
ram:000bc9ba  sub r9,r16
ram:000bc9bc  addi 0x1,r16,r10
ram:000bc9c0  LAB_ram_000bc9c0: ld.w 0x0[sp],r29
ram:000bc9c4  add 0x4,sp
ram:000bc9c6  jmp [lp]
*/
