// CWodMenuEntry_SetPage @ ram:0008ce70  (36 bytes)

/* Links a page to the entry */

void CWodMenuEntry_SetPage(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x110) = param_2;
  CWodPage_SetEntryBit(*(undefined4 *)(param_1 + 0x110),*(undefined1 *)(param_1 + 4));
  return;
}


/* ---- disassembly ----
ram:0008ce70  add -0x4,sp
ram:0008ce72  st.w lp,0x0[sp]
ram:0008ce76  mov r6,r10
ram:0008ce78  mov r7,r11
ram:0008ce7a  st.w r11,0x110[r10]
ram:0008ce7e  ld.w 0x110[r10],r6
ram:0008ce82  ld.bu 0x4[r10],r17
ram:0008ce86  mov r17,r7
ram:0008ce88  jarl 0x0008da6e,lp
ram:0008ce8c  ld.w 0x0[sp],lp
ram:0008ce90  add 0x4,sp
ram:0008ce92  jmp [lp]
*/
