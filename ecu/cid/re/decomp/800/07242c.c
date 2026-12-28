// FuBC_OnSettingsChanged @ ram:0007242c  (40 bytes)

/* SETTINGS_CHANGED (0x9E): all texts and units again; the test mode text is printed by 73FAE */

void FuBC_OnSettingsChanged(int param_1)

{
  CBcScreen_SetTexts(param_1 + 0x1c6c);
  CTimerOptScreen_SetTexts(param_1 + 0x6e8);
  return;
}


/* ---- disassembly ----
ram:0007242c  add -0x8,sp
ram:0007242e  st.w lp,0x4[sp]
ram:00072432  st.w r29,0x0[sp]
ram:00072436  mov r6,r29
ram:00072438  movea 0x1c6c,r29,r6
ram:0007243c  jarl 0x00079df6,lp
ram:00072440  movea 0x6e8,r29,r6
ram:00072444  jarl 0x0008222e,lp
ram:00072448  ld.w 0x4[sp],lp
ram:0007244c  ld.w 0x0[sp],r29
ram:00072450  add 0x8,sp
ram:00072452  jmp [lp]
*/
