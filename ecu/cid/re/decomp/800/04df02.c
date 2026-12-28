// CScale_ctorA @ ram:0004df02  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CScale_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xf8), param_1 != 0)) {
    CScaleItem_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004df02  add -0x8,sp
ram:0004df04  st.w lp,0x4[sp]
ram:0004df08  st.w r29,0x0[sp]
ram:0004df0c  mov r6,r29
ram:0004df0e  cmp r0,r29
ram:0004df10  bne 0x0004df20
ram:0004df12  movea 0xf8,r0,r6
ram:0004df16  jarl 0x000afbec,lp
ram:0004df1a  mov r10,r29
ram:0004df1c  cmp r0,r29
ram:0004df1e  be 0x0004df26
ram:0004df20  LAB_ram_0004df20: mov r29,r6
ram:0004df22  jarl 0x0005ba96,lp
ram:0004df26  LAB_ram_0004df26: mov r29,r10
ram:0004df28  ld.w 0x0[sp],r29
ram:0004df2c  ld.w 0x4[sp],lp
ram:0004df30  add 0x8,sp
ram:0004df32  jmp [lp]
*/
