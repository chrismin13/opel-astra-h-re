// CTypewriter_OnSetFocus @ ram:0006427e  (72 bytes)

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
ram:0006427e  add -0x8,sp
ram:00064280  st.w lp,0x4[sp]
ram:00064284  st.w r29,0x0[sp]
ram:00064288  mov r6,r29
ram:0006428a  jarl 0x0004e368,lp
ram:0006428e  mov r10,r6
ram:00064290  mov 0x8,r7
ram:00064292  jarl 0x0002e1d4,lp
ram:00064296  mov 0xcbe38,r6
ram:0006429c  jarl 0x0002e230,lp
ram:000642a0  mov r29,r6
ram:000642a2  jarl 0x00062e94,lp
ram:000642a6  mov r10,r6
ram:000642a8  cmp r0,r6
ram:000642aa  be 0x000642b2
ram:000642ac  mov 0x1,r7
ram:000642ae  jarl 0x00062bf0,lp
ram:000642b2  LAB_ram_000642b2: mov r29,r6
ram:000642b4  jarl 0x0004a888,lp
ram:000642b8  ld.w 0x4[sp],lp
ram:000642bc  ld.w 0x0[sp],r29
ram:000642c0  zxb r10
ram:000642c2  add 0x8,sp
ram:000642c4  jmp [lp]
*/
