// DisplayCtrl_GetBrightnessState @ ram:000426da  (30 bytes)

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
ram:000426da  add -0x4,sp
ram:000426dc  st.w lp,0x0[sp]
ram:000426e0  jarl 0x00041fbc,lp
ram:000426e4  movea 0xc,r10,r6
ram:000426e8  jarl 0x00045d7e,lp
ram:000426ec  mov r10,r11
ram:000426ee  mov r11,r10
ram:000426f0  ld.w 0x0[sp],lp
ram:000426f4  add 0x4,sp
ram:000426f6  jmp [lp]
*/
