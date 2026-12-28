// FUN_ram_000b938e @ ram:000b938e  (146 bytes)

int FUN_ram_000b938e(uint param_1,uint param_2)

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
ram:000b938e  add -0x10,sp
ram:000b9390  st.w r27,0xc[sp]
ram:000b9394  st.w r28,0x8[sp]
ram:000b9398  st.w r29,0x4[sp]
ram:000b939c  mov r7,r10
ram:000b939e  movhi -0x8000,r0,r27
ram:000b93a2  st.w r6,0x0[sp]
ram:000b93a6  mov r6,r28
ram:000b93a8  sar 0x1f,r28
ram:000b93aa  mov r6,r7
ram:000b93ac  shl 0x1,r7
ram:000b93ae  shr 0x18,r7
ram:000b93b0  shl 0x8,r6
ram:000b93b2  or r27,r6
ram:000b93b4  movea 0x9e,r0,r29
ram:000b93b8  sub r7,r29
ram:000b93ba  mov r6,r7
ram:000b93bc  shr r29,r7
ram:000b93c0  addi -0x20,r29,r0
ram:000b93c4  blt 0x000b93c8
ram:000b93c6  mov 0x0,r7
ram:000b93c8  LAB_ram_000b93c8: andi 0x1,r10,r9
ram:000b93cc  be 0x000b93f6
ram:000b93ce  addi -0x9,r29,r8
ram:000b93d2  addi -0x18,r8,r0
ram:000b93d6  bc 0x000b93f6
ram:000b93d8  movea 0x20,r0,r9
ram:000b93dc  sub r29,r9
ram:000b93de  shl r9,r6
ram:000b93e2  mov r6,r8
ram:000b93e4  shr 0x1f,r6
ram:000b93e6  add r6,r7
ram:000b93e8  andi 0x2,r10,r12
ram:000b93ec  be 0x000b93f6
ram:000b93ee  cmp r27,r8
ram:000b93f0  bne 0x000b93f6
ram:000b93f2  mov -0x2,r11
ram:000b93f4  and r11,r7
ram:000b93f6  LAB_ram_000b93f6: mov r10,r6
ram:000b93f8  sar 0x2,r6
ram:000b93fa  addi 0x1,r6,r10
ram:000b93fe  cmp r10,r29
ram:000b9400  bge 0x000b9408
ram:000b9402  not r28,r7
ram:000b9404  xor r27,r7
ram:000b9406  or r6,r7
ram:000b9408  LAB_ram_000b9408: xor r28,r7
ram:000b940a  sub r28,r7
ram:000b940c  ld.w 0x4[sp],r29
ram:000b9410  ld.w 0x8[sp],r28
ram:000b9414  ld.w 0xc[sp],r27
ram:000b9418  mov r7,r10
ram:000b941a  addi 0x10,sp,sp
ram:000b941e  jmp [lp]
*/
