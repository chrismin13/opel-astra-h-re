// CTimerOptItem_dtor @ ram:00081dde  (34 bytes)

/* Destructor */

void CTimerOptItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00081dde  add -0x4,sp
ram:00081de0  st.w lp,0x0[sp]
ram:00081de4  mov r6,r10
ram:00081de6  cmp r0,r10
ram:00081de8  be 0x00081df8
ram:00081dea  andi 0x1,r7,r17
ram:00081dee  cmp r0,r17
ram:00081df0  be 0x00081df8
ram:00081df2  mov r10,r6
ram:00081df4  jarl 0x000afd6e,lp
ram:00081df8  LAB_ram_00081df8: ld.w 0x0[sp],lp
ram:00081dfc  add 0x4,sp
ram:00081dfe  jmp [lp]
*/
