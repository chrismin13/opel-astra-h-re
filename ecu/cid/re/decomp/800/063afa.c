// CTypewriter_OnShownOnPage @ ram:00063afa  (24 bytes)

/* copy of CList_OnActivate (5668e), same code */

undefined4 CTypewriter_OnShownOnPage(undefined4 param_1)

{
  CTypewriter_SendDisplayResponse(param_1,0x91);
  return 1;
}


/* ---- disassembly ----
ram:00063afa  add -0x4,sp
ram:00063afc  st.w lp,0x0[sp]
ram:00063b00  movea 0x91,r0,r7
ram:00063b04  jarl 0x00062d88,lp
ram:00063b08  ld.w 0x0[sp],lp
ram:00063b0c  mov 0x1,r10
ram:00063b0e  add 0x4,sp
ram:00063b10  jmp [lp]
*/
