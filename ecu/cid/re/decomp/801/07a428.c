// CInputFuelCutOff_dtor @ ram:0007a428  (34 bytes)

/* Destructor */

void CInputFuelCutOff_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a428  add -0x4,sp
ram:0007a42a  st.w lp,0x0[sp]
ram:0007a42e  mov r6,r10
ram:0007a430  cmp r0,r10
ram:0007a432  be 0x0007a442
ram:0007a434  andi 0x1,r7,r17
ram:0007a438  cmp r0,r17
ram:0007a43a  be 0x0007a442
ram:0007a43c  mov r10,r6
ram:0007a43e  jarl 0x000b0c1e,lp
ram:0007a442  LAB_ram_0007a442: ld.w 0x0[sp],lp
ram:0007a446  add 0x4,sp
ram:0007a448  jmp [lp]
*/
