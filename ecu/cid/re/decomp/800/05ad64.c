// CGraphicalScale3_ctor @ ram:0005ad64  (76 bytes)

/* builds the object, start values */

int CGraphicalScale3_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x31c), param_1 != 0)) {
    CGraphicalScale_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9ac0;
    *(undefined4 *)(param_1 + 0x248) = 0;
    CScaleText_ctor(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x318) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005ad64  add -0x8,sp
ram:0005ad66  st.w lp,0x4[sp]
ram:0005ad6a  st.w r29,0x0[sp]
ram:0005ad6e  mov r6,r29
ram:0005ad70  cmp r0,r29
ram:0005ad72  bne 0x0005ad82
ram:0005ad74  movea 0x31c,r0,r6
ram:0005ad78  jarl 0x000afbec,lp
ram:0005ad7c  mov r10,r29
ram:0005ad7e  cmp r0,r29
ram:0005ad80  be 0x0005ada2
ram:0005ad82  LAB_ram_0005ad82: mov r29,r6
ram:0005ad84  jarl 0x0005acac,lp
ram:0005ad88  mov 0xc9ac0,r17
ram:0005ad8e  st.w r17,0x2c[r29]
ram:0005ad92  st.w r0,0x248[r29]
ram:0005ad96  movea 0x24c,r29,r6
ram:0005ad9a  jarl 0x0005ac6c,lp
ram:0005ad9e  st.w r0,0x318[r29]
ram:0005ada2  LAB_ram_0005ada2: mov r29,r10
ram:0005ada4  ld.w 0x0[sp],r29
ram:0005ada8  ld.w 0x4[sp],lp
ram:0005adac  add 0x8,sp
ram:0005adae  jmp [lp]
*/
