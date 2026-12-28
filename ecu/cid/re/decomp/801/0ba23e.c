// FUN_ram_000ba23e @ ram:000ba23e  (146 bytes)

int FUN_ram_000ba23e(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (int)param_1 >> 0x1f;
  uVar1 = param_1 << 8 | 0x80000000;
  iVar2 = -((param_1 & 0x7fffffff) >> 0x17);
  uVar5 = iVar2 + 0x9e;
  uVar3 = uVar1 >> (uVar5 & 0x1f);
  if (0x1f < (int)uVar5) {
    uVar3 = 0;
  }
  if (((param_2 & 1) != 0) && (iVar2 + 0x95U < 0x18)) {
    iVar2 = uVar1 << (0x20 - uVar5 & 0x1f);
    uVar3 = uVar3 - (iVar2 >> 0x1f);
    if (((param_2 & 2) != 0) && (iVar2 == -0x80000000)) {
      uVar3 = uVar3 & 0xfffffffe;
    }
  }
  if ((int)uVar5 < (int)(((int)param_2 >> 2) + 1U)) {
    uVar3 = ~uVar4 ^ 0x80000000 | (int)param_2 >> 2;
  }
  return (uVar3 ^ uVar4) - uVar4;
}


/* ---- disassembly ----
ram:000ba23e  add -0x10,sp
ram:000ba240  st.w r27,0xc[sp]
ram:000ba244  st.w r28,0x8[sp]
ram:000ba248  st.w r29,0x4[sp]
ram:000ba24c  mov r7,r10
ram:000ba24e  movhi -0x8000,r0,r27
ram:000ba252  st.w r6,0x0[sp]
ram:000ba256  mov r6,r28
ram:000ba258  sar 0x1f,r28
ram:000ba25a  mov r6,r7
ram:000ba25c  shl 0x1,r7
ram:000ba25e  shr 0x18,r7
ram:000ba260  shl 0x8,r6
ram:000ba262  or r27,r6
ram:000ba264  movea 0x9e,r0,r29
ram:000ba268  sub r7,r29
ram:000ba26a  mov r6,r7
ram:000ba26c  shr r29,r7
ram:000ba270  addi -0x20,r29,r0
ram:000ba274  blt 0x000ba278
ram:000ba276  mov 0x0,r7
ram:000ba278  LAB_ram_000ba278: andi 0x1,r10,r9
ram:000ba27c  be 0x000ba2a6
ram:000ba27e  addi -0x9,r29,r8
ram:000ba282  addi -0x18,r8,r0
ram:000ba286  bc 0x000ba2a6
ram:000ba288  movea 0x20,r0,r9
ram:000ba28c  sub r29,r9
ram:000ba28e  shl r9,r6
ram:000ba292  mov r6,r8
ram:000ba294  shr 0x1f,r6
ram:000ba296  add r6,r7
ram:000ba298  andi 0x2,r10,r12
ram:000ba29c  be 0x000ba2a6
ram:000ba29e  cmp r27,r8
ram:000ba2a0  bne 0x000ba2a6
ram:000ba2a2  mov -0x2,r11
ram:000ba2a4  and r11,r7
ram:000ba2a6  LAB_ram_000ba2a6: mov r10,r6
ram:000ba2a8  sar 0x2,r6
ram:000ba2aa  addi 0x1,r6,r10
ram:000ba2ae  cmp r10,r29
ram:000ba2b0  bge 0x000ba2b8
ram:000ba2b2  not r28,r7
ram:000ba2b4  xor r27,r7
ram:000ba2b6  or r6,r7
ram:000ba2b8  LAB_ram_000ba2b8: xor r28,r7
ram:000ba2ba  sub r28,r7
ram:000ba2bc  ld.w 0x4[sp],r29
ram:000ba2c0  ld.w 0x8[sp],r28
ram:000ba2c4  ld.w 0xc[sp],r27
ram:000ba2c8  mov r7,r10
ram:000ba2ca  addi 0x10,sp,sp
ram:000ba2ce  jmp [lp]
*/
