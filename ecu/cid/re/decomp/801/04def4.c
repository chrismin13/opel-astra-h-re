// CMenuInd_ctorA @ ram:0004def4  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CMenuInd_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x24c), param_1 != 0)) {
    CScaleV_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004def4  add -0x8,sp
ram:0004def6  st.w lp,0x4[sp]
ram:0004defa  st.w r29,0x0[sp]
ram:0004defe  mov r6,r29
ram:0004df00  cmp r0,r29
ram:0004df02  bne 0x0004df12
ram:0004df04  movea 0x24c,r0,r6
ram:0004df08  jarl 0x000b0a9c,lp
ram:0004df0c  mov r10,r29
ram:0004df0e  cmp r0,r29
ram:0004df10  be 0x0004df18
ram:0004df12  LAB_ram_0004df12: mov r29,r6
ram:0004df14  jarl 0x0005b236,lp
ram:0004df18  LAB_ram_0004df18: mov r29,r10
ram:0004df1a  ld.w 0x0[sp],r29
ram:0004df1e  ld.w 0x4[sp],lp
ram:0004df22  add 0x8,sp
ram:0004df24  jmp [lp]
*/
