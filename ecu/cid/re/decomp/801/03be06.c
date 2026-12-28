// Dah_GetPopupOwner @ ram:0003be06  (30 bytes)

/* Function unit that owns the popup area (0 none, 7F = popup covered by a full-screen owner) */

undefined1 Dah_GetPopupOwner(void)

{
  undefined1 uVar1;
  
  uVar1 = CPriorityHandling_GetPopupOwner(&DAT_ram_01088ccc);
  return uVar1;
}


/* ---- disassembly ----
ram:0003be06  add -0x4,sp
ram:0003be08  st.w lp,0x0[sp]
ram:0003be0c  mov 0x1088ccc,r6
ram:0003be12  jarl 0x0003cffe,lp
ram:0003be16  mov r10,r11
ram:0003be18  zxb r11
ram:0003be1a  mov r11,r10
ram:0003be1c  ld.w 0x0[sp],lp
ram:0003be20  add 0x4,sp
ram:0003be22  jmp [lp]
*/
