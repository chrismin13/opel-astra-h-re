// FUN_ram_000c025c @ ram:000c025c  (58 bytes)

int FUN_ram_000c025c(ushort param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (int)(short)param_2 * (int)(short)param_1 +
          (int)(short)((param_2 >> 0xf) + 1 >> 1) * (int)(short)param_1 * 0x10000;
  if ((param_1 & 0x8000) != 0) {
    iVar1 = iVar1 + param_2 * 0x10000;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000c025c  add -0x10,sp
ram:000c025e  st.w r6,0x0[sp]
ram:000c0262  st.w r7,0x4[sp]
ram:000c0266  st.w r8,0x8[sp]
ram:000c026a  mov r7,r10
ram:000c026c  mulh r6,r10
ram:000c026e  mov r7,r8
ram:000c0270  shr 0xf,r8
ram:000c0272  add 0x1,r8
ram:000c0274  shr 0x1,r8
ram:000c0276  mulh r6,r8
ram:000c0278  shl 0x10,r8
ram:000c027a  add r8,r10
ram:000c027c  shr 0x10,r6
ram:000c027e  bnc 0x000c0284
ram:000c0280  shl 0x10,r7
ram:000c0282  add r7,r10
ram:000c0284  LAB_ram_000c0284: ld.w 0x8[sp],r8
ram:000c0288  ld.w 0x4[sp],r7
ram:000c028c  ld.w 0x0[sp],r6
ram:000c0290  addi 0x10,sp,sp
ram:000c0294  jmp [lp]
*/
