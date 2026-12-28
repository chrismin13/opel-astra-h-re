// FUN_ram_0007ebcc @ ram:0007ebcc  (38 bytes)

undefined1 FUN_ram_0007ebcc(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_ram_00073590();
  iVar3 = FUN_ram_00074bee(uVar2);
  uVar1 = FUN_ram_0007bec6(iVar3 + 0xf8);
  return uVar1;
}


/* ---- disassembly ----
ram:0007ebcc  add -0x4,sp
ram:0007ebce  st.w lp,0x0[sp]
ram:0007ebd2  jarl 0x00073590,lp
ram:0007ebd6  mov r10,r6
ram:0007ebd8  jarl 0x00074bee,lp
ram:0007ebdc  movea 0xf8,r10,r6
ram:0007ebe0  jarl 0x0007bec6,lp
ram:0007ebe4  mov r10,r11
ram:0007ebe6  zxb r11
ram:0007ebe8  mov r11,r10
ram:0007ebea  ld.w 0x0[sp],lp
ram:0007ebee  add 0x4,sp
ram:0007ebf0  jmp [lp]
*/
