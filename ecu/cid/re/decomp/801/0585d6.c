// CPopupCtrlPanel_Reset @ ram:000585d6  (36 bytes)

/* back to start values */

void CPopupCtrlPanel_Reset(int param_1)

{
  CCtrlPanel_RemoveItems();
  *(undefined1 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  return;
}


/* ---- disassembly ----
ram:000585d6  add -0x8,sp
ram:000585d8  st.w lp,0x4[sp]
ram:000585dc  st.w r29,0x0[sp]
ram:000585e0  mov r6,r29
ram:000585e2  jarl 0x0004be9c,lp
ram:000585e6  st.b r0,0x188[r29]
ram:000585ea  st.w r0,0x184[r29]
ram:000585ee  ld.w 0x0[sp],r29
ram:000585f2  ld.w 0x4[sp],lp
ram:000585f6  add 0x8,sp
ram:000585f8  jmp [lp]
*/
