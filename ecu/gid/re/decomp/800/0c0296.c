// FUN_ram_000c0296 @ ram:000c0296  (62 bytes)

int FUN_ram_000c0296(uint param_1,uint param_2)

{
  return (int)(short)param_1 * (int)(short)param_2 +
         (int)(short)((param_1 >> 0xf) + 1 >> 1) * (int)(short)param_2 * 0x10000 +
         (int)(short)((param_2 >> 0xf) + 1 >> 1) * (int)(short)param_1 * 0x10000;
}


/* ---- disassembly ----
ram:000c0296  add -0x10,sp
ram:000c0298  st.w r6,0x0[sp]
ram:000c029c  st.w r7,0x4[sp]
ram:000c02a0  st.w r8,0x8[sp]
ram:000c02a4  mov r6,r10
ram:000c02a6  mulh r7,r10
ram:000c02a8  mov r6,r8
ram:000c02aa  shr 0xf,r8
ram:000c02ac  add 0x1,r8
ram:000c02ae  shr 0x1,r8
ram:000c02b0  mulh r7,r8
ram:000c02b2  shr 0xf,r7
ram:000c02b4  shl 0x10,r8
ram:000c02b6  add r8,r10
ram:000c02b8  add 0x1,r7
ram:000c02ba  shr 0x1,r7
ram:000c02bc  mulh r6,r7
ram:000c02be  ld.w 0x8[sp],r8
ram:000c02c2  shl 0x10,r7
ram:000c02c4  add r7,r10
ram:000c02c6  ld.w 0x4[sp],r7
ram:000c02ca  ld.w 0x0[sp],r6
ram:000c02ce  addi 0x10,sp,sp
ram:000c02d2  jmp [lp]
*/
