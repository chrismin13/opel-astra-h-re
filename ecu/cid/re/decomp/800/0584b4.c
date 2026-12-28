// CPopupCtrlPanel_Reset @ ram:000584b4  (36 bytes)

/* back to start values */

void CPopupCtrlPanel_Reset(int param_1)

{
  CCtrlPanel_RemoveItems();
  *(undefined1 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  return;
}


/* ---- disassembly ----
ram:000584b4  add -0x8,sp
ram:000584b6  st.w lp,0x4[sp]
ram:000584ba  st.w r29,0x0[sp]
ram:000584be  mov r6,r29
ram:000584c0  jarl 0x0004bd92,lp
ram:000584c4  st.b r0,0x188[r29]
ram:000584c8  st.w r0,0x184[r29]
ram:000584cc  ld.w 0x0[sp],r29
ram:000584d0  ld.w 0x4[sp],lp
ram:000584d4  add 0x8,sp
ram:000584d6  jmp [lp]
*/
