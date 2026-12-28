// FUN_ram_000b67a8 @ ram:000b67a8  (94 bytes)

int FUN_ram_000b67a8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  puVar4 = &DAT_ram_000f23dc;
  iVar2 = (param_1 >> 6) * 2;
  iVar3 = 0x10 - (param_1 >> 2 & 0xfU);
  iVar1 = FUN_ram_000c10fe((int)*(short *)(&DAT_ram_000f23dc + iVar2),iVar3);
  if (iVar3 != 0x10) {
    iVar2 = FUN_ram_000c10fe((int)*(short *)(puVar4 + iVar2 + 2),0x10 - iVar3);
    iVar1 = iVar1 + iVar2;
  }
  return (int)(iVar1 + 8 + ((uint)(iVar1 + 8 >> 0x1f) >> 0x1c)) >> 4;
}


/* ---- disassembly ----
ram:000b67a8  add -0x4,sp
ram:000b67aa  st.w lp,0x0[sp]
ram:000b67ae  sar 0x2,r6
ram:000b67b0  andi 0xf,r6,r13
ram:000b67b4  movhi 0xf,r0,r15
ram:000b67b8  movea 0x23dc,r15,r15
ram:000b67bc  mov r6,r12
ram:000b67be  sar 0x4,r12
ram:000b67c0  shl 0x1,r12
ram:000b67c2  mov r12,r10
ram:000b67c4  add r15,r10
ram:000b67c6  ld.h 0x0[r10],r6
ram:000b67ca  movea 0x10,r0,r17
ram:000b67ce  subr r17,r13
ram:000b67d0  mov r13,r7
ram:000b67d2  jarl 0x000c10fe,lp
ram:000b67d6  mov r10,r14
ram:000b67d8  addi -0x10,r13,r0
ram:000b67dc  be 0x000b67f0
ram:000b67de  add r15,r12
ram:000b67e0  ld.h 0x2[r12],r6
ram:000b67e4  movea 0x10,r0,r7
ram:000b67e8  sub r13,r7
ram:000b67ea  jarl 0x000c10fe,lp
ram:000b67ee  add r10,r14
ram:000b67f0  LAB_ram_000b67f0: addi 0x8,r14,r10
ram:000b67f4  mov r10,r13
ram:000b67f6  sar 0x1f,r13
ram:000b67f8  ld.w 0x0[sp],lp
ram:000b67fc  shr 0x1c,r13
ram:000b67fe  add r13,r10
ram:000b6800  sar 0x4,r10
ram:000b6802  add 0x4,sp
ram:000b6804  jmp [lp]
*/
