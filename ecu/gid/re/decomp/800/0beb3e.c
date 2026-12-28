// FUN_ram_000beb3e @ ram:000beb3e  (146 bytes)

int FUN_ram_000beb3e(uint param_1,uint param_2)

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
ram:000beb3e  add -0x10,sp
ram:000beb40  st.w r27,0xc[sp]
ram:000beb44  st.w r28,0x8[sp]
ram:000beb48  st.w r29,0x4[sp]
ram:000beb4c  mov r7,r10
ram:000beb4e  movhi -0x8000,r0,r27
ram:000beb52  st.w r6,0x0[sp]
ram:000beb56  mov r6,r28
ram:000beb58  sar 0x1f,r28
ram:000beb5a  mov r6,r7
ram:000beb5c  shl 0x1,r7
ram:000beb5e  shr 0x18,r7
ram:000beb60  shl 0x8,r6
ram:000beb62  or r27,r6
ram:000beb64  movea 0x9e,r0,r29
ram:000beb68  sub r7,r29
ram:000beb6a  mov r6,r7
ram:000beb6c  shr r29,r7
ram:000beb70  addi -0x20,r29,r0
ram:000beb74  blt 0x000beb78
ram:000beb76  mov 0x0,r7
ram:000beb78  LAB_ram_000beb78: andi 0x1,r10,r9
ram:000beb7c  be 0x000beba6
ram:000beb7e  addi -0x9,r29,r8
ram:000beb82  addi -0x18,r8,r0
ram:000beb86  bc 0x000beba6
ram:000beb88  movea 0x20,r0,r9
ram:000beb8c  sub r29,r9
ram:000beb8e  shl r9,r6
ram:000beb92  mov r6,r8
ram:000beb94  shr 0x1f,r6
ram:000beb96  add r6,r7
ram:000beb98  andi 0x2,r10,r12
ram:000beb9c  be 0x000beba6
ram:000beb9e  cmp r27,r8
ram:000beba0  bne 0x000beba6
ram:000beba2  mov -0x2,r11
ram:000beba4  and r11,r7
ram:000beba6  LAB_ram_000beba6: mov r10,r6
ram:000beba8  sar 0x2,r6
ram:000bebaa  addi 0x1,r6,r10
ram:000bebae  cmp r10,r29
ram:000bebb0  bge 0x000bebb8
ram:000bebb2  not r28,r7
ram:000bebb4  xor r27,r7
ram:000bebb6  or r6,r7
ram:000bebb8  LAB_ram_000bebb8: xor r28,r7
ram:000bebba  sub r28,r7
ram:000bebbc  ld.w 0x4[sp],r29
ram:000bebc0  ld.w 0x8[sp],r28
ram:000bebc4  ld.w 0xc[sp],r27
ram:000bebc8  mov r7,r10
ram:000bebca  addi 0x10,sp,sp
ram:000bebce  jmp [lp]
*/
