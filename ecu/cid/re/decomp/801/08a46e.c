// CWodRawItem_dtor @ ram:0008a46e  (34 bytes)

/* Destructor */

void CWodRawItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008a46e  add -0x4,sp
ram:0008a470  st.w lp,0x0[sp]
ram:0008a474  mov r6,r10
ram:0008a476  cmp r0,r10
ram:0008a478  be 0x0008a488
ram:0008a47a  andi 0x1,r7,r17
ram:0008a47e  cmp r0,r17
ram:0008a480  be 0x0008a488
ram:0008a482  mov r10,r6
ram:0008a484  jarl 0x000b0c1e,lp
ram:0008a488  LAB_ram_0008a488: ld.w 0x0[sp],lp
ram:0008a48c  add 0x4,sp
ram:0008a48e  jmp [lp]
*/
