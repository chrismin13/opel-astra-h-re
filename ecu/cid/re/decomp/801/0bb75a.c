// mul_u16_s32 @ ram:000bb75a  (40 bytes)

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
ram:000bb75a  add -0x8,sp
ram:000bb75c  st.w r6,0x0[sp]
ram:000bb760  st.w r7,0x4[sp]
ram:000bb764  mov r7,r10
ram:000bb766  mulh r6,r10
ram:000bb768  shl 0x10,r6
ram:000bb76a  shl 0x10,r7
ram:000bb76c  bp 0x000bb770
ram:000bb76e  add r6,r10
ram:000bb770  LAB_ram_000bb770: or r6,r6
ram:000bb772  bp 0x000bb776
ram:000bb774  add r7,r10
ram:000bb776  LAB_ram_000bb776: ld.w 0x4[sp],r7
ram:000bb77a  ld.w 0x0[sp],r6
ram:000bb77e  add 0x8,sp
ram:000bb780  jmp [lp]
*/
