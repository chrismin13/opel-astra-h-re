// CSpeed_Calc @ ram:0008255c  (316 bytes)

/* Mean of the last 3 speeds in the ring, divided by 1000 (km/h) or 1609 (mph) */

undefined2 CSpeed_Calc(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar7 = 0;
  uVar6 = 0;
  iVar3 = CBcFunction_GetUnits(param_1);
  uVar5 = (uint)*(ushort *)(param_1 + 0x92) - (uint)*(ushort *)(param_1 + 0x90) >> 2 & 0xffff;
  uVar4 = uVar5;
  if (2 < uVar5) {
    uVar4 = 3;
  }
  if (uVar4 != 0) {
    for (iVar1 = 0; iVar1 < (int)uVar4; iVar1 = iVar1 + 1) {
      uVar6 = uVar6 + *(int *)(((((uVar5 - iVar1) + -1) * 4 + (uint)*(ushort *)(param_1 + 0x90)) -
                               ((((uVar5 - iVar1) + -1) * 4 + (uint)*(ushort *)(param_1 + 0x90) >>
                                (*(byte *)(param_1 + 0x9e) & 0x1f)) <<
                               (*(byte *)(param_1 + 0x9e) & 0x1f))) + *(int *)(param_1 + 0x98));
    }
    if ((iVar3 == 0) || (iVar3 == 1)) {
      uVar4 = uVar4 * 1000;
    }
    else {
      uVar4 = uVar4 * 0x649;
    }
    uVar7 = uint_to_double(uVar6 / uVar4 & 0xffff);
    if (uVar4 >> 1 <= uVar6 % uVar4) {
      uVar7 = double_add((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x3ff00000);
    }
  }
  uVar2 = double_to_uint((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  return uVar2;
}


/* ---- disassembly ----
ram:0008255c  addi -0x14,sp,sp
ram:00082560  st.w lp,0x10[sp]
ram:00082564  st.w r26,0xc[sp]
ram:00082568  st.w r27,0x8[sp]
ram:0008256c  st.w r28,0x4[sp]
ram:00082570  st.w r29,0x0[sp]
ram:00082574  mov r6,r29
ram:00082576  mov 0x0,r27
ram:00082578  mov 0x0,r26
ram:0008257a  mov 0x0,r28
ram:0008257c  mov r29,r6
ram:0008257e  jarl 0x0006f7e0,lp
ram:00082582  mov r10,r6
ram:00082584  ld.hu 0x92[r29],r16
ram:00082588  ld.hu 0x90[r29],r15
ram:0008258c  mov r16,r14
ram:0008258e  sub r15,r14
ram:00082590  mov r14,r13
ram:00082592  shr 0x2,r13
ram:00082594  mov r13,r12
ram:00082596  zxh r12
ram:00082598  mov r12,r8
ram:0008259a  mov r8,r11
ram:0008259c  cmp 0x3,r11
ram:0008259e  bnc 0x000825aa
ram:000825a0  mov r8,r10
ram:000825a2  mov r10,r16
ram:000825a4  zxh r16
ram:000825a6  mov r16,r10
ram:000825a8  br 0x000825ac
ram:000825aa  LAB_ram_000825aa: mov 0x3,r10
ram:000825ac  LAB_ram_000825ac: mov r10,r7
ram:000825ae  mov r7,r15
ram:000825b0  cmp r0,r15
ram:000825b2  be 0x0008266e
ram:000825b4  mov 0x0,r9
ram:000825b6  br 0x00082610
ram:000825b8  LAB_ram_000825b8: ld.hu 0x90[r29],r14
ram:000825bc  mov r8,r13
ram:000825be  mov r13,r12
ram:000825c0  sub r9,r12
ram:000825c2  addi -0x1,r12,r11
ram:000825c6  mov r11,r16
ram:000825c8  shl 0x2,r16
ram:000825ca  mov r16,r10
ram:000825cc  mov r10,r15
ram:000825ce  add r14,r15
ram:000825d0  ld.hu 0x90[r29],r14
ram:000825d4  mov r8,r13
ram:000825d6  mov r13,r12
ram:000825d8  sub r9,r12
ram:000825da  addi -0x1,r12,r11
ram:000825de  mov r11,r16
ram:000825e0  shl 0x2,r16
ram:000825e2  mov r16,r10
ram:000825e4  mov r10,r13
ram:000825e6  add r14,r13
ram:000825e8  ld.bu 0x9e[r29],r12
ram:000825ec  mov r13,r11
ram:000825ee  shr r12,r11
ram:000825f2  ld.bu 0x9e[r29],r10
ram:000825f6  mov r11,r16
ram:000825f8  shl r10,r16
ram:000825fc  mov r15,r14
ram:000825fe  sub r16,r14
ram:00082600  ld.w 0x98[r29],r13
ram:00082604  mov r14,r10
ram:00082606  add r13,r10
ram:00082608  ld.w 0x0[r10],r12
ram:0008260c  add r12,r28
ram:0008260e  add 0x1,r9
ram:00082610  LAB_ram_00082610: mov r7,r11
ram:00082612  cmp r11,r9
ram:00082614  blt 0x000825b8
ram:00082616  cmp r0,r6
ram:00082618  be 0x0008261e
ram:0008261a  cmp 0x1,r6
ram:0008261c  bne 0x0008262c
ram:0008261e  LAB_ram_0008261e: movea 0x3e8,r0,r16
ram:00082622  mov r16,r10
ram:00082624  mulu r7,r10,r0
ram:00082628  mov r10,r29
ram:0008262a  br 0x00082638
ram:0008262c  LAB_ram_0008262c: movea 0x649,r0,r14
ram:00082630  mov r14,r15
ram:00082632  mulu r7,r15,r0
ram:00082636  mov r15,r29
ram:00082638  LAB_ram_00082638: mov r28,r12
ram:0008263a  divu r29,r12,r0
ram:0008263e  zxh r12
ram:00082640  mov r12,r6
ram:00082642  jarl 0x000ba048,lp
ram:00082646  mov r10,r26
ram:00082648  mov r11,r27
ram:0008264a  mov r28,r12
ram:0008264c  divu r29,r12,r13
ram:00082650  mov r29,r11
ram:00082652  shr 0x1,r11
ram:00082654  cmp r11,r13
ram:00082656  bc 0x0008266e
ram:00082658  movhi 0x3ff0,r0,r13
ram:0008265c  mov 0x0,r12
ram:0008265e  mov r12,r8
ram:00082660  mov r13,r9
ram:00082662  mov r26,r6
ram:00082664  mov r27,r7
ram:00082666  jarl 0x000ba7b8,lp
ram:0008266a  mov r10,r26
ram:0008266c  mov r11,r27
ram:0008266e  LAB_ram_0008266e: mov r26,r6
ram:00082670  mov r27,r7
ram:00082672  jarl 0x000ba238,lp
ram:00082676  mov r10,r11
ram:00082678  zxh r11
ram:0008267a  zxh r11
ram:0008267c  mov r11,r10
ram:0008267e  ld.w 0x10[sp],lp
ram:00082682  ld.w 0x0[sp],r29
ram:00082686  ld.w 0x4[sp],r28
ram:0008268a  ld.w 0x8[sp],r27
ram:0008268e  ld.w 0xc[sp],r26
ram:00082692  addi 0x14,sp,sp
ram:00082696  jmp [lp]
*/
