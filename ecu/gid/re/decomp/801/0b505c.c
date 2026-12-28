// FUN_ram_000b505c @ ram:000b505c  (330 bytes)

void FUN_ram_000b505c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  
  bVar1 = (byte)(0x80 >> (param_1 - ((param_1 >> 0x1f & 7U) + param_1 & 0xfffffff8) & 0x1f));
  pbVar4 = &DAT_ram_03ff8304 +
           ((int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1d)) >> 3) + param_2 * 0x1c;
  iVar2 = param_2;
  if (param_3 < param_2) {
    iVar2 = param_3;
    param_3 = param_2;
  }
  uVar5 = (param_3 - iVar2) + 1;
  if (DAT_ram_01045dcd == '\0') {
    bVar1 = ~bVar1;
    uVar3 = uVar5 >> 3;
    if (uVar3 != 0) {
      do {
        *pbVar4 = *pbVar4 & bVar1;
        pbVar4[0x1c] = pbVar4[0x1c] & bVar1;
        pbVar4[0x38] = pbVar4[0x38] & bVar1;
        pbVar4[0x54] = pbVar4[0x54] & bVar1;
        pbVar4[0x70] = pbVar4[0x70] & bVar1;
        pbVar4[0x8c] = pbVar4[0x8c] & bVar1;
        pbVar4[0xa8] = pbVar4[0xa8] & bVar1;
        pbVar4[0xc4] = pbVar4[0xc4] & bVar1;
        pbVar4 = pbVar4 + 0xe0;
        bVar6 = uVar3 != 1;
        uVar3 = uVar3 - 1;
      } while (bVar6);
    }
    uVar5 = uVar5 & 7;
    if (uVar5 != 0) {
      do {
        *pbVar4 = *pbVar4 & bVar1;
        pbVar4 = pbVar4 + 0x1c;
        bVar6 = uVar5 != 1;
        uVar5 = uVar5 - 1;
      } while (bVar6);
    }
  }
  else {
    uVar3 = uVar5 >> 3;
    if (uVar3 != 0) {
      do {
        *pbVar4 = *pbVar4 | bVar1;
        pbVar4[0x1c] = pbVar4[0x1c] | bVar1;
        pbVar4[0x38] = pbVar4[0x38] | bVar1;
        pbVar4[0x54] = pbVar4[0x54] | bVar1;
        pbVar4[0x70] = pbVar4[0x70] | bVar1;
        pbVar4[0x8c] = pbVar4[0x8c] | bVar1;
        pbVar4[0xa8] = pbVar4[0xa8] | bVar1;
        pbVar4[0xc4] = pbVar4[0xc4] | bVar1;
        pbVar4 = pbVar4 + 0xe0;
        bVar6 = uVar3 != 1;
        uVar3 = uVar3 - 1;
      } while (bVar6);
    }
    uVar5 = uVar5 & 7;
    if (uVar5 != 0) {
      do {
        *pbVar4 = *pbVar4 | bVar1;
        pbVar4 = pbVar4 + 0x1c;
        bVar6 = uVar5 != 1;
        uVar5 = uVar5 - 1;
      } while (bVar6);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b505c  mov r6,r9
ram:000b505e  mov r6,r11
ram:000b5060  sar 0x1f,r11
ram:000b5062  andi 0x7,r11,r15
ram:000b5066  mov r7,r17
ram:000b5068  mul 0x1c,r17,r0
ram:000b506c  add r6,r15
ram:000b506e  mov 0x3ff8304,r14
ram:000b5074  add r14,r17
ram:000b5076  mov -0x8,r14
ram:000b5078  and r14,r15
ram:000b507a  sub r15,r6
ram:000b507c  mov r8,r10
ram:000b507e  movea 0x80,r0,r8
ram:000b5082  sar r6,r8
ram:000b5086  zxb r8
ram:000b5088  mov r11,r12
ram:000b508a  shr 0x1d,r12
ram:000b508c  add r12,r9
ram:000b508e  sar 0x3,r9
ram:000b5090  add r17,r9
ram:000b5092  cmp r7,r10
ram:000b5094  bge 0x000b509c
ram:000b5096  mov r10,r11
ram:000b5098  mov r7,r10
ram:000b509a  mov r11,r7
ram:000b509c  LAB_ram_000b509c: movhi 0x104,r0,r17
ram:000b50a0  ld.bu 0x5dcd[r17],r17
ram:000b50a4  sub r7,r10
ram:000b50a6  addi 0x1,r10,r12
ram:000b50aa  cmp r0,r17
ram:000b50ac  be 0x000b5128
ram:000b50ae  mov r12,r6
ram:000b50b0  mov r6,r7
ram:000b50b2  shr 0x3,r7
ram:000b50b4  be 0x000b510e
ram:000b50b6  LAB_ram_000b50b6: ld.bu 0x0[r9],r12
ram:000b50ba  ld.bu 0x1c[r9],r17
ram:000b50be  ld.bu 0x38[r9],r14
ram:000b50c2  ld.bu 0x54[r9],r11
ram:000b50c6  or r8,r12
ram:000b50c8  st.b r12,0x0[r9]
ram:000b50cc  or r8,r17
ram:000b50ce  st.b r17,0x1c[r9]
ram:000b50d2  or r8,r14
ram:000b50d4  ld.bu 0x70[r9],r16
ram:000b50d8  st.b r14,0x38[r9]
ram:000b50dc  or r8,r11
ram:000b50de  ld.bu 0x8c[r9],r13
ram:000b50e2  st.b r11,0x54[r9]
ram:000b50e6  or r8,r16
ram:000b50e8  ld.bu 0xa8[r9],r10
ram:000b50ec  st.b r16,0x70[r9]
ram:000b50f0  or r8,r13
ram:000b50f2  ld.bu 0xc4[r9],r15
ram:000b50f6  st.b r13,0x8c[r9]
ram:000b50fa  or r8,r10
ram:000b50fc  st.b r10,0xa8[r9]
ram:000b5100  or r8,r15
ram:000b5102  st.b r15,0xc4[r9]
ram:000b5106  addi 0xe0,r9,r9
ram:000b510a  add -0x1,r7
ram:000b510c  bne 0x000b50b6
ram:000b510e  LAB_ram_000b510e: andi 0x7,r6,r7
ram:000b5112  be 0x000b51a4
ram:000b5114  LAB_ram_000b5114: ld.bu 0x0[r9],r12
ram:000b5118  or r8,r12
ram:000b511a  st.b r12,0x0[r9]
ram:000b511e  addi 0x1c,r9,r9
ram:000b5122  add -0x1,r7
ram:000b5124  bne 0x000b5114
ram:000b5126  br 0x000b51a4
ram:000b5128  LAB_ram_000b5128: not r8,r8
ram:000b512a  zxb r8
ram:000b512c  mov r12,r6
ram:000b512e  mov r6,r7
ram:000b5130  shr 0x3,r7
ram:000b5132  be 0x000b518c
ram:000b5134  LAB_ram_000b5134: ld.bu 0x0[r9],r14
ram:000b5138  ld.bu 0x1c[r9],r11
ram:000b513c  ld.bu 0x38[r9],r16
ram:000b5140  ld.bu 0x54[r9],r13
ram:000b5144  and r8,r14
ram:000b5146  st.b r14,0x0[r9]
ram:000b514a  and r8,r11
ram:000b514c  st.b r11,0x1c[r9]
ram:000b5150  and r8,r16
ram:000b5152  ld.bu 0x70[r9],r10
ram:000b5156  st.b r16,0x38[r9]
ram:000b515a  and r8,r13
ram:000b515c  ld.bu 0x8c[r9],r15
ram:000b5160  st.b r13,0x54[r9]
ram:000b5164  and r8,r10
ram:000b5166  ld.bu 0xa8[r9],r12
ram:000b516a  st.b r10,0x70[r9]
ram:000b516e  and r8,r15
ram:000b5170  ld.bu 0xc4[r9],r17
ram:000b5174  st.b r15,0x8c[r9]
ram:000b5178  and r8,r12
ram:000b517a  st.b r12,0xa8[r9]
ram:000b517e  and r8,r17
ram:000b5180  st.b r17,0xc4[r9]
ram:000b5184  addi 0xe0,r9,r9
ram:000b5188  add -0x1,r7
ram:000b518a  bne 0x000b5134
ram:000b518c  LAB_ram_000b518c: andi 0x7,r6,r7
ram:000b5190  be 0x000b51a4
ram:000b5192  LAB_ram_000b5192: ld.bu 0x0[r9],r14
ram:000b5196  and r8,r14
ram:000b5198  st.b r14,0x0[r9]
ram:000b519c  addi 0x1c,r9,r9
ram:000b51a0  add -0x1,r7
ram:000b51a2  bne 0x000b5192
ram:000b51a4  LAB_ram_000b51a4: jmp [lp]
*/
