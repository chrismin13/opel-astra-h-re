// CTypewriter_OnShownOnPage @ ram:00063c1c  (24 bytes)

/* copy of CList_OnActivate (5668e), same code */

undefined4 CTypewriter_OnShownOnPage(undefined4 param_1)

{
  CTypewriter_SendDisplayResponse(param_1,0x91);
  return 1;
}


/* ---- disassembly ----
ram:00063c1c  add -0x4,sp
ram:00063c1e  st.w lp,0x0[sp]
ram:00063c22  movea 0x91,r0,r7
ram:00063c26  jarl 0x00062eaa,lp
ram:00063c2a  ld.w 0x0[sp],lp
ram:00063c2e  mov 0x1,r10
ram:00063c30  add 0x4,sp
ram:00063c32  jmp [lp]
*/
