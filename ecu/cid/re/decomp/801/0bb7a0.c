// mul_u16_u32 @ ram:000bb7a0  (58 bytes)

/* Compiler helper */

int mul_u16_u32(ushort param_1,uint param_2)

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
ram:000bb7a0  add -0x10,sp
ram:000bb7a2  st.w r6,0x0[sp]
ram:000bb7a6  st.w r7,0x4[sp]
ram:000bb7aa  st.w r8,0x8[sp]
ram:000bb7ae  mov r7,r10
ram:000bb7b0  mulh r6,r10
ram:000bb7b2  mov r7,r8
ram:000bb7b4  shr 0xf,r8
ram:000bb7b6  add 0x1,r8
ram:000bb7b8  shr 0x1,r8
ram:000bb7ba  mulh r6,r8
ram:000bb7bc  shl 0x10,r8
ram:000bb7be  add r8,r10
ram:000bb7c0  shr 0x10,r6
ram:000bb7c2  bnc 0x000bb7c8
ram:000bb7c4  shl 0x10,r7
ram:000bb7c6  add r7,r10
ram:000bb7c8  LAB_ram_000bb7c8: ld.w 0x8[sp],r8
ram:000bb7cc  ld.w 0x4[sp],r7
ram:000bb7d0  ld.w 0x0[sp],r6
ram:000bb7d4  addi 0x10,sp,sp
ram:000bb7d8  jmp [lp]
*/
