// CMainTitle_dtor @ ram:00090268  (34 bytes)

/* Destructor */

void CMainTitle_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00090268  add -0x4,sp
ram:0009026a  st.w lp,0x0[sp]
ram:0009026e  mov r6,r10
ram:00090270  cmp r0,r10
ram:00090272  be 0x00090282
ram:00090274  andi 0x1,r7,r17
ram:00090278  cmp r0,r17
ram:0009027a  be 0x00090282
ram:0009027c  mov r10,r6
ram:0009027e  jarl 0x000b0c1e,lp
ram:00090282  LAB_ram_00090282: ld.w 0x0[sp],lp
ram:00090286  add 0x4,sp
ram:00090288  jmp [lp]
*/
