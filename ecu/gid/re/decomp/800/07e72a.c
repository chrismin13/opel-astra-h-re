// FUN_ram_0007e72a @ ram:0007e72a  (38 bytes)

undefined1 FUN_ram_0007e72a(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_ram_000732d2();
  iVar3 = FUN_ram_00074876(uVar2);
  uVar1 = FUN_ram_0007ba24(iVar3 + 0xf8);
  return uVar1;
}


/* ---- disassembly ----
ram:0007e72a  add -0x4,sp
ram:0007e72c  st.w lp,0x0[sp]
ram:0007e730  jarl 0x000732d2,lp
ram:0007e734  mov r10,r6
ram:0007e736  jarl 0x00074876,lp
ram:0007e73a  movea 0xf8,r10,r6
ram:0007e73e  jarl 0x0007ba24,lp
ram:0007e742  mov r10,r11
ram:0007e744  zxb r11
ram:0007e746  mov r11,r10
ram:0007e748  ld.w 0x0[sp],lp
ram:0007e74c  add 0x4,sp
ram:0007e74e  jmp [lp]
*/
