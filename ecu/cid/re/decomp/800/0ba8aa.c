// mul_u16_s32 @ ram:000ba8aa  (40 bytes)

/* Compiler helper */

int mul_u16_s32(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)(short)param_2 * (int)(short)param_1;
  if (param_2 * 0x10000 < 0) {
    iVar1 = iVar1 + param_1 * 0x10000;
  }
  if (param_1 * 0x10000 < 0) {
    iVar1 = iVar1 + param_2 * 0x10000;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000ba8aa  add -0x8,sp
ram:000ba8ac  st.w r6,0x0[sp]
ram:000ba8b0  st.w r7,0x4[sp]
ram:000ba8b4  mov r7,r10
ram:000ba8b6  mulh r6,r10
ram:000ba8b8  shl 0x10,r6
ram:000ba8ba  shl 0x10,r7
ram:000ba8bc  bp 0x000ba8c0
ram:000ba8be  add r6,r10
ram:000ba8c0  LAB_ram_000ba8c0: or r6,r6
ram:000ba8c2  bp 0x000ba8c6
ram:000ba8c4  add r7,r10
ram:000ba8c6  LAB_ram_000ba8c6: ld.w 0x4[sp],r7
ram:000ba8ca  ld.w 0x0[sp],r6
ram:000ba8ce  add 0x8,sp
ram:000ba8d0  jmp [lp]
*/
