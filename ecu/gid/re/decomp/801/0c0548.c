// FUN_ram_000c0548 @ ram:000c0548  (376 bytes)

uint FUN_ram_000c0548(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  bVar10 = param_1 << 1 < param_2 << 1;
  uVar1 = param_1;
  uVar9 = param_2;
  if (bVar10) {
    uVar1 = param_2;
    uVar9 = param_1;
  }
  if ((uVar9 & 0x7fffffff) == 0) {
    if ((uVar1 & 0x7fffffff) == 0) {
      uVar1 = 0;
    }
  }
  else {
    uVar7 = (uVar1 & 0x7fffffff) >> 0x17;
    uVar8 = (uVar1 & 0xffffff) << 7 | 0x40000000;
    uVar5 = (uVar9 & 0x7fffffff) >> 0x17;
    uVar3 = (uVar9 & 0xffffff) << 7 | 0x40000000;
    if ((uVar7 == 0xff) || (uVar5 == 0xff)) {
      uVar9 = 0x40000000;
      uVar7 = param_1;
      if (bVar10) {
        uVar9 = param_1;
        uVar7 = param_2;
        param_2 = param_1;
      }
      uVar1 = uVar7;
      if ((((uVar8 == 0) && (uVar5 == 0xff)) && (uVar1 = param_2, uVar3 == 0)) &&
         (uVar1 = uVar7, uVar9 != 0)) {
        uVar1 = 0x7f800200;
      }
    }
    else {
      uVar6 = uVar1 & 0x80000000;
      uVar5 = uVar7 - uVar5;
      uVar4 = 0;
      if ((int)uVar5 < 0x20) {
        uVar4 = uVar3 >> (uVar5 & 0x1f);
        uVar3 = (uVar3 << 1) << ((uVar5 ^ 0x1f) & 0x1f);
      }
      if (uVar3 != 0) {
        uVar4 = uVar4 | 1;
      }
      if ((int)(uVar9 ^ uVar1) < 0) {
        uVar1 = FUN_ram_000c1080(uVar8 - uVar4);
        uVar9 = uVar8 - uVar4 << (uVar1 & 0x1f);
        iVar2 = uVar7 - uVar1;
        if (uVar9 == 0) {
          iVar2 = 0;
          uVar6 = 0;
        }
        uVar1 = (uVar9 >> 8) - ((int)(uVar9 << 0x18) >> 0x1f) &
                ~(uint)(uVar9 << 0x18 == -0x80000000);
        uVar9 = uVar1 + iVar2 * 0x800000;
        if ((int)(iVar2 * 0x800000 + uVar1) < 0) {
          uVar9 = 0;
        }
        uVar1 = uVar9 | uVar6;
      }
      else {
        uVar1 = uVar8 + uVar4 >> 0x1f ^ 1;
        uVar9 = uVar8 + uVar4 << uVar1;
        iVar2 = uVar9 << 0x18;
        uVar1 = ((uVar9 >> 8) - (iVar2 >> 0x1f) & ~(uint)(iVar2 == -0x80000000)) +
                (uVar7 - uVar1) * 0x800000;
        if (0xfe < uVar1 >> 0x17) {
          uVar1 = 0x7f800000;
        }
        uVar1 = uVar1 ^ uVar6;
      }
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000c0548  addi -0x18,sp,sp
ram:000c054c  st.w lp,0x14[sp]
ram:000c0550  st.w r26,0x10[sp]
ram:000c0554  st.w r27,0xc[sp]
ram:000c0558  st.w r28,0x8[sp]
ram:000c055c  st.w r29,0x4[sp]
ram:000c0560  mov r7,lp
ram:000c0562  mov r6,r27
ram:000c0564  st.w lp,0x0[sp]
ram:000c0568  mov lp,r8
ram:000c056a  mov r27,r9
ram:000c056c  mov 0x0,r26
ram:000c056e  mov r6,r12
ram:000c0570  shl 0x1,r12
ram:000c0572  mov r8,r11
ram:000c0574  shl 0x1,r11
ram:000c0576  cmp r11,r12
ram:000c0578  bnc 0x000c0584
ram:000c057a  mov lp,r9
ram:000c057c  mov 0x1,r26
ram:000c057e  xor r6,r8
ram:000c0580  xor r8,r6
ram:000c0582  xor r6,r8
ram:000c0584  LAB_ram_000c0584: mov r8,r10
ram:000c0586  shl 0x1,r10
ram:000c0588  be 0x000c066e
ram:000c058a  mov r6,r28
ram:000c058c  shl 0x1,r28
ram:000c058e  shr 0x18,r28
ram:000c0590  mov r6,r29
ram:000c0592  shl 0x8,r29
ram:000c0594  shr 0x1,r29
ram:000c0596  movhi 0x4000,r0,r9
ram:000c059a  or r9,r29
ram:000c059c  shr 0x18,r10
ram:000c059e  mov r8,r7
ram:000c05a0  shl 0x8,r7
ram:000c05a2  shr 0x1,r7
ram:000c05a4  or r9,r7
ram:000c05a6  addi -0xff,r28,r0
ram:000c05aa  be 0x000c0678
ram:000c05ac  addi -0xff,r10,r0
ram:000c05b0  be 0x000c0678
ram:000c05b2  mov r8,r9
ram:000c05b4  xor r6,r9
ram:000c05b6  sar 0x1f,r9
ram:000c05b8  mov r6,r27
ram:000c05ba  shr 0x1f,r27
ram:000c05bc  shl 0x1f,r27
ram:000c05be  mov r28,r6
ram:000c05c0  sub r10,r6
ram:000c05c2  mov 0x0,r8
ram:000c05c4  addi -0x20,r6,r0
ram:000c05c8  bge 0x000c05da
ram:000c05ca  mov r7,r8
ram:000c05cc  shr r6,r8
ram:000c05d0  shl 0x1,r7
ram:000c05d2  xori 0x1f,r6,r6
ram:000c05d6  shl r6,r7
ram:000c05da  LAB_ram_000c05da: cmp r0,r7
ram:000c05dc  be 0x000c05e2
ram:000c05de  ori 0x1,r8,r8
ram:000c05e2  LAB_ram_000c05e2: cmp r0,r9
ram:000c05e4  bne 0x000c062c
ram:000c05e6  add r8,r29
ram:000c05e8  mov r29,r11
ram:000c05ea  shr 0x1f,r11
ram:000c05ec  xori 0x1,r11,r6
ram:000c05f0  shl r6,r29
ram:000c05f4  sub r6,r28
ram:000c05f6  mov r29,r6
ram:000c05f8  shl 0x18,r6
ram:000c05fa  shr 0x8,r29
ram:000c05fc  mov r6,r9
ram:000c05fe  shr 0x1f,r9
ram:000c0600  add r9,r29
ram:000c0602  movhi -0x8000,r0,r7
ram:000c0606  cmp r7,r6
ram:000c0608  setfe r8
ram:000c060c  not r8,r6
ram:000c060e  and r6,r29
ram:000c0610  shl 0x17,r28
ram:000c0612  add r28,r29
ram:000c0614  mov r29,r28
ram:000c0616  shr 0x17,r28
ram:000c0618  addi -0xff,r28,r0
ram:000c061c  blt 0x000c0622
ram:000c061e  movhi 0x7f80,r0,r29
ram:000c0622  LAB_ram_000c0622: xor r27,r29
ram:000c0624  st.w r29,0x0[sp]
ram:000c0628  mov r29,r10
ram:000c062a  br 0x000c06a6
ram:000c062c  LAB_ram_000c062c: sub r8,r29
ram:000c062e  mov r29,r6
ram:000c0630  jarl 0x000c1080,lp
ram:000c0634  shl r10,r29
ram:000c0638  sub r10,r28
ram:000c063a  cmp r0,r29
ram:000c063c  bne 0x000c0642
ram:000c063e  mov r29,r27
ram:000c0640  mov 0x0,r28
ram:000c0642  LAB_ram_000c0642: mov r29,r6
ram:000c0644  shl 0x18,r6
ram:000c0646  shr 0x8,r29
ram:000c0648  mov r6,r9
ram:000c064a  shr 0x1f,r9
ram:000c064c  add r9,r29
ram:000c064e  movhi -0x8000,r0,r7
ram:000c0652  cmp r7,r6
ram:000c0654  setfe r8
ram:000c0658  not r8,r6
ram:000c065a  and r6,r29
ram:000c065c  shl 0x17,r28
ram:000c065e  add r28,r29
ram:000c0660  bp 0x000c0664
ram:000c0662  mov 0x0,r29
ram:000c0664  LAB_ram_000c0664: or r27,r29
ram:000c0666  st.w r29,0x0[sp]
ram:000c066a  mov r29,r10
ram:000c066c  br 0x000c06a6
ram:000c066e  LAB_ram_000c066e: shl 0x1,r6
ram:000c0670  bne 0x000c0674
ram:000c0672  mov 0x0,r9
ram:000c0674  LAB_ram_000c0674: mov r9,r10
ram:000c0676  br 0x000c06a6
ram:000c0678  LAB_ram_000c0678: cmp r0,r26
ram:000c067a  be 0x000c0682
ram:000c067c  mov r27,r9
ram:000c067e  mov lp,r27
ram:000c0680  mov r9,lp
ram:000c0682  LAB_ram_000c0682: cmp r0,r29
ram:000c0684  bne 0x000c0698
ram:000c0686  addi -0xff,r10,r0
ram:000c068a  bne 0x000c0698
ram:000c068c  cmp r0,r7
ram:000c068e  be 0x000c0694
ram:000c0690  mov lp,r10
ram:000c0692  br 0x000c06a6
ram:000c0694  LAB_ram_000c0694: cmp r0,r9
ram:000c0696  bne 0x000c069c
ram:000c0698  LAB_ram_000c0698: mov r27,r10
ram:000c069a  br 0x000c06a6
ram:000c069c  LAB_ram_000c069c: mov 0x7f800200,r10
ram:000c06a2  st.w r10,0x0[sp]
ram:000c06a6  LAB_ram_000c06a6: ld.w 0x10[sp],r26
ram:000c06aa  ld.w 0xc[sp],r27
ram:000c06ae  ld.w 0x8[sp],r28
ram:000c06b2  ld.w 0x4[sp],r29
ram:000c06b6  ld.w 0x14[sp],lp
ram:000c06ba  addi 0x18,sp,sp
ram:000c06be  jmp [lp]
*/
