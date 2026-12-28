// CScrollBar_ctorBase @ ram:00053436  (84 bytes)

/* builds the base part of the object */

int CScrollBar_ctorBase(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x38), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8fc8;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x34) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00053436  add -0x8,sp
ram:00053438  st.w lp,0x4[sp]
ram:0005343c  st.w r29,0x0[sp]
ram:00053440  mov r6,r29
ram:00053442  cmp r0,r29
ram:00053444  bne 0x00053454
ram:00053446  movea 0x38,r0,r6
ram:0005344a  jarl 0x000b0a9c,lp
ram:0005344e  mov r10,r29
ram:00053450  cmp r0,r29
ram:00053452  be 0x0005347c
ram:00053454  LAB_ram_00053454: mov r29,r6
ram:00053456  jarl 0x00067b36,lp
ram:0005345a  mov 0xc8fc8,r17
ram:00053460  st.w r17,0x2c[r29]
ram:00053464  mov 0x0,r10
ram:00053466  LAB_ram_00053466: mov r10,r16
ram:00053468  shl 0x2,r16
ram:0005346a  add r29,r16
ram:0005346c  st.w r0,0x30[r16]
ram:00053470  add 0x1,r10
ram:00053472  zxb r10
ram:00053474  cmp 0x1,r10
ram:00053476  bc 0x00053466
ram:00053478  st.h r0,0x34[r29]
ram:0005347c  LAB_ram_0005347c: mov r29,r10
ram:0005347e  ld.w 0x0[sp],r29
ram:00053482  ld.w 0x4[sp],lp
ram:00053486  add 0x8,sp
ram:00053488  jmp [lp]
*/
