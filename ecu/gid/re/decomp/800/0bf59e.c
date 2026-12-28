// FUN_ram_000bf59e @ ram:000bf59e  (230 bytes)

uint FUN_ram_000bf59e(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (((param_1 & 0x7fffffff) == 0) || ((param_2 & 0x7fffffff) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar2 = param_1 << 8 | 0x80000000;
    uVar4 = param_2 << 8 | 0x80000000;
    uVar5 = (uint)((ulonglong)uVar4 * (ulonglong)uVar2 >> 0x20);
    uVar7 = ((int)(param_1 ^ param_2) >> 0x1f) << 0x1f;
    uVar3 = uVar5 >> 0x1f ^ 1;
    uVar5 = (uVar2 * uVar4 != 0 | uVar5) << uVar3;
    iVar1 = (((param_2 & 0x7fffffff) >> 0x17) + ((param_1 & 0x7fffffff) >> 0x17) + -0x7f) - uVar3;
    if (iVar1 < 0xfe) {
      if (uVar5 == 0) {
        uVar7 = 0;
        iVar1 = 0;
      }
      uVar2 = 8;
      if (iVar1 < 0) {
        uVar2 = 8 - iVar1;
        iVar1 = 0;
        if (uVar2 < 0x21) {
          if (uVar2 == 0x20) {
            uVar5 = uVar5 & 1 | uVar5 >> 1;
            uVar2 = 0x1f;
          }
        }
        else {
          uVar5 = 0;
        }
      }
      iVar6 = uVar5 << (0x20 - uVar2 & 0x1f);
      uVar5 = ((uVar5 >> (uVar2 & 0x1f)) + iVar1 * 0x800000) - (iVar6 >> 0x1f) &
              ~(uint)(iVar6 == -0x80000000);
      if ((int)uVar5 >> 0x17 < 1) {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0x7f800000;
    }
    uVar5 = uVar5 | uVar7;
  }
  return uVar5;
}


/* ---- disassembly ----
ram:000bf59e  add -0x10,sp
ram:000bf5a0  st.w r28,0xc[sp]
ram:000bf5a4  st.w r29,0x8[sp]
ram:000bf5a8  movhi -0x8000,r0,r28
ram:000bf5ac  mov r6,r29
ram:000bf5ae  st.w r7,0x0[sp]
ram:000bf5b2  mov r7,r9
ram:000bf5b4  mov r29,r12
ram:000bf5b6  shl 0x1,r12
ram:000bf5b8  be 0x000bf5c0
ram:000bf5ba  mov r9,r6
ram:000bf5bc  shl 0x1,r6
ram:000bf5be  bne 0x000bf5c4
ram:000bf5c0  LAB_ram_000bf5c0: mov 0x0,r10
ram:000bf5c2  br 0x000bf676
ram:000bf5c4  LAB_ram_000bf5c4: mov r29,r11
ram:000bf5c6  shl 0x1,r11
ram:000bf5c8  mov r29,r7
ram:000bf5ca  shl 0x8,r7
ram:000bf5cc  or r28,r7
ram:000bf5ce  mov r9,r8
ram:000bf5d0  shl 0x8,r8
ram:000bf5d2  or r28,r8
ram:000bf5d4  mov r8,r10
ram:000bf5d6  mulu r7,r10,r10
ram:000bf5da  mulu r8,r7,r0
ram:000bf5de  shr 0x18,r11
ram:000bf5e0  shr 0x18,r6
ram:000bf5e2  cmp r0,r7
ram:000bf5e4  setfne r8
ram:000bf5e8  xor r9,r29
ram:000bf5ea  sar 0x1f,r29
ram:000bf5ec  shl 0x1f,r29
ram:000bf5ee  or r10,r8
ram:000bf5f0  mov r8,r7
ram:000bf5f2  shr 0x1f,r7
ram:000bf5f4  xori 0x1,r7,r7
ram:000bf5f8  shl r7,r8
ram:000bf5fc  add r11,r6
ram:000bf5fe  addi -0x7f,r6,r6
ram:000bf602  sub r7,r6
ram:000bf604  addi -0xfe,r6,r0
ram:000bf608  bge 0x000bf66a
ram:000bf60a  cmp r0,r8
ram:000bf60c  bne 0x000bf612
ram:000bf60e  mov r8,r6
ram:000bf610  mov 0x0,r29
ram:000bf612  LAB_ram_000bf612: mov 0x8,r7
ram:000bf614  cmp r0,r6
ram:000bf616  bge 0x000bf63a
ram:000bf618  sub r6,r7
ram:000bf61a  mov 0x0,r6
ram:000bf61c  addi -0x21,r7,r0
ram:000bf620  bnc 0x000bf626
ram:000bf622  mov 0x0,r8
ram:000bf624  br 0x000bf63a
ram:000bf626  LAB_ram_000bf626: addi -0x20,r7,r0
ram:000bf62a  bne 0x000bf63a
ram:000bf62c  mov r8,r11
ram:000bf62e  shr 0x1,r11
ram:000bf630  andi 0x1,r8,r8
ram:000bf634  or r11,r8
ram:000bf636  movea 0x1f,r0,r7
ram:000bf63a  LAB_ram_000bf63a: movea 0x20,r0,r9
ram:000bf63e  sub r7,r9
ram:000bf640  mov r8,r10
ram:000bf642  shl r9,r10
ram:000bf646  shr r7,r8
ram:000bf64a  shl 0x17,r6
ram:000bf64c  add r6,r8
ram:000bf64e  mov r10,r6
ram:000bf650  shr 0x1f,r6
ram:000bf652  add r6,r8
ram:000bf654  cmp r28,r10
ram:000bf656  setfe r12
ram:000bf65a  not r12,r11
ram:000bf65c  and r11,r8
ram:000bf65e  mov r8,r6
ram:000bf660  sar 0x17,r6
ram:000bf662  cmp r0,r6
ram:000bf664  bgt 0x000bf66e
ram:000bf666  mov 0x0,r8
ram:000bf668  br 0x000bf66e
ram:000bf66a  LAB_ram_000bf66a: movhi 0x7f80,r0,r8
ram:000bf66e  LAB_ram_000bf66e: or r29,r8
ram:000bf670  st.w r8,0x4[sp]
ram:000bf674  mov r8,r10
ram:000bf676  LAB_ram_000bf676: ld.w 0xc[sp],r28
ram:000bf67a  ld.w 0x8[sp],r29
ram:000bf67e  addi 0x10,sp,sp
ram:000bf682  jmp [lp]
*/
