// CScale_ctorA @ ram:0004e00c  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CScale_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xf8), param_1 != 0)) {
    CScaleItem_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004e00c  add -0x8,sp
ram:0004e00e  st.w lp,0x4[sp]
ram:0004e012  st.w r29,0x0[sp]
ram:0004e016  mov r6,r29
ram:0004e018  cmp r0,r29
ram:0004e01a  bne 0x0004e02a
ram:0004e01c  movea 0xf8,r0,r6
ram:0004e020  jarl 0x000b0a9c,lp
ram:0004e024  mov r10,r29
ram:0004e026  cmp r0,r29
ram:0004e028  be 0x0004e030
ram:0004e02a  LAB_ram_0004e02a: mov r29,r6
ram:0004e02c  jarl 0x0005bbb8,lp
ram:0004e030  LAB_ram_0004e030: mov r29,r10
ram:0004e032  ld.w 0x0[sp],r29
ram:0004e036  ld.w 0x4[sp],lp
ram:0004e03a  add 0x8,sp
ram:0004e03c  jmp [lp]
*/
