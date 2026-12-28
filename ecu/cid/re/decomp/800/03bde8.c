// Dah_GetPopupOwner @ ram:0003bde8  (30 bytes)

/* Function unit that owns the popup area (0 none, 7F = popup covered by a full-screen owner) */

undefined1 Dah_GetPopupOwner(void)

{
  undefined1 uVar1;
  
  uVar1 = CPriorityHandling_GetPopupOwner(&DAT_ram_01088ccc);
  return uVar1;
}


/* ---- disassembly ----
ram:0003bde8  add -0x4,sp
ram:0003bdea  st.w lp,0x0[sp]
ram:0003bdee  mov 0x1088ccc,r6
ram:0003bdf4  jarl 0x0003cfe0,lp
ram:0003bdf8  mov r10,r11
ram:0003bdfa  zxb r11
ram:0003bdfc  mov r11,r10
ram:0003bdfe  ld.w 0x0[sp],lp
ram:0003be02  add 0x4,sp
ram:0003be04  jmp [lp]
*/
