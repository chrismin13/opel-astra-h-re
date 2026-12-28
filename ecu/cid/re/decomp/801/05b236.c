// CScaleV_ctor @ ram:0005b236  (60 bytes)

/* builds the object, start values */

int CScaleV_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x248), param_1 != 0)) {
    CGraphicalScale_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca8d4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005b236  add -0x8,sp
ram:0005b238  st.w lp,0x4[sp]
ram:0005b23c  st.w r29,0x0[sp]
ram:0005b240  mov r6,r29
ram:0005b242  cmp r0,r29
ram:0005b244  bne 0x0005b254
ram:0005b246  movea 0x248,r0,r6
ram:0005b24a  jarl 0x000b0a9c,lp
ram:0005b24e  mov r10,r29
ram:0005b250  cmp r0,r29
ram:0005b252  be 0x0005b264
ram:0005b254  LAB_ram_0005b254: mov r29,r6
ram:0005b256  jarl 0x0005adce,lp
ram:0005b25a  mov 0xca8d4,r17
ram:0005b260  st.w r17,0x2c[r29]
ram:0005b264  LAB_ram_0005b264: mov r29,r10
ram:0005b266  ld.w 0x0[sp],r29
ram:0005b26a  ld.w 0x4[sp],lp
ram:0005b26e  add 0x8,sp
ram:0005b270  jmp [lp]
*/
