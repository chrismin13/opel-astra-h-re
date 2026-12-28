// CPageCtrlPanel_Reset @ ram:00057a90  (40 bytes)

/* back to start values */

void CPageCtrlPanel_Reset(int param_1)

{
  CCtrlPanel_RemoveItems();
  *(undefined1 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined2 *)(param_1 + 0x186) = 0;
  return;
}


/* ---- disassembly ----
ram:00057a90  add -0x8,sp
ram:00057a92  st.w lp,0x4[sp]
ram:00057a96  st.w r29,0x0[sp]
ram:00057a9a  mov r6,r29
ram:00057a9c  jarl 0x0004bd92,lp
ram:00057aa0  st.b r0,0x18c[r29]
ram:00057aa4  st.w r0,0x188[r29]
ram:00057aa8  st.h r0,0x186[r29]
ram:00057aac  ld.w 0x0[sp],r29
ram:00057ab0  ld.w 0x4[sp],lp
ram:00057ab4  add 0x8,sp
ram:00057ab6  jmp [lp]
*/
