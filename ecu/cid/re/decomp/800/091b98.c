// CFuMain_OnShutdownTimeout @ ram:00091b98  (56 bytes)

/* 1500 ms after shut-down: PM_FU_MAIN_COMPLETE */

void CFuMain_OnShutdownTimeout(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FuMain_get();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("CFuMain::OnShutdownTimeout:");
  cs_post_message(0x8c,0,0);
  return;
}


/* ---- disassembly ----
ram:00091b98  add -0x4,sp
ram:00091b9a  st.w lp,0x0[sp]
ram:00091b9e  jarl 0x00090e7c,lp
ram:00091ba2  ld.w 0x5c[r10],r6
ram:00091ba6  jarl 0x0002e12e,lp
ram:00091baa  mov r10,r6
ram:00091bac  mov 0x8,r7
ram:00091bae  jarl 0x0002e1c2,lp
ram:00091bb2  mov 0xd4d30,r6
ram:00091bb8  jarl 0x0002e21e,lp
ram:00091bbc  movea 0x8c,r0,r6
ram:00091bc0  mov 0x0,r7
ram:00091bc2  mov 0x0,r8
ram:00091bc4  jarl 0x00039be2,lp
ram:00091bc8  ld.w 0x0[sp],lp
ram:00091bcc  add 0x4,sp
ram:00091bce  jmp [lp]
*/
