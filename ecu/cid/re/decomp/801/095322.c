// CMainPageComboItem_dtor2 @ ram:00095322  (34 bytes)

/* Destructor */

void CMainPageComboItem_dtor2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00095322  add -0x4,sp
ram:00095324  st.w lp,0x0[sp]
ram:00095328  mov r6,r10
ram:0009532a  cmp r0,r10
ram:0009532c  be 0x0009533c
ram:0009532e  andi 0x1,r7,r17
ram:00095332  cmp r0,r17
ram:00095334  be 0x0009533c
ram:00095336  mov r10,r6
ram:00095338  jarl 0x000b0c1e,lp
ram:0009533c  LAB_ram_0009533c: ld.w 0x0[sp],lp
ram:00095340  add 0x4,sp
ram:00095342  jmp [lp]
*/
