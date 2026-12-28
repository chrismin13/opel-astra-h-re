// CWodItem_dtor @ ram:0008a434  (34 bytes)

/* Destructor */

void CWodItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008a434  add -0x4,sp
ram:0008a436  st.w lp,0x0[sp]
ram:0008a43a  mov r6,r10
ram:0008a43c  cmp r0,r10
ram:0008a43e  be 0x0008a44e
ram:0008a440  andi 0x1,r7,r17
ram:0008a444  cmp r0,r17
ram:0008a446  be 0x0008a44e
ram:0008a448  mov r10,r6
ram:0008a44a  jarl 0x000b0c1e,lp
ram:0008a44e  LAB_ram_0008a44e: ld.w 0x0[sp],lp
ram:0008a452  add 0x4,sp
ram:0008a454  jmp [lp]
*/
