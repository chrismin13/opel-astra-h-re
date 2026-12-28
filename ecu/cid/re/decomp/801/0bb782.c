// mul_s16_s32 @ ram:000bb782  (30 bytes)

/* Compiler helper */

int mul_s16_s32(short param_1,uint param_2)

{
  return (int)(short)param_2 * (int)param_1 +
         (int)(short)((param_2 >> 0xf) + 1 >> 1) * (int)param_1 * 0x10000;
}


/* ---- disassembly ----
ram:000bb782  add -0x8,sp
ram:000bb784  st.w r7,0x4[sp]
ram:000bb788  mov r7,r10
ram:000bb78a  mulh r6,r10
ram:000bb78c  shr 0xf,r7
ram:000bb78e  add 0x1,r7
ram:000bb790  shr 0x1,r7
ram:000bb792  mulh r6,r7
ram:000bb794  shl 0x10,r7
ram:000bb796  add r7,r10
ram:000bb798  ld.w 0x4[sp],r7
ram:000bb79c  add 0x8,sp
ram:000bb79e  jmp [lp]
*/
