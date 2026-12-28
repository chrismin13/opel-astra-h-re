// FUN_ram_000c045e @ ram:000c045e  (230 bytes)

uint FUN_ram_000c045e(uint param_1,uint param_2)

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
ram:000c045e  add -0x10,sp
ram:000c0460  st.w r28,0xc[sp]
ram:000c0464  st.w r29,0x8[sp]
ram:000c0468  movhi -0x8000,r0,r28
ram:000c046c  mov r6,r29
ram:000c046e  st.w r7,0x0[sp]
ram:000c0472  mov r7,r9
ram:000c0474  mov r29,r12
ram:000c0476  shl 0x1,r12
ram:000c0478  be 0x000c0480
ram:000c047a  mov r9,r6
ram:000c047c  shl 0x1,r6
ram:000c047e  bne 0x000c0484
ram:000c0480  LAB_ram_000c0480: mov 0x0,r10
ram:000c0482  br 0x000c0536
ram:000c0484  LAB_ram_000c0484: mov r29,r11
ram:000c0486  shl 0x1,r11
ram:000c0488  mov r29,r7
ram:000c048a  shl 0x8,r7
ram:000c048c  or r28,r7
ram:000c048e  mov r9,r8
ram:000c0490  shl 0x8,r8
ram:000c0492  or r28,r8
ram:000c0494  mov r8,r10
ram:000c0496  mulu r7,r10,r10
ram:000c049a  mulu r8,r7,r0
ram:000c049e  shr 0x18,r11
ram:000c04a0  shr 0x18,r6
ram:000c04a2  cmp r0,r7
ram:000c04a4  setfne r8
ram:000c04a8  xor r9,r29
ram:000c04aa  sar 0x1f,r29
ram:000c04ac  shl 0x1f,r29
ram:000c04ae  or r10,r8
ram:000c04b0  mov r8,r7
ram:000c04b2  shr 0x1f,r7
ram:000c04b4  xori 0x1,r7,r7
ram:000c04b8  shl r7,r8
ram:000c04bc  add r11,r6
ram:000c04be  addi -0x7f,r6,r6
ram:000c04c2  sub r7,r6
ram:000c04c4  addi -0xfe,r6,r0
ram:000c04c8  bge 0x000c052a
ram:000c04ca  cmp r0,r8
ram:000c04cc  bne 0x000c04d2
ram:000c04ce  mov r8,r6
ram:000c04d0  mov 0x0,r29
ram:000c04d2  LAB_ram_000c04d2: mov 0x8,r7
ram:000c04d4  cmp r0,r6
ram:000c04d6  bge 0x000c04fa
ram:000c04d8  sub r6,r7
ram:000c04da  mov 0x0,r6
ram:000c04dc  addi -0x21,r7,r0
ram:000c04e0  bnc 0x000c04e6
ram:000c04e2  mov 0x0,r8
ram:000c04e4  br 0x000c04fa
ram:000c04e6  LAB_ram_000c04e6: addi -0x20,r7,r0
ram:000c04ea  bne 0x000c04fa
ram:000c04ec  mov r8,r11
ram:000c04ee  shr 0x1,r11
ram:000c04f0  andi 0x1,r8,r8
ram:000c04f4  or r11,r8
ram:000c04f6  movea 0x1f,r0,r7
ram:000c04fa  LAB_ram_000c04fa: movea 0x20,r0,r9
ram:000c04fe  sub r7,r9
ram:000c0500  mov r8,r10
ram:000c0502  shl r9,r10
ram:000c0506  shr r7,r8
ram:000c050a  shl 0x17,r6
ram:000c050c  add r6,r8
ram:000c050e  mov r10,r6
ram:000c0510  shr 0x1f,r6
ram:000c0512  add r6,r8
ram:000c0514  cmp r28,r10
ram:000c0516  setfe r12
ram:000c051a  not r12,r11
ram:000c051c  and r11,r8
ram:000c051e  mov r8,r6
ram:000c0520  sar 0x17,r6
ram:000c0522  cmp r0,r6
ram:000c0524  bgt 0x000c052e
ram:000c0526  mov 0x0,r8
ram:000c0528  br 0x000c052e
ram:000c052a  LAB_ram_000c052a: movhi 0x7f80,r0,r8
ram:000c052e  LAB_ram_000c052e: or r29,r8
ram:000c0530  st.w r8,0x4[sp]
ram:000c0534  mov r8,r10
ram:000c0536  LAB_ram_000c0536: ld.w 0xc[sp],r28
ram:000c053a  ld.w 0x8[sp],r29
ram:000c053e  addi 0x10,sp,sp
ram:000c0542  jmp [lp]
*/
