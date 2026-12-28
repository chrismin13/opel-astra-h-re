// CTimerOptMenu_OnBack @ ram:00082eea  (52 bytes)

/* Leaves the menu level; inferred: read in the code, not tried in the emulator */

undefined4 CTimerOptMenu_OnBack(int param_1)

{
  CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 0x114),0);
  CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 4));
  return 1;
}


/* ---- disassembly ----
ram:00082eea  add -0x8,sp
ram:00082eec  st.w lp,0x4[sp]
ram:00082ef0  st.w r29,0x0[sp]
ram:00082ef4  mov r6,r29
ram:00082ef6  ld.w 0x114[r29],r6
ram:00082efa  mov 0x0,r7
ram:00082efc  jarl 0x0008cf7c,lp
ram:00082f00  ld.w 0x114[r29],r6
ram:00082f04  ld.bu 0x4[r29],r17
ram:00082f08  mov r17,r7
ram:00082f0a  jarl 0x0008d340,lp
ram:00082f0e  mov 0x1,r11
ram:00082f10  mov r11,r10
ram:00082f12  ld.w 0x4[sp],lp
ram:00082f16  ld.w 0x0[sp],r29
ram:00082f1a  add 0x8,sp
ram:00082f1c  jmp [lp]
*/
