// InfoTexts_OnTimer @ ram:00050e0a  (74 bytes)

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
ram:00050e0a  add -0x4,sp
ram:00050e0c  st.w lp,0x0[sp]
ram:00050e10  mov 0x10a8f94,r6
ram:00050e16  jarl 0x00050df0,lp
ram:00050e1a  cmp r0,r10
ram:00050e1c  be 0x00050e3c
ram:00050e1e  jarl 0x0004e2ea,lp
ram:00050e22  mov r10,r11
ram:00050e24  ld.w 0x0[r11],r10
ram:00050e28  ld.h 0x40[r10],r16
ram:00050e2c  ld.w 0x44[r10],r15
ram:00050e30  mov 0x50e3c,lp
ram:00050e36  mov r16,r6
ram:00050e38  add r11,r6
ram:00050e3a  jmp [r15]
ram:00050e3c  LAB_ram_00050e3c: mov 0x10a8f94,r6
ram:00050e42  movea 0x1f4,r0,r7
ram:00050e46  mov 0x0,r8
ram:00050e48  jarl 0x00038540,lp
ram:00050e4c  ld.w 0x0[sp],lp
ram:00050e50  add 0x4,sp
ram:00050e52  jmp [lp]
*/
