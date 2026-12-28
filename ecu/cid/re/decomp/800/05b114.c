// CScaleV_ctor @ ram:0005b114  (60 bytes)

/* builds the object, start values */

int CScaleV_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x248), param_1 != 0)) {
    CGraphicalScale_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9998;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005b114  add -0x8,sp
ram:0005b116  st.w lp,0x4[sp]
ram:0005b11a  st.w r29,0x0[sp]
ram:0005b11e  mov r6,r29
ram:0005b120  cmp r0,r29
ram:0005b122  bne 0x0005b132
ram:0005b124  movea 0x248,r0,r6
ram:0005b128  jarl 0x000afbec,lp
ram:0005b12c  mov r10,r29
ram:0005b12e  cmp r0,r29
ram:0005b130  be 0x0005b142
ram:0005b132  LAB_ram_0005b132: mov r29,r6
ram:0005b134  jarl 0x0005acac,lp
ram:0005b138  mov 0xc9998,r17
ram:0005b13e  st.w r17,0x2c[r29]
ram:0005b142  LAB_ram_0005b142: mov r29,r10
ram:0005b144  ld.w 0x0[sp],r29
ram:0005b148  ld.w 0x4[sp],lp
ram:0005b14c  add 0x8,sp
ram:0005b14e  jmp [lp]
*/
