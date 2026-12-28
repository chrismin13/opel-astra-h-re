// CMenuCtrlPanel_OnKillFocus @ ram:00056862  (20 bytes)

/* method OnKillFocus of the class */

undefined4 CMenuCtrlPanel_OnKillFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00056862  add -0x4,sp
ram:00056864  st.w lp,0x0[sp]
ram:00056868  jarl 0x00066f8a,lp
ram:0005686c  ld.w 0x0[sp],lp
ram:00056870  mov 0x1,r10
ram:00056872  add 0x4,sp
ram:00056874  jmp [lp]
*/
