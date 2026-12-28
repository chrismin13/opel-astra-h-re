// CGraphicalScale_OnKillFocus @ ram:0005b4e8  (52 bytes)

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
ram:0005b4e8  add -0x8,sp
ram:0005b4ea  st.w lp,0x4[sp]
ram:0005b4ee  st.w r29,0x0[sp]
ram:0005b4f2  mov r6,r29
ram:0005b4f4  movea 0xb0,r29,r6
ram:0005b4f8  mov 0x0,r7
ram:0005b4fa  jarl 0x0005b4e2,lp
ram:0005b4fe  movea 0x17c,r29,r6
ram:0005b502  mov 0x0,r7
ram:0005b504  jarl 0x0005b4e2,lp
ram:0005b508  mov r29,r6
ram:0005b50a  jarl 0x0004a736,lp
ram:0005b50e  ld.w 0x4[sp],lp
ram:0005b512  ld.w 0x0[sp],r29
ram:0005b516  zxb r10
ram:0005b518  add 0x8,sp
ram:0005b51a  jmp [lp]
*/
