// FuBC_OnSettingsChanged @ ram:0007288c  (40 bytes)

/* SETTINGS_CHANGED (0x9E): all texts and units again; the test mode text is printed by 73FAE */

void FuBC_OnSettingsChanged(int param_1)

{
  CBcScreen_SetTexts(param_1 + 0x1e38);
  CTimerOptScreen_SetTexts(param_1 + 0x80c);
  return;
}


/* ---- disassembly ----
ram:0007288c  add -0x8,sp
ram:0007288e  st.w lp,0x4[sp]
ram:00072892  st.w r29,0x0[sp]
ram:00072896  mov r6,r29
ram:00072898  movea 0x1e38,r29,r6
ram:0007289c  jarl 0x0007a380,lp
ram:000728a0  movea 0x80c,r29,r6
ram:000728a4  jarl 0x00082cdc,lp
ram:000728a8  ld.w 0x4[sp],lp
ram:000728ac  ld.w 0x0[sp],r29
ram:000728b0  add 0x8,sp
ram:000728b2  jmp [lp]
*/
