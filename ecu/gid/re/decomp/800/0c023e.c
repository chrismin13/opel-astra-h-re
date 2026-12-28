// FUN_ram_000c023e @ ram:000c023e  (30 bytes)

int FUN_ram_000c023e(short param_1,uint param_2)

{
  return (int)(short)param_2 * (int)param_1 +
         (int)(short)((param_2 >> 0xf) + 1 >> 1) * (int)param_1 * 0x10000;
}


/* ---- disassembly ----
ram:000c023e  add -0x8,sp
ram:000c0240  st.w r7,0x4[sp]
ram:000c0244  mov r7,r10
ram:000c0246  mulh r6,r10
ram:000c0248  shr 0xf,r7
ram:000c024a  add 0x1,r7
ram:000c024c  shr 0x1,r7
ram:000c024e  mulh r6,r7
ram:000c0250  shl 0x10,r7
ram:000c0252  add r7,r10
ram:000c0254  ld.w 0x4[sp],r7
ram:000c0258  add 0x8,sp
ram:000c025a  jmp [lp]
*/
