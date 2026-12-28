// FUN_ram_00048cba @ ram:00048cba  (30 bytes)

int FUN_ram_00048cba(void)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_000484fc();
  sVar1 = FUN_ram_0004498c(uVar2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:00048cba  add -0x4,sp
ram:00048cbc  st.w lp,0x0[sp]
ram:00048cc0  jarl 0x000484fc,lp
ram:00048cc4  mov r10,r6
ram:00048cc6  jarl 0x0004498c,lp
ram:00048cca  mov r10,r11
ram:00048ccc  sxh r11
ram:00048cce  mov r11,r10
ram:00048cd0  ld.w 0x0[sp],lp
ram:00048cd4  add 0x4,sp
ram:00048cd6  jmp [lp]
*/
