// FUN_ram_000b51a6 @ ram:000b51a6  (510 bytes)

void FUN_ram_000b51a6(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 local_8;
  undefined4 uStack_4;
  
  iVar3 = param_1;
  if (param_3 < param_1) {
    iVar3 = param_3;
    param_3 = param_1;
  }
  uVar5 = iVar3 - ((iVar3 >> 0x1f & 0x1fU) + iVar3 & 0xffffffe0);
  puVar4 = (uint *)(&DAT_ram_03ff8304 +
                   ((int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1b)) >> 5) * 4 + param_2 * 0x1c);
  iVar2 = param_3 + 1;
  iVar2 = iVar2 - ((iVar2 >> 0x1f & 0x1fU) + iVar2 & 0xffffffe0);
  if (param_3 >> 5 == iVar3 >> 5) {
    uVar5 = 0xffffffffU >> (uVar5 & 0x1f) & -1 << (0x20U - iVar2 & 0x1f);
    uStack_4._3_1_ = (undefined1)(uVar5 >> 0x18);
    uStack_4._2_1_ = (undefined1)(uVar5 >> 0x10);
    uStack_4._1_1_ = (undefined1)(uVar5 >> 8);
    uStack_4._0_1_ = (undefined1)uVar5;
    local_8 = CONCAT13((undefined1)uStack_4,
                       CONCAT12(uStack_4._1_1_,CONCAT11(uStack_4._2_1_,uStack_4._3_1_)));
    if (DAT_ram_01045dcd == '\0') {
      *puVar4 = *puVar4 & ~local_8;
    }
    else {
      *puVar4 = *puVar4 | local_8;
    }
  }
  else {
    iVar1 = 0;
    iVar3 = ((((param_3 >> 5) - (iVar3 >> 5)) - (uint)(iVar2 != 0)) - (uint)(uVar5 != 0)) + 1;
    if (DAT_ram_01045dcd == '\0') {
      if (uVar5 != 0) {
        uVar5 = ~(0xffffffffU >> (uVar5 & 0x1f));
        local_8._3_1_ = (undefined1)(uVar5 >> 0x18);
        local_8._2_1_ = (undefined1)(uVar5 >> 0x10);
        local_8._1_1_ = (undefined1)(uVar5 >> 8);
        uStack_4._0_2_ = CONCAT11(local_8._2_1_,local_8._3_1_);
        uStack_4._3_1_ = (undefined1)uVar5;
        uStack_4._0_3_ = CONCAT12(local_8._1_1_,(undefined2)uStack_4);
        *puVar4 = *puVar4 & uStack_4;
        puVar4 = puVar4 + 1;
      }
      for (; iVar1 < iVar3; iVar1 = iVar1 + 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (iVar2 != 0) {
        uVar5 = ~(-1 << (0x20U - iVar2 & 0x1f));
        local_8._3_1_ = (undefined1)(uVar5 >> 0x18);
        local_8._2_1_ = (undefined1)(uVar5 >> 0x10);
        local_8._1_1_ = (undefined1)(uVar5 >> 8);
        uStack_4._0_2_ = CONCAT11(local_8._2_1_,local_8._3_1_);
        uStack_4._3_1_ = (undefined1)uVar5;
        uStack_4._0_3_ = CONCAT12(local_8._1_1_,(undefined2)uStack_4);
        *puVar4 = *puVar4 & uStack_4;
      }
    }
    else {
      if (uVar5 != 0) {
        uVar5 = 0xffffffff >> (uVar5 & 0x1f);
        local_8._3_1_ = (undefined1)(uVar5 >> 0x18);
        local_8._2_1_ = (undefined1)(uVar5 >> 0x10);
        local_8._1_1_ = (undefined1)(uVar5 >> 8);
        uStack_4._0_2_ = CONCAT11(local_8._2_1_,local_8._3_1_);
        uStack_4._3_1_ = (undefined1)uVar5;
        uStack_4._0_3_ = CONCAT12(local_8._1_1_,(undefined2)uStack_4);
        *puVar4 = *puVar4 | uStack_4;
        puVar4 = puVar4 + 1;
      }
      for (; iVar1 < iVar3; iVar1 = iVar1 + 1) {
        *puVar4 = 0xffffffff;
        puVar4 = puVar4 + 1;
      }
      if (iVar2 != 0) {
        iVar3 = -1 << (0x20U - iVar2 & 0x1f);
        local_8._3_1_ = (undefined1)((uint)iVar3 >> 0x18);
        local_8._2_1_ = (undefined1)((uint)iVar3 >> 0x10);
        local_8._1_1_ = (undefined1)((uint)iVar3 >> 8);
        uStack_4._0_2_ = CONCAT11(local_8._2_1_,local_8._3_1_);
        uStack_4._3_1_ = (undefined1)iVar3;
        uStack_4._0_3_ = CONCAT12(local_8._1_1_,(undefined2)uStack_4);
        *puVar4 = *puVar4 | uStack_4;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b51a6  add -0x8,sp
ram:000b51a8  cmp r6,r8
ram:000b51aa  bge 0x000b51b2
ram:000b51ac  mov r8,r10
ram:000b51ae  mov r6,r8
ram:000b51b0  mov r10,r6
ram:000b51b2  LAB_ram_000b51b2: mov r6,r10
ram:000b51b4  sar 0x1f,r10
ram:000b51b6  andi 0x1f,r10,r13
ram:000b51ba  add r6,r13
ram:000b51bc  mov r10,r12
ram:000b51be  shr 0x1b,r12
ram:000b51c0  mov r6,r9
ram:000b51c2  add r12,r9
ram:000b51c4  movea -0x20,r0,r12
ram:000b51c8  and r12,r13
ram:000b51ca  mov r6,r17
ram:000b51cc  mul 0x1c,r7,r0
ram:000b51d0  sub r13,r17
ram:000b51d2  mov 0x3ff8304,r14
ram:000b51d8  add r14,r7
ram:000b51da  sar 0x5,r9
ram:000b51dc  shl 0x2,r9
ram:000b51de  add r7,r9
ram:000b51e0  addi 0x1,r8,r7
ram:000b51e4  mov r7,r11
ram:000b51e6  sar 0x1f,r11
ram:000b51e8  andi 0x1f,r11,r16
ram:000b51ec  add r7,r16
ram:000b51ee  and r12,r16
ram:000b51f0  sub r16,r7
ram:000b51f2  sar 0x5,r8
ram:000b51f4  mov r6,r10
ram:000b51f6  sar 0x5,r10
ram:000b51f8  cmp r10,r8
ram:000b51fa  bne 0x000b526a
ram:000b51fc  mov -0x1,r14
ram:000b51fe  shr r17,r14
ram:000b5202  movea 0x20,r0,r12
ram:000b5206  sub r7,r12
ram:000b5208  mov -0x1,r10
ram:000b520a  shl r12,r10
ram:000b520e  and r10,r14
ram:000b5210  st.w r14,0x4[sp]
ram:000b5214  ld.bu 0x7[sp],r15
ram:000b5218  ld.bu 0x6[sp],r14
ram:000b521c  ld.bu 0x5[sp],r13
ram:000b5220  ld.bu 0x4[sp],r12
ram:000b5224  st.b r15,0x0[sp]
ram:000b5228  st.b r14,0x1[sp]
ram:000b522c  st.b r13,0x2[sp]
ram:000b5230  st.b r12,0x3[sp]
ram:000b5234  movhi 0x104,r0,r11
ram:000b5238  ld.bu 0x5dcd[r11],r11
ram:000b523c  cmp r0,r11
ram:000b523e  be 0x000b5252
ram:000b5240  ld.w 0x0[sp],r17
ram:000b5244  ld.w 0x0[r9],r10
ram:000b5248  or r17,r10
ram:000b524a  st.w r10,0x0[r9]
ram:000b524e  jr 0x000b53a0
ram:000b5252  LAB_ram_000b5252: ld.w 0x0[sp],r16
ram:000b5256  not r16,r10
ram:000b5258  st.w r10,0x0[sp]
ram:000b525c  ld.w 0x0[r9],r15
ram:000b5260  and r10,r15
ram:000b5262  st.w r15,0x0[r9]
ram:000b5266  jr 0x000b53a0
ram:000b526a  LAB_ram_000b526a: mov 0x0,r6
ram:000b526c  sub r10,r8
ram:000b526e  cmp r0,r7
ram:000b5270  setfne r12
ram:000b5274  sub r12,r8
ram:000b5276  cmp r0,r17
ram:000b5278  movhi 0x104,r0,r16
ram:000b527c  ld.bu 0x5dcd[r16],r16
ram:000b5280  setfne r10
ram:000b5284  sub r10,r8
ram:000b5286  add 0x1,r8
ram:000b5288  cmp r0,r16
ram:000b528a  be 0x000b5316
ram:000b528c  cmp r0,r17
ram:000b528e  be 0x000b52d2
ram:000b5290  mov -0x1,r15
ram:000b5292  shr r17,r15
ram:000b5296  st.w r15,0x0[sp]
ram:000b529a  ld.bu 0x3[sp],r13
ram:000b529e  ld.bu 0x2[sp],r12
ram:000b52a2  ld.bu 0x1[sp],r11
ram:000b52a6  st.b r15,0x7[sp]
ram:000b52aa  st.b r13,0x4[sp]
ram:000b52ae  st.b r12,0x5[sp]
ram:000b52b2  st.b r11,0x6[sp]
ram:000b52b6  ld.w 0x0[r9],r17
ram:000b52ba  ld.w 0x4[sp],r16
ram:000b52be  or r16,r17
ram:000b52c0  st.w r17,0x0[r9]
ram:000b52c4  add 0x4,r9
ram:000b52c6  br 0x000b52d2
ram:000b52c8  LAB_ram_000b52c8: mov -0x1,r15
ram:000b52ca  st.w r15,0x0[r9]
ram:000b52ce  add 0x4,r9
ram:000b52d0  add 0x1,r6
ram:000b52d2  LAB_ram_000b52d2: cmp r8,r6
ram:000b52d4  blt 0x000b52c8
ram:000b52d6  cmp r0,r7
ram:000b52d8  be 0x000b53a0
ram:000b52da  movea 0x20,r0,r14
ram:000b52de  sub r7,r14
ram:000b52e0  mov -0x1,r12
ram:000b52e2  shl r14,r12
ram:000b52e6  st.w r12,0x0[sp]
ram:000b52ea  ld.bu 0x3[sp],r10
ram:000b52ee  ld.bu 0x2[sp],r17
ram:000b52f2  ld.bu 0x1[sp],r16
ram:000b52f6  st.b r12,0x7[sp]
ram:000b52fa  st.b r10,0x4[sp]
ram:000b52fe  st.b r17,0x5[sp]
ram:000b5302  st.b r16,0x6[sp]
ram:000b5306  ld.w 0x0[r9],r14
ram:000b530a  ld.w 0x4[sp],r13
ram:000b530e  or r13,r14
ram:000b5310  st.w r14,0x0[r9]
ram:000b5314  br 0x000b53a0
ram:000b5316  LAB_ram_000b5316: cmp r0,r17
ram:000b5318  be 0x000b535c
ram:000b531a  mov -0x1,r12
ram:000b531c  shr r17,r12
ram:000b5320  not r12,r10
ram:000b5322  st.w r10,0x0[sp]
ram:000b5326  ld.bu 0x3[sp],r17
ram:000b532a  ld.bu 0x2[sp],r16
ram:000b532e  ld.bu 0x1[sp],r15
ram:000b5332  st.b r10,0x7[sp]
ram:000b5336  st.b r17,0x4[sp]
ram:000b533a  st.b r16,0x5[sp]
ram:000b533e  st.b r15,0x6[sp]
ram:000b5342  ld.w 0x0[r9],r13
ram:000b5346  ld.w 0x4[sp],r12
ram:000b534a  and r12,r13
ram:000b534c  st.w r13,0x0[r9]
ram:000b5350  add 0x4,r9
ram:000b5352  br 0x000b535c
ram:000b5354  LAB_ram_000b5354: st.w r0,0x0[r9]
ram:000b5358  add 0x4,r9
ram:000b535a  add 0x1,r6
ram:000b535c  LAB_ram_000b535c: cmp r8,r6
ram:000b535e  blt 0x000b5354
ram:000b5360  cmp r0,r7
ram:000b5362  be 0x000b53a0
ram:000b5364  movea 0x20,r0,r11
ram:000b5368  sub r7,r11
ram:000b536a  mov -0x1,r17
ram:000b536c  shl r11,r17
ram:000b5370  not r17,r15
ram:000b5372  st.w r15,0x0[sp]
ram:000b5376  ld.bu 0x3[sp],r14
ram:000b537a  ld.bu 0x2[sp],r13
ram:000b537e  ld.bu 0x1[sp],r12
ram:000b5382  st.b r15,0x7[sp]
ram:000b5386  st.b r14,0x4[sp]
ram:000b538a  st.b r13,0x5[sp]
ram:000b538e  st.b r12,0x6[sp]
ram:000b5392  ld.w 0x0[r9],r10
ram:000b5396  ld.w 0x4[sp],r17
ram:000b539a  and r17,r10
ram:000b539c  st.w r10,0x0[r9]
ram:000b53a0  LAB_ram_000b53a0: add 0x8,sp
ram:000b53a2  jmp [lp]
*/
