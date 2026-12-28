// CScaleItem_ctor @ ram:0005bbb8  (80 bytes)

/* builds the object, start values */

int CScaleItem_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xf4), param_1 != 0)) {
    CMenuItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca57c;
    CScaleData_ctor(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0xf0) = 0;
    CScaleData_Reset(param_1 + 0xd8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005bbb8  add -0x8,sp
ram:0005bbba  st.w lp,0x4[sp]
ram:0005bbbe  st.w r29,0x0[sp]
ram:0005bbc2  mov r6,r29
ram:0005bbc4  cmp r0,r29
ram:0005bbc6  bne 0x0005bbd6
ram:0005bbc8  movea 0xf4,r0,r6
ram:0005bbcc  jarl 0x000b0a9c,lp
ram:0005bbd0  mov r10,r29
ram:0005bbd2  cmp r0,r29
ram:0005bbd4  be 0x0005bbfa
ram:0005bbd6  LAB_ram_0005bbd6: mov r29,r6
ram:0005bbd8  jarl 0x0005f15e,lp
ram:0005bbdc  mov 0xca57c,r17
ram:0005bbe2  st.w r17,0x2c[r29]
ram:0005bbe6  movea 0xd8,r29,r6
ram:0005bbea  jarl 0x0005ad52,lp
ram:0005bbee  st.w r0,0xf0[r29]
ram:0005bbf2  movea 0xd8,r29,r6
ram:0005bbf6  jarl 0x0005aa9e,lp
ram:0005bbfa  LAB_ram_0005bbfa: mov r29,r10
ram:0005bbfc  ld.w 0x0[sp],r29
ram:0005bc00  ld.w 0x4[sp],lp
ram:0005bc04  add 0x8,sp
ram:0005bc06  jmp [lp]
*/
