// FUN_ram_00049ad8 @ ram:00049ad8  (30 bytes)

int FUN_ram_00049ad8(void)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_00048e02();
  sVar1 = FUN_ram_00043d7e(uVar2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:00049ad8  add -0x4,sp
ram:00049ada  st.w lp,0x0[sp]
ram:00049ade  jarl 0x00048e02,lp
ram:00049ae2  mov r10,r6
ram:00049ae4  jarl 0x00043d7e,lp
ram:00049ae8  mov r10,r11
ram:00049aea  sxh r11
ram:00049aec  mov r11,r10
ram:00049aee  ld.w 0x0[sp],lp
ram:00049af2  add 0x4,sp
ram:00049af4  jmp [lp]
*/
