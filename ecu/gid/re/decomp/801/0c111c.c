// FUN_ram_000c111c @ ram:000c111c  (58 bytes)

int FUN_ram_000c111c(ushort param_1,uint param_2)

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
ram:000c111c  add -0x10,sp
ram:000c111e  st.w r6,0x0[sp]
ram:000c1122  st.w r7,0x4[sp]
ram:000c1126  st.w r8,0x8[sp]
ram:000c112a  mov r7,r10
ram:000c112c  mulh r6,r10
ram:000c112e  mov r7,r8
ram:000c1130  shr 0xf,r8
ram:000c1132  add 0x1,r8
ram:000c1134  shr 0x1,r8
ram:000c1136  mulh r6,r8
ram:000c1138  shl 0x10,r8
ram:000c113a  add r8,r10
ram:000c113c  shr 0x10,r6
ram:000c113e  bnc 0x000c1144
ram:000c1140  shl 0x10,r7
ram:000c1142  add r7,r10
ram:000c1144  LAB_ram_000c1144: ld.w 0x8[sp],r8
ram:000c1148  ld.w 0x4[sp],r7
ram:000c114c  ld.w 0x0[sp],r6
ram:000c1150  addi 0x10,sp,sp
ram:000c1154  jmp [lp]
*/
