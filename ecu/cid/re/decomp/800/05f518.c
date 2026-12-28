// CListItem_ctor @ ram:0005f518  (60 bytes)

/* copy of CScaleV_ctor (5d37c), same code */

int CListItem_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(200), param_1 != 0)) {
    CItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca278;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005f518  add -0x8,sp
ram:0005f51a  st.w lp,0x4[sp]
ram:0005f51e  st.w r29,0x0[sp]
ram:0005f522  mov r6,r29
ram:0005f524  cmp r0,r29
ram:0005f526  bne 0x0005f536
ram:0005f528  movea 0xc8,r0,r6
ram:0005f52c  jarl 0x000afbec,lp
ram:0005f530  mov r10,r29
ram:0005f532  cmp r0,r29
ram:0005f534  be 0x0005f546
ram:0005f536  LAB_ram_0005f536: mov r29,r6
ram:0005f538  jarl 0x0005f4b8,lp
ram:0005f53c  mov 0xca278,r17
ram:0005f542  st.w r17,0x2c[r29]
ram:0005f546  LAB_ram_0005f546: mov r29,r10
ram:0005f548  ld.w 0x0[sp],r29
ram:0005f54c  ld.w 0x4[sp],lp
ram:0005f550  add 0x8,sp
ram:0005f552  jmp [lp]
*/
