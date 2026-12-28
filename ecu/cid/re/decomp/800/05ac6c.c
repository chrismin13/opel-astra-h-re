// CScaleText_ctor @ ram:0005ac6c  (64 bytes)

/* builds the object, start values */

int CScaleText_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xcc), param_1 != 0)) {
    CItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9880;
    *(undefined1 *)(param_1 + 200) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005ac6c  add -0x8,sp
ram:0005ac6e  st.w lp,0x4[sp]
ram:0005ac72  st.w r29,0x0[sp]
ram:0005ac76  mov r6,r29
ram:0005ac78  cmp r0,r29
ram:0005ac7a  bne 0x0005ac8a
ram:0005ac7c  movea 0xcc,r0,r6
ram:0005ac80  jarl 0x000afbec,lp
ram:0005ac84  mov r10,r29
ram:0005ac86  cmp r0,r29
ram:0005ac88  be 0x0005ac9e
ram:0005ac8a  LAB_ram_0005ac8a: mov r29,r6
ram:0005ac8c  jarl 0x0005f4b8,lp
ram:0005ac90  mov 0xc9880,r17
ram:0005ac96  st.w r17,0x2c[r29]
ram:0005ac9a  st.b r0,0xc8[r29]
ram:0005ac9e  LAB_ram_0005ac9e: mov r29,r10
ram:0005aca0  ld.w 0x0[sp],r29
ram:0005aca4  ld.w 0x4[sp],lp
ram:0005aca8  add 0x8,sp
ram:0005acaa  jmp [lp]
*/
