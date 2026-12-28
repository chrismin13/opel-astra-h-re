// FUN_ram_000bf924 @ ram:000bf924  (182 bytes)

int FUN_ram_000bf924(uint param_1,uint param_2,uint param_3)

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
ram:000bf924  addi -0x14,sp,sp
ram:000bf928  st.w r29,0x8[sp]
ram:000bf92c  st.w r6,0x0[sp]
ram:000bf930  mov r7,r6
ram:000bf932  mov r6,r29
ram:000bf934  sar 0x1f,r29
ram:000bf936  mov r6,r9
ram:000bf938  shl 0x1,r9
ram:000bf93a  shr 0x15,r9
ram:000bf93c  st.w r27,0x10[sp]
ram:000bf940  mov r8,r27
ram:000bf942  movea 0x41e,r0,r8
ram:000bf946  sub r9,r8
ram:000bf948  st.w r28,0xc[sp]
ram:000bf94c  movhi -0x8000,r0,r28
ram:000bf950  ld.w 0x0[sp],r11
ram:000bf954  shl 0xc,r6
ram:000bf956  shr 0x1,r6
ram:000bf958  st.w r7,0x4[sp]
ram:000bf95c  mov r11,r7
ram:000bf95e  shr 0x15,r7
ram:000bf960  or r6,r7
ram:000bf962  or r28,r7
ram:000bf964  mov r7,r6
ram:000bf966  shr r8,r6
ram:000bf96a  addi -0x20,r8,r0
ram:000bf96e  blt 0x000bf972
ram:000bf970  mov 0x0,r6
ram:000bf972  LAB_ram_000bf972: andi 0x1,r27,r10
ram:000bf976  be 0x000bf9b0
ram:000bf978  addi -0x21,r8,r0
ram:000bf97c  bc 0x000bf9b0
ram:000bf97e  cmp r0,r8
ram:000bf980  bne 0x000bf988
ram:000bf982  mov r11,r9
ram:000bf984  shl 0xb,r9
ram:000bf986  br 0x000bf994
ram:000bf988  LAB_ram_000bf988: movea 0x20,r0,r10
ram:000bf98c  sub r8,r10
ram:000bf98e  mov r7,r9
ram:000bf990  shl r10,r9
ram:000bf994  LAB_ram_000bf994: mov r9,r7
ram:000bf996  shr 0x1f,r7
ram:000bf998  add r7,r6
ram:000bf99a  add -0x1,r7
ram:000bf99c  or r6,r7
ram:000bf99e  bne 0x000bf9a2
ram:000bf9a0  mov -0x1,r8
ram:000bf9a2  LAB_ram_000bf9a2: andi 0x2,r27,r11
ram:000bf9a6  be 0x000bf9b0
ram:000bf9a8  cmp r28,r9
ram:000bf9aa  bne 0x000bf9b0
ram:000bf9ac  mov -0x2,r10
ram:000bf9ae  and r10,r6
ram:000bf9b0  LAB_ram_000bf9b0: mov r27,r7
ram:000bf9b2  sar 0x2,r7
ram:000bf9b4  addi 0x1,r7,r9
ram:000bf9b8  cmp r9,r8
ram:000bf9ba  bge 0x000bf9c2
ram:000bf9bc  not r29,r6
ram:000bf9be  xor r28,r6
ram:000bf9c0  or r7,r6
ram:000bf9c2  LAB_ram_000bf9c2: xor r29,r6
ram:000bf9c4  sub r29,r6
ram:000bf9c6  ld.w 0x8[sp],r29
ram:000bf9ca  ld.w 0xc[sp],r28
ram:000bf9ce  ld.w 0x10[sp],r27
ram:000bf9d2  mov r6,r10
ram:000bf9d4  addi 0x14,sp,sp
ram:000bf9d8  jmp [lp]
*/
