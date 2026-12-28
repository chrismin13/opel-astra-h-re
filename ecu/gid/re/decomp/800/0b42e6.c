// FUN_ram_000b42e6 @ ram:000b42e6  (510 bytes)

void FUN_ram_000b42e6(int param_1,int param_2,int param_3)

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
    if (DAT_ram_010454a0._1_1_ == '\0') {
      *puVar4 = *puVar4 & ~local_8;
    }
    else {
      *puVar4 = *puVar4 | local_8;
    }
  }
  else {
    iVar1 = 0;
    iVar3 = ((((param_3 >> 5) - (iVar3 >> 5)) - (uint)(iVar2 != 0)) - (uint)(uVar5 != 0)) + 1;
    if (DAT_ram_010454a0._1_1_ == '\0') {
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
ram:000b42e6  add -0x8,sp
ram:000b42e8  cmp r6,r8
ram:000b42ea  bge 0x000b42f2
ram:000b42ec  mov r8,r10
ram:000b42ee  mov r6,r8
ram:000b42f0  mov r10,r6
ram:000b42f2  LAB_ram_000b42f2: mov r6,r10
ram:000b42f4  sar 0x1f,r10
ram:000b42f6  andi 0x1f,r10,r13
ram:000b42fa  add r6,r13
ram:000b42fc  mov r10,r12
ram:000b42fe  shr 0x1b,r12
ram:000b4300  mov r6,r9
ram:000b4302  add r12,r9
ram:000b4304  movea -0x20,r0,r12
ram:000b4308  and r12,r13
ram:000b430a  mov r6,r17
ram:000b430c  mul 0x1c,r7,r0
ram:000b4310  sub r13,r17
ram:000b4312  mov 0x3ff8304,r14
ram:000b4318  add r14,r7
ram:000b431a  sar 0x5,r9
ram:000b431c  shl 0x2,r9
ram:000b431e  add r7,r9
ram:000b4320  addi 0x1,r8,r7
ram:000b4324  mov r7,r11
ram:000b4326  sar 0x1f,r11
ram:000b4328  andi 0x1f,r11,r16
ram:000b432c  add r7,r16
ram:000b432e  and r12,r16
ram:000b4330  sub r16,r7
ram:000b4332  sar 0x5,r8
ram:000b4334  mov r6,r10
ram:000b4336  sar 0x5,r10
ram:000b4338  cmp r10,r8
ram:000b433a  bne 0x000b43aa
ram:000b433c  mov -0x1,r14
ram:000b433e  shr r17,r14
ram:000b4342  movea 0x20,r0,r12
ram:000b4346  sub r7,r12
ram:000b4348  mov -0x1,r10
ram:000b434a  shl r12,r10
ram:000b434e  and r10,r14
ram:000b4350  st.w r14,0x4[sp]
ram:000b4354  ld.bu 0x7[sp],r15
ram:000b4358  ld.bu 0x6[sp],r14
ram:000b435c  ld.bu 0x5[sp],r13
ram:000b4360  ld.bu 0x4[sp],r12
ram:000b4364  st.b r15,0x0[sp]
ram:000b4368  st.b r14,0x1[sp]
ram:000b436c  st.b r13,0x2[sp]
ram:000b4370  st.b r12,0x3[sp]
ram:000b4374  movhi 0x104,r0,r11
ram:000b4378  ld.bu 0x54a1[r11],r11
ram:000b437c  cmp r0,r11
ram:000b437e  be 0x000b4392
ram:000b4380  ld.w 0x0[sp],r17
ram:000b4384  ld.w 0x0[r9],r10
ram:000b4388  or r17,r10
ram:000b438a  st.w r10,0x0[r9]
ram:000b438e  jr 0x000b44e0
ram:000b4392  LAB_ram_000b4392: ld.w 0x0[sp],r16
ram:000b4396  not r16,r10
ram:000b4398  st.w r10,0x0[sp]
ram:000b439c  ld.w 0x0[r9],r15
ram:000b43a0  and r10,r15
ram:000b43a2  st.w r15,0x0[r9]
ram:000b43a6  jr 0x000b44e0
ram:000b43aa  LAB_ram_000b43aa: mov 0x0,r6
ram:000b43ac  sub r10,r8
ram:000b43ae  cmp r0,r7
ram:000b43b0  setfne r12
ram:000b43b4  sub r12,r8
ram:000b43b6  cmp r0,r17
ram:000b43b8  movhi 0x104,r0,r16
ram:000b43bc  ld.bu 0x54a1[r16],r16
ram:000b43c0  setfne r10
ram:000b43c4  sub r10,r8
ram:000b43c6  add 0x1,r8
ram:000b43c8  cmp r0,r16
ram:000b43ca  be 0x000b4456
ram:000b43cc  cmp r0,r17
ram:000b43ce  be 0x000b4412
ram:000b43d0  mov -0x1,r15
ram:000b43d2  shr r17,r15
ram:000b43d6  st.w r15,0x0[sp]
ram:000b43da  ld.bu 0x3[sp],r13
ram:000b43de  ld.bu 0x2[sp],r12
ram:000b43e2  ld.bu 0x1[sp],r11
ram:000b43e6  st.b r15,0x7[sp]
ram:000b43ea  st.b r13,0x4[sp]
ram:000b43ee  st.b r12,0x5[sp]
ram:000b43f2  st.b r11,0x6[sp]
ram:000b43f6  ld.w 0x0[r9],r17
ram:000b43fa  ld.w 0x4[sp],r16
ram:000b43fe  or r16,r17
ram:000b4400  st.w r17,0x0[r9]
ram:000b4404  add 0x4,r9
ram:000b4406  br 0x000b4412
ram:000b4408  LAB_ram_000b4408: mov -0x1,r15
ram:000b440a  st.w r15,0x0[r9]
ram:000b440e  add 0x4,r9
ram:000b4410  add 0x1,r6
ram:000b4412  LAB_ram_000b4412: cmp r8,r6
ram:000b4414  blt 0x000b4408
ram:000b4416  cmp r0,r7
ram:000b4418  be 0x000b44e0
ram:000b441a  movea 0x20,r0,r14
ram:000b441e  sub r7,r14
ram:000b4420  mov -0x1,r12
ram:000b4422  shl r14,r12
ram:000b4426  st.w r12,0x0[sp]
ram:000b442a  ld.bu 0x3[sp],r10
ram:000b442e  ld.bu 0x2[sp],r17
ram:000b4432  ld.bu 0x1[sp],r16
ram:000b4436  st.b r12,0x7[sp]
ram:000b443a  st.b r10,0x4[sp]
ram:000b443e  st.b r17,0x5[sp]
ram:000b4442  st.b r16,0x6[sp]
ram:000b4446  ld.w 0x0[r9],r14
ram:000b444a  ld.w 0x4[sp],r13
ram:000b444e  or r13,r14
ram:000b4450  st.w r14,0x0[r9]
ram:000b4454  br 0x000b44e0
ram:000b4456  LAB_ram_000b4456: cmp r0,r17
ram:000b4458  be 0x000b449c
ram:000b445a  mov -0x1,r12
ram:000b445c  shr r17,r12
ram:000b4460  not r12,r10
ram:000b4462  st.w r10,0x0[sp]
ram:000b4466  ld.bu 0x3[sp],r17
ram:000b446a  ld.bu 0x2[sp],r16
ram:000b446e  ld.bu 0x1[sp],r15
ram:000b4472  st.b r10,0x7[sp]
ram:000b4476  st.b r17,0x4[sp]
ram:000b447a  st.b r16,0x5[sp]
ram:000b447e  st.b r15,0x6[sp]
ram:000b4482  ld.w 0x0[r9],r13
ram:000b4486  ld.w 0x4[sp],r12
ram:000b448a  and r12,r13
ram:000b448c  st.w r13,0x0[r9]
ram:000b4490  add 0x4,r9
ram:000b4492  br 0x000b449c
ram:000b4494  LAB_ram_000b4494: st.w r0,0x0[r9]
ram:000b4498  add 0x4,r9
ram:000b449a  add 0x1,r6
ram:000b449c  LAB_ram_000b449c: cmp r8,r6
ram:000b449e  blt 0x000b4494
ram:000b44a0  cmp r0,r7
ram:000b44a2  be 0x000b44e0
ram:000b44a4  movea 0x20,r0,r11
ram:000b44a8  sub r7,r11
ram:000b44aa  mov -0x1,r17
ram:000b44ac  shl r11,r17
ram:000b44b0  not r17,r15
ram:000b44b2  st.w r15,0x0[sp]
ram:000b44b6  ld.bu 0x3[sp],r14
ram:000b44ba  ld.bu 0x2[sp],r13
ram:000b44be  ld.bu 0x1[sp],r12
ram:000b44c2  st.b r15,0x7[sp]
ram:000b44c6  st.b r14,0x4[sp]
ram:000b44ca  st.b r13,0x5[sp]
ram:000b44ce  st.b r12,0x6[sp]
ram:000b44d2  ld.w 0x0[r9],r10
ram:000b44d6  ld.w 0x4[sp],r17
ram:000b44da  and r17,r10
ram:000b44dc  st.w r10,0x0[r9]
ram:000b44e0  LAB_ram_000b44e0: add 0x8,sp
ram:000b44e2  jmp [lp]
*/
