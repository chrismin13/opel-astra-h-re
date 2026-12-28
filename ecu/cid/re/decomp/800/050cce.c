// InfoTexts_CheckAgeAll @ ram:00050cce  (26 bytes)

undefined1 InfoTexts_CheckAgeAll(void)

{
  undefined1 uVar1;
  
  uVar1 = InfoTexts_CheckAge(&DAT_ram_010a5c00);
  return uVar1;
}


/* ---- disassembly ----
ram:00050cce  add -0x4,sp
ram:00050cd0  st.w lp,0x0[sp]
ram:00050cd4  mov 0x10a5c00,r6
ram:00050cda  jarl 0x000507b6,lp
ram:00050cde  ld.w 0x0[sp],lp
ram:00050ce2  zxb r10
ram:00050ce4  add 0x4,sp
ram:00050ce6  jmp [lp]
*/
