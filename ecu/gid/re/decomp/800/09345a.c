// FUN_ram_0009345a @ ram:0009345a  (56 bytes)

void FUN_ram_0009345a(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FuMain_get();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("CFuMain::OnShutdownTimeout:");
  FUN_ram_0003a638(0x8c,0,0);
  return;
}


/* ---- disassembly ----
ram:0009345a  add -0x4,sp
ram:0009345c  st.w lp,0x0[sp]
ram:00093460  jarl 0x00092770,lp
ram:00093464  ld.w 0x5c[r10],r6
ram:00093468  jarl 0x0002ec72,lp
ram:0009346c  mov r10,r6
ram:0009346e  mov 0x8,r7
ram:00093470  jarl 0x0002ed06,lp
ram:00093474  mov 0xd939c,r6
ram:0009347a  jarl 0x0002ed62,lp
ram:0009347e  movea 0x8c,r0,r6
ram:00093482  mov 0x0,r7
ram:00093484  mov 0x0,r8
ram:00093486  jarl 0x0003a638,lp
ram:0009348a  ld.w 0x0[sp],lp
ram:0009348e  add 0x4,sp
ram:00093490  jmp [lp]
*/
