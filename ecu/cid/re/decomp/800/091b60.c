// CFuMain_OnStartupTimeout @ ram:00091b60  (56 bytes)

/* 4000 ms after start: PM_FU_MAIN_COMPLETE */

void CFuMain_OnStartupTimeout(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FuMain_get();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("CFuMain::OnStartupTimeout:");
  cs_post_message(0x8c,0,0);
  return;
}


/* ---- disassembly ----
ram:00091b60  add -0x4,sp
ram:00091b62  st.w lp,0x0[sp]
ram:00091b66  jarl 0x00090e7c,lp
ram:00091b6a  ld.w 0x5c[r10],r6
ram:00091b6e  jarl 0x0002e12e,lp
ram:00091b72  mov r10,r6
ram:00091b74  mov 0x8,r7
ram:00091b76  jarl 0x0002e1c2,lp
ram:00091b7a  mov 0xd4d14,r6
ram:00091b80  jarl 0x0002e21e,lp
ram:00091b84  movea 0x8c,r0,r6
ram:00091b88  mov 0x0,r7
ram:00091b8a  mov 0x0,r8
ram:00091b8c  jarl 0x00039be2,lp
ram:00091b90  ld.w 0x0[sp],lp
ram:00091b94  add 0x4,sp
ram:00091b96  jmp [lp]
*/
