// usage_GetNextDirty @ ram:000b7342  (248 bytes)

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
          if (bVar6 != 0xff) goto LAB_ram_000b741c;
          uVar8 = uVar8 + 8;
        }
      }
      goto LAB_ram_000b7428;
    }
  }
  return 0;
LAB_ram_000b741c:
  for (; (bVar6 & 0x80) != 0; bVar6 = bVar6 << 1) {
    uVar8 = uVar8 + 1;
  }
LAB_ram_000b7428:
  *param_2 = uVar4;
  return (uVar8 - uVar4) + 1;
}


/* ---- disassembly ----
ram:000b7342  add -0x4,sp
ram:000b7344  st.w r29,0x0[sp]
ram:000b7348  mov r7,r29
ram:000b734a  ld.w 0x0[r29],r9
ram:000b734e  ld.h 0x6[r6],r17
ram:000b7352  ld.h 0x4[r6],r14
ram:000b7356  mov r8,r13
ram:000b7358  addi 0x14,r6,r8
ram:000b735c  cmp r17,r13
ram:000b735e  bge 0x000b7390
ram:000b7360  ld.w 0x10[r6],r12
ram:000b7364  mov r13,r10
ram:000b7366  shr 0xf,r10
ram:000b7368  add 0x1,r10
ram:000b736a  shr 0x1,r10
ram:000b736c  mulh r12,r10
ram:000b736e  mov r13,r11
ram:000b7370  mulh r12,r11
ram:000b7372  shl 0x10,r10
ram:000b7374  shr 0xf,r12
ram:000b7376  add r10,r11
ram:000b7378  addi 0x1,r12,r10
ram:000b737c  shr 0x1,r10
ram:000b737e  mulh r13,r10
ram:000b7380  shl 0x10,r10
ram:000b7382  add r10,r11
ram:000b7384  add r11,r8
ram:000b7386  mov r9,r10
ram:000b7388  sar 0x3,r10
ram:000b738a  add r10,r8
ram:000b738c  cmp r14,r9
ram:000b738e  blt 0x000b7394
ram:000b7390  LAB_ram_000b7390: mov 0x0,r10
ram:000b7392  br 0x000b7432
ram:000b7394  LAB_ram_000b7394: addi -0x1,r14,r7
ram:000b7398  ld.b 0x0[r8],r13
ram:000b739c  sar 0x3,r7
ram:000b739e  sub r10,r7
ram:000b73a0  andi 0x7,r9,r12
ram:000b73a4  shl r12,r13
ram:000b73a8  andi 0xff,r13,r13
ram:000b73ac  br 0x000b73c2
ram:000b73ae  LAB_ram_000b73ae: cmp r0,r7
ram:000b73b0  be 0x000b7390
ram:000b73b2  ld.b 0x0[r8],r13
ram:000b73b6  add -0x1,r7
ram:000b73b8  add 0x8,r9
ram:000b73ba  mov -0x8,r10
ram:000b73bc  andi 0xff,r13,r13
ram:000b73c0  and r10,r9
ram:000b73c2  LAB_ram_000b73c2: add 0x1,r8
ram:000b73c4  cmp r0,r13
ram:000b73c6  be 0x000b73ae
ram:000b73c8  br 0x000b73d2
ram:000b73ca  LAB_ram_000b73ca: shl 0x1,r13
ram:000b73cc  andi 0xff,r13,r13
ram:000b73d0  add 0x1,r9
ram:000b73d2  LAB_ram_000b73d2: mov r13,r16
ram:000b73d4  shr 0x8,r16
ram:000b73d6  bnc 0x000b73ca
ram:000b73d8  addi -0xff,r13,r0
ram:000b73dc  be 0x000b73f2
ram:000b73de  mov r9,r16
ram:000b73e0  br 0x000b73ea
ram:000b73e2  LAB_ram_000b73e2: shl 0x1,r13
ram:000b73e4  andi 0xff,r13,r13
ram:000b73e8  add 0x1,r16
ram:000b73ea  LAB_ram_000b73ea: andi 0x40,r13,r15
ram:000b73ee  bne 0x000b73e2
ram:000b73f0  br 0x000b73f6
ram:000b73f2  LAB_ram_000b73f2: addi 0x7,r9,r16
ram:000b73f6  LAB_ram_000b73f6: andi 0x7,r16,r13
ram:000b73fa  cmp 0x7,r13
ram:000b73fc  bne 0x000b7428
ram:000b73fe  br 0x000b7424
ram:000b7400  LAB_ram_000b7400: ld.b 0x0[r8],r13
ram:000b7404  add 0x1,r8
ram:000b7406  andi 0xff,r13,r13
ram:000b740a  addi -0xff,r13,r0
ram:000b740e  bne 0x000b741c
ram:000b7410  add 0x8,r16
ram:000b7412  br 0x000b7424
ram:000b7414  LAB_ram_000b7414: shl 0x1,r13
ram:000b7416  andi 0xff,r13,r13
ram:000b741a  add 0x1,r16
ram:000b741c  LAB_ram_000b741c: mov r13,r11
ram:000b741e  shr 0x8,r11
ram:000b7420  bc 0x000b7414
ram:000b7422  br 0x000b7428
ram:000b7424  LAB_ram_000b7424: add -0x1,r7
ram:000b7426  bp 0x000b7400
ram:000b7428  LAB_ram_000b7428: st.w r9,0x0[r29]
ram:000b742c  sub r9,r16
ram:000b742e  addi 0x1,r16,r10
ram:000b7432  LAB_ram_000b7432: ld.w 0x0[sp],r29
ram:000b7436  add 0x4,sp
ram:000b7438  jmp [lp]
*/
