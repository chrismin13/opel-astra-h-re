// DisplayCtrl_GetBrightness @ ram:000425c6  (40 bytes)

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
ram:000425c6  add -0x8,sp
ram:000425c8  st.w lp,0x4[sp]
ram:000425cc  jarl 0x00041ee2,lp
ram:000425d0  movea 0x1bc,r10,r6
ram:000425d4  movea 0x2,sp,r7
ram:000425d8  jarl 0x00046616,lp
ram:000425dc  ld.hu 0x2[sp],r17
ram:000425e0  mov r17,r11
ram:000425e2  zxh r11
ram:000425e4  mov r11,r10
ram:000425e6  ld.w 0x4[sp],lp
ram:000425ea  add 0x8,sp
ram:000425ec  jmp [lp]
*/
