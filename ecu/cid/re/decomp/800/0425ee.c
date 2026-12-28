// DisplayCtrl_GetBrightnessState @ ram:000425ee  (30 bytes)

/* Calls 482E0 on the dimming object, for the test screens~ */

undefined4 DisplayCtrl_GetBrightnessState(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DisplayCtrl_Instance();
  uVar2 = CidDimming_GetState(iVar1 + 0xc);
  return uVar2;
}


/* ---- disassembly ----
ram:000425ee  add -0x4,sp
ram:000425f0  st.w lp,0x0[sp]
ram:000425f4  jarl 0x00041ee2,lp
ram:000425f8  movea 0xc,r10,r6
ram:000425fc  jarl 0x00045c92,lp
ram:00042600  mov r10,r11
ram:00042602  mov r11,r10
ram:00042604  ld.w 0x0[sp],lp
ram:00042608  add 0x4,sp
ram:0004260a  jmp [lp]
*/
