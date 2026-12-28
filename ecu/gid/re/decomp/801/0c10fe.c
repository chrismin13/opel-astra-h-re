// FUN_ram_000c10fe @ ram:000c10fe  (30 bytes)

int FUN_ram_000c10fe(short param_1,uint param_2)

{
  return (int)(short)param_2 * (int)param_1 +
         (int)(short)((param_2 >> 0xf) + 1 >> 1) * (int)param_1 * 0x10000;
}


/* ---- disassembly ----
ram:000c10fe  add -0x8,sp
ram:000c1100  st.w r7,0x4[sp]
ram:000c1104  mov r7,r10
ram:000c1106  mulh r6,r10
ram:000c1108  shr 0xf,r7
ram:000c110a  add 0x1,r7
ram:000c110c  shr 0x1,r7
ram:000c110e  mulh r6,r7
ram:000c1110  shl 0x10,r7
ram:000c1112  add r7,r10
ram:000c1114  ld.w 0x4[sp],r7
ram:000c1118  add 0x8,sp
ram:000c111a  jmp [lp]
*/
