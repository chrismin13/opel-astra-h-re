// CListItem_ctorA_copy @ ram:0004daa2  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CListItem_ctorA_copy(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xcc), param_1 != 0)) {
    CListItem_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004daa2  add -0x8,sp
ram:0004daa4  st.w lp,0x4[sp]
ram:0004daa8  st.w r29,0x0[sp]
ram:0004daac  mov r6,r29
ram:0004daae  cmp r0,r29
ram:0004dab0  bne 0x0004dac0
ram:0004dab2  movea 0xcc,r0,r6
ram:0004dab6  jarl 0x000afbec,lp
ram:0004daba  mov r10,r29
ram:0004dabc  cmp r0,r29
ram:0004dabe  be 0x0004dac6
ram:0004dac0  LAB_ram_0004dac0: mov r29,r6
ram:0004dac2  jarl 0x0005f518,lp
ram:0004dac6  LAB_ram_0004dac6: mov r29,r10
ram:0004dac8  ld.w 0x0[sp],r29
ram:0004dacc  ld.w 0x4[sp],lp
ram:0004dad0  add 0x8,sp
ram:0004dad2  jmp [lp]
*/
