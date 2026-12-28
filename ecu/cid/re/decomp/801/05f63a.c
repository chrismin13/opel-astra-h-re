// CListItem_ctor @ ram:0005f63a  (60 bytes)

/* copy of CScaleV_ctor (5d37c), same code */

int CListItem_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(200), param_1 != 0)) {
    CItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cb1b4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005f63a  add -0x8,sp
ram:0005f63c  st.w lp,0x4[sp]
ram:0005f640  st.w r29,0x0[sp]
ram:0005f644  mov r6,r29
ram:0005f646  cmp r0,r29
ram:0005f648  bne 0x0005f658
ram:0005f64a  movea 0xc8,r0,r6
ram:0005f64e  jarl 0x000b0a9c,lp
ram:0005f652  mov r10,r29
ram:0005f654  cmp r0,r29
ram:0005f656  be 0x0005f668
ram:0005f658  LAB_ram_0005f658: mov r29,r6
ram:0005f65a  jarl 0x0005f5da,lp
ram:0005f65e  mov 0xcb1b4,r17
ram:0005f664  st.w r17,0x2c[r29]
ram:0005f668  LAB_ram_0005f668: mov r29,r10
ram:0005f66a  ld.w 0x0[sp],r29
ram:0005f66e  ld.w 0x4[sp],lp
ram:0005f672  add 0x8,sp
ram:0005f674  jmp [lp]
*/
