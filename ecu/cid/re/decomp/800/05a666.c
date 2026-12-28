// CScaleItem_Reset @ ram:0005a666  (32 bytes)

/* copy of CPanelMgr_EnterPageMode (4fad0), same code */

void CScaleItem_Reset(int param_1)

{
  CItem_Reset();
  *(undefined1 *)(param_1 + 200) = 0;
  return;
}


/* ---- disassembly ----
ram:0005a666  add -0x8,sp
ram:0005a668  st.w lp,0x4[sp]
ram:0005a66c  st.w r29,0x0[sp]
ram:0005a670  mov r6,r29
ram:0005a672  jarl 0x0005fff0,lp
ram:0005a676  st.b r0,0xc8[r29]
ram:0005a67a  ld.w 0x0[sp],r29
ram:0005a67e  ld.w 0x4[sp],lp
ram:0005a682  add 0x8,sp
ram:0005a684  jmp [lp]
*/
