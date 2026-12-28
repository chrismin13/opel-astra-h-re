// CDisplaySafePopupItem_dtor @ ram:000953bc  (34 bytes)

/* Destructor */

void CDisplaySafePopupItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000953bc  add -0x4,sp
ram:000953be  st.w lp,0x0[sp]
ram:000953c2  mov r6,r10
ram:000953c4  cmp r0,r10
ram:000953c6  be 0x000953d6
ram:000953c8  andi 0x1,r7,r17
ram:000953cc  cmp r0,r17
ram:000953ce  be 0x000953d6
ram:000953d0  mov r10,r6
ram:000953d2  jarl 0x000afd6e,lp
ram:000953d6  LAB_ram_000953d6: ld.w 0x0[sp],lp
ram:000953da  add 0x4,sp
ram:000953dc  jmp [lp]
*/
