// mul_u16_u32 @ ram:000ba8f0  (58 bytes)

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
ram:000ba8f0  add -0x10,sp
ram:000ba8f2  st.w r6,0x0[sp]
ram:000ba8f6  st.w r7,0x4[sp]
ram:000ba8fa  st.w r8,0x8[sp]
ram:000ba8fe  mov r7,r10
ram:000ba900  mulh r6,r10
ram:000ba902  mov r7,r8
ram:000ba904  shr 0xf,r8
ram:000ba906  add 0x1,r8
ram:000ba908  shr 0x1,r8
ram:000ba90a  mulh r6,r8
ram:000ba90c  shl 0x10,r8
ram:000ba90e  add r8,r10
ram:000ba910  shr 0x10,r6
ram:000ba912  bnc 0x000ba918
ram:000ba914  shl 0x10,r7
ram:000ba916  add r7,r10
ram:000ba918  LAB_ram_000ba918: ld.w 0x8[sp],r8
ram:000ba91c  ld.w 0x4[sp],r7
ram:000ba920  ld.w 0x0[sp],r6
ram:000ba924  addi 0x10,sp,sp
ram:000ba928  jmp [lp]
*/
