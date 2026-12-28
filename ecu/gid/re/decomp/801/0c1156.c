// FUN_ram_000c1156 @ ram:000c1156  (62 bytes)

int FUN_ram_000c1156(uint param_1,uint param_2)

{
  return (int)(short)param_1 * (int)(short)param_2 +
         (int)(short)((param_1 >> 0xf) + 1 >> 1) * (int)(short)param_2 * 0x10000 +
         (int)(short)((param_2 >> 0xf) + 1 >> 1) * (int)(short)param_1 * 0x10000;
}


/* ---- disassembly ----
ram:000c1156  add -0x10,sp
ram:000c1158  st.w r6,0x0[sp]
ram:000c115c  st.w r7,0x4[sp]
ram:000c1160  st.w r8,0x8[sp]
ram:000c1164  mov r6,r10
ram:000c1166  mulh r7,r10
ram:000c1168  mov r6,r8
ram:000c116a  shr 0xf,r8
ram:000c116c  add 0x1,r8
ram:000c116e  shr 0x1,r8
ram:000c1170  mulh r7,r8
ram:000c1172  shr 0xf,r7
ram:000c1174  shl 0x10,r8
ram:000c1176  add r8,r10
ram:000c1178  add 0x1,r7
ram:000c117a  shr 0x1,r7
ram:000c117c  mulh r6,r7
ram:000c117e  ld.w 0x8[sp],r8
ram:000c1182  shl 0x10,r7
ram:000c1184  add r7,r10
ram:000c1186  ld.w 0x4[sp],r7
ram:000c118a  ld.w 0x0[sp],r6
ram:000c118e  addi 0x10,sp,sp
ram:000c1192  jmp [lp]
*/
