// CListWindowBase_OnSetFocus @ ram:0006254e  (20 bytes)

/* method OnSetFocus of the class */

undefined4 CListWindowBase_OnSetFocus(void)

{
  CWnd_Invalidate();
  return 1;
}


/* ---- disassembly ----
ram:0006254e  add -0x4,sp
ram:00062550  st.w lp,0x0[sp]
ram:00062554  jarl 0x00066f8a,lp
ram:00062558  ld.w 0x0[sp],lp
ram:0006255c  mov 0x1,r10
ram:0006255e  add 0x4,sp
ram:00062560  jmp [lp]
*/
