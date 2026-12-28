// FUN_ram_0003db9c @ ram:0003db9c  (68 bytes)

void FUN_ram_0003db9c(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("New P-CDO CPS timeout, remove P-CDO\n");
  FUN_ram_0003e9c0(&DAT_ram_01008688,3,0);
  DAT_ram_01008824 = 0;
  FUN_ram_0003d814(&DAT_ram_010084f0);
  return;
}


/* ---- disassembly ----
ram:0003db9c  add -0x4,sp
ram:0003db9e  st.w lp,0x0[sp]
ram:0003dba2  jarl 0x0003c7e0,lp
ram:0003dba6  mov r10,r6
ram:0003dba8  mov 0x8,r7
ram:0003dbaa  jarl 0x0002ed06,lp
ram:0003dbae  mov 0xca4e4,r6
ram:0003dbb4  jarl 0x0002ed62,lp
ram:0003dbb8  mov 0x1008688,r6
ram:0003dbbe  mov 0x3,r7
ram:0003dbc0  mov 0x0,r8
ram:0003dbc2  jarl 0x0003e9c0,lp
ram:0003dbc6  movhi 0x101,r0,r1
ram:0003dbca  st.b r0,-0x77dc[r1]
ram:0003dbce  mov 0x10084f0,r6
ram:0003dbd4  jarl 0x0003d814,lp
ram:0003dbd8  ld.w 0x0[sp],lp
ram:0003dbdc  add 0x4,sp
ram:0003dbde  jmp [lp]
*/
