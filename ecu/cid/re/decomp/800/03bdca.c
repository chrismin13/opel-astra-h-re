// Dah_GetMainOwner @ ram:0003bdca  (30 bytes)

/* Function unit that owns the main area */

undefined1 Dah_GetMainOwner(void)

{
  undefined1 uVar1;
  
  uVar1 = CPriorityHandling_GetMainOwner(&DAT_ram_01088ccc);
  return uVar1;
}


/* ---- disassembly ----
ram:0003bdca  add -0x4,sp
ram:0003bdcc  st.w lp,0x0[sp]
ram:0003bdd0  mov 0x1088ccc,r6
ram:0003bdd6  jarl 0x0003cfd4,lp
ram:0003bdda  mov r10,r11
ram:0003bddc  zxb r11
ram:0003bdde  mov r11,r10
ram:0003bde0  ld.w 0x0[sp],lp
ram:0003bde4  add 0x4,sp
ram:0003bde6  jmp [lp]
*/
