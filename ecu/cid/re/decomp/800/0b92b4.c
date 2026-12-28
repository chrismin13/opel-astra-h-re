// FUN_ram_000b92b4 @ ram:000b92b4  (182 bytes)

int FUN_ram_000b92b4(uint param_1,uint param_2,uint param_3)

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
ram:000b92b4  addi -0x14,sp,sp
ram:000b92b8  st.w r29,0x8[sp]
ram:000b92bc  st.w r6,0x0[sp]
ram:000b92c0  mov r7,r6
ram:000b92c2  mov r6,r29
ram:000b92c4  sar 0x1f,r29
ram:000b92c6  mov r6,r9
ram:000b92c8  shl 0x1,r9
ram:000b92ca  shr 0x15,r9
ram:000b92cc  st.w r27,0x10[sp]
ram:000b92d0  mov r8,r27
ram:000b92d2  movea 0x41e,r0,r8
ram:000b92d6  sub r9,r8
ram:000b92d8  st.w r28,0xc[sp]
ram:000b92dc  movhi -0x8000,r0,r28
ram:000b92e0  ld.w 0x0[sp],r11
ram:000b92e4  shl 0xc,r6
ram:000b92e6  shr 0x1,r6
ram:000b92e8  st.w r7,0x4[sp]
ram:000b92ec  mov r11,r7
ram:000b92ee  shr 0x15,r7
ram:000b92f0  or r6,r7
ram:000b92f2  or r28,r7
ram:000b92f4  mov r7,r6
ram:000b92f6  shr r8,r6
ram:000b92fa  addi -0x20,r8,r0
ram:000b92fe  blt 0x000b9302
ram:000b9300  mov 0x0,r6
ram:000b9302  LAB_ram_000b9302: andi 0x1,r27,r10
ram:000b9306  be 0x000b9340
ram:000b9308  addi -0x21,r8,r0
ram:000b930c  bc 0x000b9340
ram:000b930e  cmp r0,r8
ram:000b9310  bne 0x000b9318
ram:000b9312  mov r11,r9
ram:000b9314  shl 0xb,r9
ram:000b9316  br 0x000b9324
ram:000b9318  LAB_ram_000b9318: movea 0x20,r0,r10
ram:000b931c  sub r8,r10
ram:000b931e  mov r7,r9
ram:000b9320  shl r10,r9
ram:000b9324  LAB_ram_000b9324: mov r9,r7
ram:000b9326  shr 0x1f,r7
ram:000b9328  add r7,r6
ram:000b932a  add -0x1,r7
ram:000b932c  or r6,r7
ram:000b932e  bne 0x000b9332
ram:000b9330  mov -0x1,r8
ram:000b9332  LAB_ram_000b9332: andi 0x2,r27,r11
ram:000b9336  be 0x000b9340
ram:000b9338  cmp r28,r9
ram:000b933a  bne 0x000b9340
ram:000b933c  mov -0x2,r10
ram:000b933e  and r10,r6
ram:000b9340  LAB_ram_000b9340: mov r27,r7
ram:000b9342  sar 0x2,r7
ram:000b9344  addi 0x1,r7,r9
ram:000b9348  cmp r9,r8
ram:000b934a  bge 0x000b9352
ram:000b934c  not r29,r6
ram:000b934e  xor r28,r6
ram:000b9350  or r7,r6
ram:000b9352  LAB_ram_000b9352: xor r29,r6
ram:000b9354  sub r29,r6
ram:000b9356  ld.w 0x8[sp],r29
ram:000b935a  ld.w 0xc[sp],r28
ram:000b935e  ld.w 0x10[sp],r27
ram:000b9362  mov r6,r10
ram:000b9364  addi 0x14,sp,sp
ram:000b9368  jmp [lp]
*/
