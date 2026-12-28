// CMainItem_dtor3 @ ram:00090290  (34 bytes)

/* Destructor */

void CMainItem_dtor3(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00090290  add -0x4,sp
ram:00090292  st.w lp,0x0[sp]
ram:00090296  mov r6,r10
ram:00090298  cmp r0,r10
ram:0009029a  be 0x000902aa
ram:0009029c  andi 0x1,r7,r17
ram:000902a0  cmp r0,r17
ram:000902a2  be 0x000902aa
ram:000902a4  mov r10,r6
ram:000902a6  jarl 0x000b0c1e,lp
ram:000902aa  LAB_ram_000902aa: ld.w 0x0[sp],lp
ram:000902ae  add 0x4,sp
ram:000902b0  jmp [lp]
*/
