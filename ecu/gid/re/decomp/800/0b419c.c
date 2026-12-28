// FUN_ram_000b419c @ ram:000b419c  (330 bytes)

void FUN_ram_000b419c(int param_1,int param_2,int param_3)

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
  if (DAT_ram_010454a0._1_1_ == '\0') {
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
ram:000b419c  mov r6,r9
ram:000b419e  mov r6,r11
ram:000b41a0  sar 0x1f,r11
ram:000b41a2  andi 0x7,r11,r15
ram:000b41a6  mov r7,r17
ram:000b41a8  mul 0x1c,r17,r0
ram:000b41ac  add r6,r15
ram:000b41ae  mov 0x3ff8304,r14
ram:000b41b4  add r14,r17
ram:000b41b6  mov -0x8,r14
ram:000b41b8  and r14,r15
ram:000b41ba  sub r15,r6
ram:000b41bc  mov r8,r10
ram:000b41be  movea 0x80,r0,r8
ram:000b41c2  sar r6,r8
ram:000b41c6  zxb r8
ram:000b41c8  mov r11,r12
ram:000b41ca  shr 0x1d,r12
ram:000b41cc  add r12,r9
ram:000b41ce  sar 0x3,r9
ram:000b41d0  add r17,r9
ram:000b41d2  cmp r7,r10
ram:000b41d4  bge 0x000b41dc
ram:000b41d6  mov r10,r11
ram:000b41d8  mov r7,r10
ram:000b41da  mov r11,r7
ram:000b41dc  LAB_ram_000b41dc: movhi 0x104,r0,r17
ram:000b41e0  ld.bu 0x54a1[r17],r17
ram:000b41e4  sub r7,r10
ram:000b41e6  addi 0x1,r10,r12
ram:000b41ea  cmp r0,r17
ram:000b41ec  be 0x000b4268
ram:000b41ee  mov r12,r6
ram:000b41f0  mov r6,r7
ram:000b41f2  shr 0x3,r7
ram:000b41f4  be 0x000b424e
ram:000b41f6  LAB_ram_000b41f6: ld.bu 0x0[r9],r12
ram:000b41fa  ld.bu 0x1c[r9],r17
ram:000b41fe  ld.bu 0x38[r9],r14
ram:000b4202  ld.bu 0x54[r9],r11
ram:000b4206  or r8,r12
ram:000b4208  st.b r12,0x0[r9]
ram:000b420c  or r8,r17
ram:000b420e  st.b r17,0x1c[r9]
ram:000b4212  or r8,r14
ram:000b4214  ld.bu 0x70[r9],r16
ram:000b4218  st.b r14,0x38[r9]
ram:000b421c  or r8,r11
ram:000b421e  ld.bu 0x8c[r9],r13
ram:000b4222  st.b r11,0x54[r9]
ram:000b4226  or r8,r16
ram:000b4228  ld.bu 0xa8[r9],r10
ram:000b422c  st.b r16,0x70[r9]
ram:000b4230  or r8,r13
ram:000b4232  ld.bu 0xc4[r9],r15
ram:000b4236  st.b r13,0x8c[r9]
ram:000b423a  or r8,r10
ram:000b423c  st.b r10,0xa8[r9]
ram:000b4240  or r8,r15
ram:000b4242  st.b r15,0xc4[r9]
ram:000b4246  addi 0xe0,r9,r9
ram:000b424a  add -0x1,r7
ram:000b424c  bne 0x000b41f6
ram:000b424e  LAB_ram_000b424e: andi 0x7,r6,r7
ram:000b4252  be 0x000b42e4
ram:000b4254  LAB_ram_000b4254: ld.bu 0x0[r9],r12
ram:000b4258  or r8,r12
ram:000b425a  st.b r12,0x0[r9]
ram:000b425e  addi 0x1c,r9,r9
ram:000b4262  add -0x1,r7
ram:000b4264  bne 0x000b4254
ram:000b4266  br 0x000b42e4
ram:000b4268  LAB_ram_000b4268: not r8,r8
ram:000b426a  zxb r8
ram:000b426c  mov r12,r6
ram:000b426e  mov r6,r7
ram:000b4270  shr 0x3,r7
ram:000b4272  be 0x000b42cc
ram:000b4274  LAB_ram_000b4274: ld.bu 0x0[r9],r14
ram:000b4278  ld.bu 0x1c[r9],r11
ram:000b427c  ld.bu 0x38[r9],r16
ram:000b4280  ld.bu 0x54[r9],r13
ram:000b4284  and r8,r14
ram:000b4286  st.b r14,0x0[r9]
ram:000b428a  and r8,r11
ram:000b428c  st.b r11,0x1c[r9]
ram:000b4290  and r8,r16
ram:000b4292  ld.bu 0x70[r9],r10
ram:000b4296  st.b r16,0x38[r9]
ram:000b429a  and r8,r13
ram:000b429c  ld.bu 0x8c[r9],r15
ram:000b42a0  st.b r13,0x54[r9]
ram:000b42a4  and r8,r10
ram:000b42a6  ld.bu 0xa8[r9],r12
ram:000b42aa  st.b r10,0x70[r9]
ram:000b42ae  and r8,r15
ram:000b42b0  ld.bu 0xc4[r9],r17
ram:000b42b4  st.b r15,0x8c[r9]
ram:000b42b8  and r8,r12
ram:000b42ba  st.b r12,0xa8[r9]
ram:000b42be  and r8,r17
ram:000b42c0  st.b r17,0xc4[r9]
ram:000b42c4  addi 0xe0,r9,r9
ram:000b42c8  add -0x1,r7
ram:000b42ca  bne 0x000b4274
ram:000b42cc  LAB_ram_000b42cc: andi 0x7,r6,r7
ram:000b42d0  be 0x000b42e4
ram:000b42d2  LAB_ram_000b42d2: ld.bu 0x0[r9],r14
ram:000b42d6  and r8,r14
ram:000b42d8  st.b r14,0x0[r9]
ram:000b42dc  addi 0x1c,r9,r9
ram:000b42e0  add -0x1,r7
ram:000b42e2  bne 0x000b42d2
ram:000b42e4  LAB_ram_000b42e4: jmp [lp]
*/
