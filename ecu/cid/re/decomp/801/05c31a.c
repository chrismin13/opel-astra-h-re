// CText_ctor @ ram:0005c31a  (76 bytes)

/* builds the object, start values */

int CText_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x9c), param_1 != 0)) {
    CTextBase_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cab24;
    *(undefined1 *)(param_1 + 0x72) = 0x4f;
    *(undefined1 *)(param_1 + 0x98) = 0;
    *(undefined1 *)(param_1 + 0x99) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005c31a  add -0x8,sp
ram:0005c31c  st.w lp,0x4[sp]
ram:0005c320  st.w r29,0x0[sp]
ram:0005c324  mov r6,r29
ram:0005c326  cmp r0,r29
ram:0005c328  bne 0x0005c338
ram:0005c32a  movea 0x9c,r0,r6
ram:0005c32e  jarl 0x000b0a9c,lp
ram:0005c332  mov r10,r29
ram:0005c334  cmp r0,r29
ram:0005c336  be 0x0005c358
ram:0005c338  LAB_ram_0005c338: mov r29,r6
ram:0005c33a  jarl 0x00060a36,lp
ram:0005c33e  mov 0xcab24,r17
ram:0005c344  st.w r17,0x2c[r29]
ram:0005c348  movea 0x4f,r0,r16
ram:0005c34c  st.b r16,0x72[r29]
ram:0005c350  st.b r0,0x98[r29]
ram:0005c354  st.b r0,0x99[r29]
ram:0005c358  LAB_ram_0005c358: mov r29,r10
ram:0005c35a  ld.w 0x0[sp],r29
ram:0005c35e  ld.w 0x4[sp],lp
ram:0005c362  add 0x8,sp
ram:0005c364  jmp [lp]
*/
