// CMainPageNaviItem_dtor @ ram:00093ec6  (34 bytes)

/* Destructor */

void CMainPageNaviItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00093ec6  add -0x4,sp
ram:00093ec8  st.w lp,0x0[sp]
ram:00093ecc  mov r6,r10
ram:00093ece  cmp r0,r10
ram:00093ed0  be 0x00093ee0
ram:00093ed2  andi 0x1,r7,r17
ram:00093ed6  cmp r0,r17
ram:00093ed8  be 0x00093ee0
ram:00093eda  mov r10,r6
ram:00093edc  jarl 0x000afd6e,lp
ram:00093ee0  LAB_ram_00093ee0: ld.w 0x0[sp],lp
ram:00093ee4  add 0x4,sp
ram:00093ee6  jmp [lp]
*/
