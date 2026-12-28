// CWodMenuEntry_SetPage @ ram:0008c3c2  (36 bytes)

/* Links a page to the entry */

void CWodMenuEntry_SetPage(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x110) = param_2;
  CWodPage_SetEntryBit(*(undefined4 *)(param_1 + 0x110),*(undefined1 *)(param_1 + 4));
  return;
}


/* ---- disassembly ----
ram:0008c3c2  add -0x4,sp
ram:0008c3c4  st.w lp,0x0[sp]
ram:0008c3c8  mov r6,r10
ram:0008c3ca  mov r7,r11
ram:0008c3cc  st.w r11,0x110[r10]
ram:0008c3d0  ld.w 0x110[r10],r6
ram:0008c3d4  ld.bu 0x4[r10],r17
ram:0008c3d8  mov r17,r7
ram:0008c3da  jarl 0x0008cfc0,lp
ram:0008c3de  ld.w 0x0[sp],lp
ram:0008c3e2  add 0x4,sp
ram:0008c3e4  jmp [lp]
*/
