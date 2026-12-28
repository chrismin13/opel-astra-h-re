// gl_atan_table @ ram:000b022e  (94 bytes)

/* Arc tangent from a table with interpolation (F1044) */

int gl_atan_table(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  puVar4 = &DAT_ram_00120920;
  iVar2 = (param_1 >> 6) * 2;
  iVar3 = 0x10 - (param_1 >> 2 & 0xfU);
  iVar1 = mul_s16_s32((int)*(short *)(&DAT_ram_00120920 + iVar2),iVar3);
  if (iVar3 != 0x10) {
    iVar2 = mul_s16_s32((int)*(short *)(puVar4 + iVar2 + 2),0x10 - iVar3);
    iVar1 = iVar1 + iVar2;
  }
  return (int)(iVar1 + 8 + ((uint)(iVar1 + 8 >> 0x1f) >> 0x1c)) >> 4;
}


/* ---- disassembly ----
ram:000b022e  add -0x4,sp
ram:000b0230  st.w lp,0x0[sp]
ram:000b0234  sar 0x2,r6
ram:000b0236  andi 0xf,r6,r13
ram:000b023a  movhi 0x12,r0,r15
ram:000b023e  movea 0x920,r15,r15
ram:000b0242  mov r6,r12
ram:000b0244  sar 0x4,r12
ram:000b0246  shl 0x1,r12
ram:000b0248  mov r12,r10
ram:000b024a  add r15,r10
ram:000b024c  ld.h 0x0[r10],r6
ram:000b0250  movea 0x10,r0,r17
ram:000b0254  subr r17,r13
ram:000b0256  mov r13,r7
ram:000b0258  jarl 0x000ba8d2,lp
ram:000b025c  mov r10,r14
ram:000b025e  addi -0x10,r13,r0
ram:000b0262  be 0x000b0276
ram:000b0264  add r15,r12
ram:000b0266  ld.h 0x2[r12],r6
ram:000b026a  movea 0x10,r0,r7
ram:000b026e  sub r13,r7
ram:000b0270  jarl 0x000ba8d2,lp
ram:000b0274  add r10,r14
ram:000b0276  LAB_ram_000b0276: addi 0x8,r14,r10
ram:000b027a  mov r10,r13
ram:000b027c  sar 0x1f,r13
ram:000b027e  ld.w 0x0[sp],lp
ram:000b0282  shr 0x1c,r13
ram:000b0284  add r13,r10
ram:000b0286  sar 0x4,r10
ram:000b0288  add 0x4,sp
ram:000b028a  jmp [lp]
*/
