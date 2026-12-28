// CGraphicalScale_OnKillFocus @ ram:0005b60a  (52 bytes)

/* loses the cursor */

undefined1 CGraphicalScale_OnKillFocus(int param_1)

{
  undefined1 uVar1;
  
  CScaleText_SetInverse(param_1 + 0xb0,0);
  CScaleText_SetInverse(param_1 + 0x17c,0);
  uVar1 = CCtrl_OnHide(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0005b60a  add -0x8,sp
ram:0005b60c  st.w lp,0x4[sp]
ram:0005b610  st.w r29,0x0[sp]
ram:0005b614  mov r6,r29
ram:0005b616  movea 0xb0,r29,r6
ram:0005b61a  mov 0x0,r7
ram:0005b61c  jarl 0x0005b604,lp
ram:0005b620  movea 0x17c,r29,r6
ram:0005b624  mov 0x0,r7
ram:0005b626  jarl 0x0005b604,lp
ram:0005b62a  mov r29,r6
ram:0005b62c  jarl 0x0004a840,lp
ram:0005b630  ld.w 0x4[sp],lp
ram:0005b634  ld.w 0x0[sp],r29
ram:0005b638  zxb r10
ram:0005b63a  add 0x8,sp
ram:0005b63c  jmp [lp]
*/
