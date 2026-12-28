// CTimerOptMenu_OnBack @ ram:0008243c  (52 bytes)

/* Leaves the menu level; inferred: read in the code, not tried in the emulator */

undefined4 CTimerOptMenu_OnBack(int param_1)

{
  CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 0x114),0);
  CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 4));
  return 1;
}


/* ---- disassembly ----
ram:0008243c  add -0x8,sp
ram:0008243e  st.w lp,0x4[sp]
ram:00082442  st.w r29,0x0[sp]
ram:00082446  mov r6,r29
ram:00082448  ld.w 0x114[r29],r6
ram:0008244c  mov 0x0,r7
ram:0008244e  jarl 0x0008c4ce,lp
ram:00082452  ld.w 0x114[r29],r6
ram:00082456  ld.bu 0x4[r29],r17
ram:0008245a  mov r17,r7
ram:0008245c  jarl 0x0008c892,lp
ram:00082460  mov 0x1,r11
ram:00082462  mov r11,r10
ram:00082464  ld.w 0x4[sp],lp
ram:00082468  ld.w 0x0[sp],r29
ram:0008246c  add 0x8,sp
ram:0008246e  jmp [lp]
*/
