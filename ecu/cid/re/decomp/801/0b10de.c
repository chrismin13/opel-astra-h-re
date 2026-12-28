// gl_atan_table @ ram:000b10de  (94 bytes)

/* Arc tangent from a table with interpolation (F1044) */

int gl_atan_table(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  puVar4 = &DAT_ram_00117328;
  iVar2 = (param_1 >> 6) * 2;
  iVar3 = 0x10 - (param_1 >> 2 & 0xfU);
  iVar1 = mul_s16_s32((int)*(short *)(&DAT_ram_00117328 + iVar2),iVar3);
  if (iVar3 != 0x10) {
    iVar2 = mul_s16_s32((int)*(short *)(puVar4 + iVar2 + 2),0x10 - iVar3);
    iVar1 = iVar1 + iVar2;
  }
  return (int)(iVar1 + 8 + ((uint)(iVar1 + 8 >> 0x1f) >> 0x1c)) >> 4;
}


/* ---- disassembly ----
ram:000b10de  add -0x4,sp
ram:000b10e0  st.w lp,0x0[sp]
ram:000b10e4  sar 0x2,r6
ram:000b10e6  andi 0xf,r6,r13
ram:000b10ea  movhi 0x11,r0,r15
ram:000b10ee  movea 0x7328,r15,r15
ram:000b10f2  mov r6,r12
ram:000b10f4  sar 0x4,r12
ram:000b10f6  shl 0x1,r12
ram:000b10f8  mov r12,r10
ram:000b10fa  add r15,r10
ram:000b10fc  ld.h 0x0[r10],r6
ram:000b1100  movea 0x10,r0,r17
ram:000b1104  subr r17,r13
ram:000b1106  mov r13,r7
ram:000b1108  jarl 0x000bb782,lp
ram:000b110c  mov r10,r14
ram:000b110e  addi -0x10,r13,r0
ram:000b1112  be 0x000b1126
ram:000b1114  add r15,r12
ram:000b1116  ld.h 0x2[r12],r6
ram:000b111a  movea 0x10,r0,r7
ram:000b111e  sub r13,r7
ram:000b1120  jarl 0x000bb782,lp
ram:000b1124  add r10,r14
ram:000b1126  LAB_ram_000b1126: addi 0x8,r14,r10
ram:000b112a  mov r10,r13
ram:000b112c  sar 0x1f,r13
ram:000b112e  ld.w 0x0[sp],lp
ram:000b1132  shr 0x1c,r13
ram:000b1134  add r13,r10
ram:000b1136  sar 0x4,r10
ram:000b1138  add 0x4,sp
ram:000b113a  jmp [lp]
*/
