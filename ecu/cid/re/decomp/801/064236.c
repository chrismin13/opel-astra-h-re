// CTypewriter_OnKillFocus @ ram:00064236  (72 bytes)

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
ram:00064236  add -0x8,sp
ram:00064238  st.w lp,0x4[sp]
ram:0006423c  st.w r29,0x0[sp]
ram:00064240  mov r6,r29
ram:00064242  jarl 0x0004e368,lp
ram:00064246  mov r10,r6
ram:00064248  mov 0x8,r7
ram:0006424a  jarl 0x0002e1d4,lp
ram:0006424e  mov 0xcbe1c,r6
ram:00064254  jarl 0x0002e230,lp
ram:00064258  mov r29,r6
ram:0006425a  jarl 0x00062e94,lp
ram:0006425e  mov r10,r6
ram:00064260  cmp r0,r6
ram:00064262  be 0x0006426a
ram:00064264  mov 0x0,r7
ram:00064266  jarl 0x00062bf0,lp
ram:0006426a  LAB_ram_0006426a: mov r29,r6
ram:0006426c  jarl 0x0004a840,lp
ram:00064270  ld.w 0x4[sp],lp
ram:00064274  ld.w 0x0[sp],r29
ram:00064278  zxb r10
ram:0006427a  add 0x8,sp
ram:0006427c  jmp [lp]
*/
