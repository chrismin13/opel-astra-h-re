// CInputOutsideTemp_dtor @ ram:0007a46c  (34 bytes)

/* Destructor */

void CInputOutsideTemp_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a46c  add -0x4,sp
ram:0007a46e  st.w lp,0x0[sp]
ram:0007a472  mov r6,r10
ram:0007a474  cmp r0,r10
ram:0007a476  be 0x0007a486
ram:0007a478  andi 0x1,r7,r17
ram:0007a47c  cmp r0,r17
ram:0007a47e  be 0x0007a486
ram:0007a480  mov r10,r6
ram:0007a482  jarl 0x000b0c1e,lp
ram:0007a486  LAB_ram_0007a486: ld.w 0x0[sp],lp
ram:0007a48a  add 0x4,sp
ram:0007a48c  jmp [lp]
*/
