// FUN_ram_000ba164 @ ram:000ba164  (182 bytes)

int FUN_ram_000ba164(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (int)param_2 >> 0x1f;
  uVar3 = 0x41e - ((param_2 & 0x7fffffff) >> 0x14);
  uVar2 = param_1 >> 0x15 | (param_2 & 0xfffff) << 0xb | 0x80000000;
  uVar1 = uVar2 >> (uVar3 & 0x1f);
  if (0x1f < (int)uVar3) {
    uVar1 = 0;
  }
  if (((param_3 & 1) != 0) && (uVar3 < 0x21)) {
    if (uVar3 == 0) {
      iVar4 = param_1 << 0xb;
    }
    else {
      iVar4 = uVar2 << (0x20 - uVar3 & 0x1f);
    }
    uVar1 = uVar1 + -(iVar4 >> 0x1f);
    if (-(iVar4 >> 0x1f) == 1 && uVar1 == 0) {
      uVar3 = 0xffffffff;
    }
    if (((param_3 & 2) != 0) && (iVar4 == -0x80000000)) {
      uVar1 = uVar1 & 0xfffffffe;
    }
  }
  if ((int)uVar3 < (int)(((int)param_3 >> 2) + 1U)) {
    uVar1 = ~uVar5 ^ 0x80000000 | (int)param_3 >> 2;
  }
  return (uVar1 ^ uVar5) - uVar5;
}


/* ---- disassembly ----
ram:000ba164  addi -0x14,sp,sp
ram:000ba168  st.w r29,0x8[sp]
ram:000ba16c  st.w r6,0x0[sp]
ram:000ba170  mov r7,r6
ram:000ba172  mov r6,r29
ram:000ba174  sar 0x1f,r29
ram:000ba176  mov r6,r9
ram:000ba178  shl 0x1,r9
ram:000ba17a  shr 0x15,r9
ram:000ba17c  st.w r27,0x10[sp]
ram:000ba180  mov r8,r27
ram:000ba182  movea 0x41e,r0,r8
ram:000ba186  sub r9,r8
ram:000ba188  st.w r28,0xc[sp]
ram:000ba18c  movhi -0x8000,r0,r28
ram:000ba190  ld.w 0x0[sp],r11
ram:000ba194  shl 0xc,r6
ram:000ba196  shr 0x1,r6
ram:000ba198  st.w r7,0x4[sp]
ram:000ba19c  mov r11,r7
ram:000ba19e  shr 0x15,r7
ram:000ba1a0  or r6,r7
ram:000ba1a2  or r28,r7
ram:000ba1a4  mov r7,r6
ram:000ba1a6  shr r8,r6
ram:000ba1aa  addi -0x20,r8,r0
ram:000ba1ae  blt 0x000ba1b2
ram:000ba1b0  mov 0x0,r6
ram:000ba1b2  LAB_ram_000ba1b2: andi 0x1,r27,r10
ram:000ba1b6  be 0x000ba1f0
ram:000ba1b8  addi -0x21,r8,r0
ram:000ba1bc  bc 0x000ba1f0
ram:000ba1be  cmp r0,r8
ram:000ba1c0  bne 0x000ba1c8
ram:000ba1c2  mov r11,r9
ram:000ba1c4  shl 0xb,r9
ram:000ba1c6  br 0x000ba1d4
ram:000ba1c8  LAB_ram_000ba1c8: movea 0x20,r0,r10
ram:000ba1cc  sub r8,r10
ram:000ba1ce  mov r7,r9
ram:000ba1d0  shl r10,r9
ram:000ba1d4  LAB_ram_000ba1d4: mov r9,r7
ram:000ba1d6  shr 0x1f,r7
ram:000ba1d8  add r7,r6
ram:000ba1da  add -0x1,r7
ram:000ba1dc  or r6,r7
ram:000ba1de  bne 0x000ba1e2
ram:000ba1e0  mov -0x1,r8
ram:000ba1e2  LAB_ram_000ba1e2: andi 0x2,r27,r11
ram:000ba1e6  be 0x000ba1f0
ram:000ba1e8  cmp r28,r9
ram:000ba1ea  bne 0x000ba1f0
ram:000ba1ec  mov -0x2,r10
ram:000ba1ee  and r10,r6
ram:000ba1f0  LAB_ram_000ba1f0: mov r27,r7
ram:000ba1f2  sar 0x2,r7
ram:000ba1f4  addi 0x1,r7,r9
ram:000ba1f8  cmp r9,r8
ram:000ba1fa  bge 0x000ba202
ram:000ba1fc  not r29,r6
ram:000ba1fe  xor r28,r6
ram:000ba200  or r7,r6
ram:000ba202  LAB_ram_000ba202: xor r29,r6
ram:000ba204  sub r29,r6
ram:000ba206  ld.w 0x8[sp],r29
ram:000ba20a  ld.w 0xc[sp],r28
ram:000ba20e  ld.w 0x10[sp],r27
ram:000ba212  mov r6,r10
ram:000ba214  addi 0x14,sp,sp
ram:000ba218  jmp [lp]
*/
