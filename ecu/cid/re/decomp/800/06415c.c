// CTypewriter_OnSetFocus @ ram:0006415c  (72 bytes)

/* gets the cursor */

undefined1 CTypewriter_OnSetFocus(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = CDisplayManager_GetLog();
  log_begin_module(uVar2,8);
  log_printf("CTypewriter::OnSetFocus()");
  iVar3 = CTypewriter_CurrentPosition(param_1);
  if (iVar3 != 0) {
    CCursorPosition_SetFocus(iVar3,1);
  }
  uVar1 = CCtrl_OnShow(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0006415c  add -0x8,sp
ram:0006415e  st.w lp,0x4[sp]
ram:00064162  st.w r29,0x0[sp]
ram:00064166  mov r6,r29
ram:00064168  jarl 0x0004e25e,lp
ram:0006416c  mov r10,r6
ram:0006416e  mov 0x8,r7
ram:00064170  jarl 0x0002e1c2,lp
ram:00064174  mov 0xcaefc,r6
ram:0006417a  jarl 0x0002e21e,lp
ram:0006417e  mov r29,r6
ram:00064180  jarl 0x00062d72,lp
ram:00064184  mov r10,r6
ram:00064186  cmp r0,r6
ram:00064188  be 0x00064190
ram:0006418a  mov 0x1,r7
ram:0006418c  jarl 0x00062ace,lp
ram:00064190  LAB_ram_00064190: mov r29,r6
ram:00064192  jarl 0x0004a77e,lp
ram:00064196  ld.w 0x4[sp],lp
ram:0006419a  ld.w 0x0[sp],r29
ram:0006419e  zxb r10
ram:000641a0  add 0x8,sp
ram:000641a2  jmp [lp]
*/
