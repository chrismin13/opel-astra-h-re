// CFuMain_OnStartupTimeout @ ram:0009260e  (56 bytes)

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
ram:0009260e  add -0x4,sp
ram:00092610  st.w lp,0x0[sp]
ram:00092614  jarl 0x0009192a,lp
ram:00092618  ld.w 0x5c[r10],r6
ram:0009261c  jarl 0x0002e140,lp
ram:00092620  mov r10,r6
ram:00092622  mov 0x8,r7
ram:00092624  jarl 0x0002e1d4,lp
ram:00092628  mov 0xd5ea4,r6
ram:0009262e  jarl 0x0002e230,lp
ram:00092632  movea 0x8c,r0,r6
ram:00092636  mov 0x0,r7
ram:00092638  mov 0x0,r8
ram:0009263a  jarl 0x00039c00,lp
ram:0009263e  ld.w 0x0[sp],lp
ram:00092642  add 0x4,sp
ram:00092644  jmp [lp]
*/
