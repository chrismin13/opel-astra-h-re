// CFuMain_OnShutdownTimeout @ ram:00092646  (56 bytes)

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
ram:00092646  add -0x4,sp
ram:00092648  st.w lp,0x0[sp]
ram:0009264c  jarl 0x0009192a,lp
ram:00092650  ld.w 0x5c[r10],r6
ram:00092654  jarl 0x0002e140,lp
ram:00092658  mov r10,r6
ram:0009265a  mov 0x8,r7
ram:0009265c  jarl 0x0002e1d4,lp
ram:00092660  mov 0xd5ec0,r6
ram:00092666  jarl 0x0002e230,lp
ram:0009266a  movea 0x8c,r0,r6
ram:0009266e  mov 0x0,r7
ram:00092670  mov 0x0,r8
ram:00092672  jarl 0x00039c00,lp
ram:00092676  ld.w 0x0[sp],lp
ram:0009267a  add 0x4,sp
ram:0009267c  jmp [lp]
*/
