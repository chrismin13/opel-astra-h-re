// InfoTexts_CheckAgeAll @ ram:00050df0  (26 bytes)

undefined1 InfoTexts_CheckAgeAll(void)

{
  undefined1 uVar1;
  
  uVar1 = InfoTexts_CheckAge(&DAT_ram_010a5c00);
  return uVar1;
}


/* ---- disassembly ----
ram:00050df0  add -0x4,sp
ram:00050df2  st.w lp,0x0[sp]
ram:00050df6  mov 0x10a5c00,r6
ram:00050dfc  jarl 0x000508d8,lp
ram:00050e00  ld.w 0x0[sp],lp
ram:00050e04  zxb r10
ram:00050e06  add 0x4,sp
ram:00050e08  jmp [lp]
*/
