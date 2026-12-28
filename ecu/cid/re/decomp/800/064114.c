// CTypewriter_OnKillFocus @ ram:00064114  (72 bytes)

/* loses the cursor */

undefined1 CTypewriter_OnKillFocus(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = CDisplayManager_GetLog();
  log_begin_module(uVar2,8);
  log_printf("CTypewriter::OnKillFocus()");
  iVar3 = CTypewriter_CurrentPosition(param_1);
  if (iVar3 != 0) {
    CCursorPosition_SetFocus(iVar3,0);
  }
  uVar1 = CCtrl_OnHide(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:00064114  add -0x8,sp
ram:00064116  st.w lp,0x4[sp]
ram:0006411a  st.w r29,0x0[sp]
ram:0006411e  mov r6,r29
ram:00064120  jarl 0x0004e25e,lp
ram:00064124  mov r10,r6
ram:00064126  mov 0x8,r7
ram:00064128  jarl 0x0002e1c2,lp
ram:0006412c  mov 0xcaee0,r6
ram:00064132  jarl 0x0002e21e,lp
ram:00064136  mov r29,r6
ram:00064138  jarl 0x00062d72,lp
ram:0006413c  mov r10,r6
ram:0006413e  cmp r0,r6
ram:00064140  be 0x00064148
ram:00064142  mov 0x0,r7
ram:00064144  jarl 0x00062ace,lp
ram:00064148  LAB_ram_00064148: mov r29,r6
ram:0006414a  jarl 0x0004a736,lp
ram:0006414e  ld.w 0x4[sp],lp
ram:00064152  ld.w 0x0[sp],r29
ram:00064156  zxb r10
ram:00064158  add 0x8,sp
ram:0006415a  jmp [lp]
*/
