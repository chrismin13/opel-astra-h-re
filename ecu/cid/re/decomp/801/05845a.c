// CPopupCtrlPanel_WantsKeys @ ram:0005845a  (54 bytes)

/* copy of CPageCtrlPanel_WantsKeys (5a10c), same code */

undefined1 CPopupCtrlPanel_WantsKeys(void)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = CCtrlPanel_CurrentItem();
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(iVar2 + 0x2c) + 0x114))
                      (*(short *)(*(int *)(iVar2 + 0x2c) + 0x110) + iVar2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005845a  add -0x4,sp
ram:0005845c  st.w lp,0x0[sp]
ram:00058460  jarl 0x0004c130,lp
ram:00058464  mov r10,r11
ram:00058466  cmp r0,r11
ram:00058468  be 0x00058484
ram:0005846a  ld.w 0x2c[r11],r10
ram:0005846e  ld.h 0x110[r10],r16
ram:00058472  ld.w 0x114[r10],r15
ram:00058476  mov 0x58482,lp
ram:0005847c  mov r16,r6
ram:0005847e  add r11,r6
ram:00058480  jmp [r15]
ram:00058482  br 0x00058486
ram:00058484  LAB_ram_00058484: mov r11,r10
ram:00058486  LAB_ram_00058486: ld.w 0x0[sp],lp
ram:0005848a  zxb r10
ram:0005848c  add 0x4,sp
ram:0005848e  jmp [lp]
*/
