// FUN_ram_00093422 @ ram:00093422  (56 bytes)

void FUN_ram_00093422(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FuMain_get();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("CFuMain::OnStartupTimeout:");
  FUN_ram_0003a638(0x8c,0,0);
  return;
}


/* ---- disassembly ----
ram:00093422  add -0x4,sp
ram:00093424  st.w lp,0x0[sp]
ram:00093428  jarl 0x00092770,lp
ram:0009342c  ld.w 0x5c[r10],r6
ram:00093430  jarl 0x0002ec72,lp
ram:00093434  mov r10,r6
ram:00093436  mov 0x8,r7
ram:00093438  jarl 0x0002ed06,lp
ram:0009343c  mov 0xd9380,r6
ram:00093442  jarl 0x0002ed62,lp
ram:00093446  movea 0x8c,r0,r6
ram:0009344a  mov 0x0,r7
ram:0009344c  mov 0x0,r8
ram:0009344e  jarl 0x0003a638,lp
ram:00093452  ld.w 0x0[sp],lp
ram:00093456  add 0x4,sp
ram:00093458  jmp [lp]
*/
