// InfoTexts_OnTimer @ ram:00050ce8  (74 bytes)

void InfoTexts_OnTimer(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = InfoTexts_CheckAgeAll(&g_info_texts);
  if (iVar1 != 0) {
    piVar2 = (int *)CDisplayManager_Get();
    (**(code **)(*piVar2 + 0x44))((int)*(short *)(*piVar2 + 0x40) + (int)piVar2);
  }
  TimerObj_start(&g_info_texts,500,0);
  return;
}


/* ---- disassembly ----
ram:00050ce8  add -0x4,sp
ram:00050cea  st.w lp,0x0[sp]
ram:00050cee  mov 0x10a8e68,r6
ram:00050cf4  jarl 0x00050cce,lp
ram:00050cf8  cmp r0,r10
ram:00050cfa  be 0x00050d1a
ram:00050cfc  jarl 0x0004e1e0,lp
ram:00050d00  mov r10,r11
ram:00050d02  ld.w 0x0[r11],r10
ram:00050d06  ld.h 0x40[r10],r16
ram:00050d0a  ld.w 0x44[r10],r15
ram:00050d0e  mov 0x50d1a,lp
ram:00050d14  mov r16,r6
ram:00050d16  add r11,r6
ram:00050d18  jmp [r15]
ram:00050d1a  LAB_ram_00050d1a: mov 0x10a8e68,r6
ram:00050d20  movea 0x1f4,r0,r7
ram:00050d24  mov 0x0,r8
ram:00050d26  jarl 0x0003852e,lp
ram:00050d2a  ld.w 0x0[sp],lp
ram:00050d2e  add 0x4,sp
ram:00050d30  jmp [lp]
*/
