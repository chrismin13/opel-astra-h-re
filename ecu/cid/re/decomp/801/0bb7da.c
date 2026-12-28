// mul_32 @ ram:000bb7da  (62 bytes)

/* Compiler helper */

int mul_32(uint param_1,uint param_2)

{
  return (int)(short)param_1 * (int)(short)param_2 +
         (int)(short)((param_1 >> 0xf) + 1 >> 1) * (int)(short)param_2 * 0x10000 +
         (int)(short)((param_2 >> 0xf) + 1 >> 1) * (int)(short)param_1 * 0x10000;
}


/* ---- disassembly ----
ram:000bb7da  add -0x10,sp
ram:000bb7dc  st.w r6,0x0[sp]
ram:000bb7e0  st.w r7,0x4[sp]
ram:000bb7e4  st.w r8,0x8[sp]
ram:000bb7e8  mov r6,r10
ram:000bb7ea  mulh r7,r10
ram:000bb7ec  mov r6,r8
ram:000bb7ee  shr 0xf,r8
ram:000bb7f0  add 0x1,r8
ram:000bb7f2  shr 0x1,r8
ram:000bb7f4  mulh r7,r8
ram:000bb7f6  shr 0xf,r7
ram:000bb7f8  shl 0x10,r8
ram:000bb7fa  add r8,r10
ram:000bb7fc  add 0x1,r7
ram:000bb7fe  shr 0x1,r7
ram:000bb800  mulh r6,r7
ram:000bb802  ld.w 0x8[sp],r8
ram:000bb806  shl 0x10,r7
ram:000bb808  add r7,r10
ram:000bb80a  ld.w 0x4[sp],r7
ram:000bb80e  ld.w 0x0[sp],r6
ram:000bb812  addi 0x10,sp,sp
ram:000bb816  jmp [lp]
*/
