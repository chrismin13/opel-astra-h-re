// FUN_ram_00042f26 @ ram:00042f26  (30 bytes)

undefined4 FUN_ram_00042f26(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00042782();
  uVar2 = FUN_ram_000482d6(iVar1 + 0x90);
  return uVar2;
}


/* ---- disassembly ----
ram:00042f26  add -0x4,sp
ram:00042f28  st.w lp,0x0[sp]
ram:00042f2c  jarl 0x00042782,lp
ram:00042f30  movea 0x90,r10,r6
ram:00042f34  jarl 0x000482d6,lp
ram:00042f38  mov r10,r11
ram:00042f3a  mov r11,r10
ram:00042f3c  ld.w 0x0[sp],lp
ram:00042f40  add 0x4,sp
ram:00042f42  jmp [lp]
*/
