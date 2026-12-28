// CScaleItem_Reset @ ram:0005a788  (32 bytes)

/* copy of CPanelMgr_EnterPageMode (4fad0), same code */

void CScaleItem_Reset(int param_1)

{
  CItem_Reset();
  *(undefined1 *)(param_1 + 200) = 0;
  return;
}


/* ---- disassembly ----
ram:0005a788  add -0x8,sp
ram:0005a78a  st.w lp,0x4[sp]
ram:0005a78e  st.w r29,0x0[sp]
ram:0005a792  mov r6,r29
ram:0005a794  jarl 0x00060112,lp
ram:0005a798  st.b r0,0xc8[r29]
ram:0005a79c  ld.w 0x0[sp],r29
ram:0005a7a0  ld.w 0x4[sp],lp
ram:0005a7a4  add 0x8,sp
ram:0005a7a6  jmp [lp]
*/
