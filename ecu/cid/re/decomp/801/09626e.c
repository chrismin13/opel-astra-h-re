// CDisplaySafePopupItem_dtor @ ram:0009626e  (34 bytes)

/* Destructor */

void CDisplaySafePopupItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009626e  add -0x4,sp
ram:00096270  st.w lp,0x0[sp]
ram:00096274  mov r6,r10
ram:00096276  cmp r0,r10
ram:00096278  be 0x00096288
ram:0009627a  andi 0x1,r7,r17
ram:0009627e  cmp r0,r17
ram:00096280  be 0x00096288
ram:00096282  mov r10,r6
ram:00096284  jarl 0x000b0c1e,lp
ram:00096288  LAB_ram_00096288: ld.w 0x0[sp],lp
ram:0009628c  add 0x4,sp
ram:0009628e  jmp [lp]
*/
