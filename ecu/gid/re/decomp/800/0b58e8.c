// FUN_ram_000b58e8 @ ram:000b58e8  (94 bytes)

int FUN_ram_000b58e8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  puVar4 = &DAT_ram_000f1044;
  iVar2 = (param_1 >> 6) * 2;
  iVar3 = 0x10 - (param_1 >> 2 & 0xfU);
  iVar1 = FUN_ram_000c023e((int)*(short *)(&DAT_ram_000f1044 + iVar2),iVar3);
  if (iVar3 != 0x10) {
    iVar2 = FUN_ram_000c023e((int)*(short *)(puVar4 + iVar2 + 2),0x10 - iVar3);
    iVar1 = iVar1 + iVar2;
  }
  return (int)(iVar1 + 8 + ((uint)(iVar1 + 8 >> 0x1f) >> 0x1c)) >> 4;
}


/* ---- disassembly ----
ram:000b58e8  add -0x4,sp
ram:000b58ea  st.w lp,0x0[sp]
ram:000b58ee  sar 0x2,r6
ram:000b58f0  andi 0xf,r6,r13
ram:000b58f4  movhi 0xf,r0,r15
ram:000b58f8  movea 0x1044,r15,r15
ram:000b58fc  mov r6,r12
ram:000b58fe  sar 0x4,r12
ram:000b5900  shl 0x1,r12
ram:000b5902  mov r12,r10
ram:000b5904  add r15,r10
ram:000b5906  ld.h 0x0[r10],r6
ram:000b590a  movea 0x10,r0,r17
ram:000b590e  subr r17,r13
ram:000b5910  mov r13,r7
ram:000b5912  jarl 0x000c023e,lp
ram:000b5916  mov r10,r14
ram:000b5918  addi -0x10,r13,r0
ram:000b591c  be 0x000b5930
ram:000b591e  add r15,r12
ram:000b5920  ld.h 0x2[r12],r6
ram:000b5924  movea 0x10,r0,r7
ram:000b5928  sub r13,r7
ram:000b592a  jarl 0x000c023e,lp
ram:000b592e  add r10,r14
ram:000b5930  LAB_ram_000b5930: addi 0x8,r14,r10
ram:000b5934  mov r10,r13
ram:000b5936  sar 0x1f,r13
ram:000b5938  ld.w 0x0[sp],lp
ram:000b593c  shr 0x1c,r13
ram:000b593e  add r13,r10
ram:000b5940  sar 0x4,r10
ram:000b5942  add 0x4,sp
ram:000b5944  jmp [lp]
*/
