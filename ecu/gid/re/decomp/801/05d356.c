// FUN_ram_0005d356 @ ram:0005d356  (42 bytes)

void FUN_ram_0005d356(undefined4 param_1)

{
  int iVar1;
  
  FUN_ram_0005cd8a();
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004d9ea(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005d356  add -0x8,sp
ram:0005d358  st.w lp,0x4[sp]
ram:0005d35c  st.w r29,0x0[sp]
ram:0005d360  mov r6,r29
ram:0005d362  jarl 0x0005cd8a,lp
ram:0005d366  jarl 0x00050760,lp
ram:0005d36a  movea 0x4,r10,r6
ram:0005d36e  mov r29,r7
ram:0005d370  jarl 0x0004d9ea,lp
ram:0005d374  ld.w 0x0[sp],r29
ram:0005d378  ld.w 0x4[sp],lp
ram:0005d37c  add 0x8,sp
ram:0005d37e  jmp [lp]
*/
