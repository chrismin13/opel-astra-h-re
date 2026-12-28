// FUN_ram_00048cc4 @ ram:00048cc4  (30 bytes)

int FUN_ram_00048cc4(void)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_00048506();
  sVar1 = FUN_ram_00044adc(uVar2);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:00048cc4  add -0x4,sp
ram:00048cc6  st.w lp,0x0[sp]
ram:00048cca  jarl 0x00048506,lp
ram:00048cce  mov r10,r6
ram:00048cd0  jarl 0x00044adc,lp
ram:00048cd4  mov r10,r11
ram:00048cd6  sxh r11
ram:00048cd8  mov r11,r10
ram:00048cda  ld.w 0x0[sp],lp
ram:00048cde  add 0x4,sp
ram:00048ce0  jmp [lp]
*/
