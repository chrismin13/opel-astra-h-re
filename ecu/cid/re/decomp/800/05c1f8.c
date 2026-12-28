// CText_ctor @ ram:0005c1f8  (76 bytes)

/* builds the object, start values */

int CText_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x9c), param_1 != 0)) {
    CTextBase_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9be8;
    *(undefined1 *)(param_1 + 0x72) = 0x4f;
    *(undefined1 *)(param_1 + 0x98) = 0;
    *(undefined1 *)(param_1 + 0x99) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005c1f8  add -0x8,sp
ram:0005c1fa  st.w lp,0x4[sp]
ram:0005c1fe  st.w r29,0x0[sp]
ram:0005c202  mov r6,r29
ram:0005c204  cmp r0,r29
ram:0005c206  bne 0x0005c216
ram:0005c208  movea 0x9c,r0,r6
ram:0005c20c  jarl 0x000afbec,lp
ram:0005c210  mov r10,r29
ram:0005c212  cmp r0,r29
ram:0005c214  be 0x0005c236
ram:0005c216  LAB_ram_0005c216: mov r29,r6
ram:0005c218  jarl 0x00060914,lp
ram:0005c21c  mov 0xc9be8,r17
ram:0005c222  st.w r17,0x2c[r29]
ram:0005c226  movea 0x4f,r0,r16
ram:0005c22a  st.b r16,0x72[r29]
ram:0005c22e  st.b r0,0x98[r29]
ram:0005c232  st.b r0,0x99[r29]
ram:0005c236  LAB_ram_0005c236: mov r29,r10
ram:0005c238  ld.w 0x0[sp],r29
ram:0005c23c  ld.w 0x4[sp],lp
ram:0005c240  add 0x8,sp
ram:0005c242  jmp [lp]
*/
