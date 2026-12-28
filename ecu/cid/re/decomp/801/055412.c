// CListBase_OnSetFocus @ ram:00055412  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CListBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:00055412  add -0x4,sp
ram:00055414  st.w lp,0x0[sp]
ram:00055418  jarl 0x00066f8a,lp
ram:0005541c  ld.w 0x0[sp],lp
ram:00055420  mov 0x1,r10
ram:00055422  add 0x4,sp
ram:00055424  jmp [lp]
*/
