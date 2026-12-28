// DisplayCtrl_GetBrightness @ ram:000426b2  (40 bytes)

/* Brightness output 0..1000 */

undefined2 DisplayCtrl_GetBrightness(void)

{
  int iVar1;
  undefined2 uStack_6;
  
  iVar1 = DisplayCtrl_Instance();
  CidBrightness_Get(iVar1 + 0x1bc,&uStack_6);
  return uStack_6;
}


/* ---- disassembly ----
ram:000426b2  add -0x8,sp
ram:000426b4  st.w lp,0x4[sp]
ram:000426b8  jarl 0x00041fbc,lp
ram:000426bc  movea 0x1bc,r10,r6
ram:000426c0  movea 0x2,sp,r7
ram:000426c4  jarl 0x00046720,lp
ram:000426c8  ld.hu 0x2[sp],r17
ram:000426cc  mov r17,r11
ram:000426ce  zxh r11
ram:000426d0  mov r11,r10
ram:000426d2  ld.w 0x4[sp],lp
ram:000426d6  add 0x8,sp
ram:000426d8  jmp [lp]
*/
