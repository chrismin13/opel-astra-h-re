// CPageCtrlPanel_WantsKeys @ ram:00057b7c  (54 bytes)

undefined1 CPageCtrlPanel_WantsKeys(void)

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
ram:00057b7c  add -0x4,sp
ram:00057b7e  st.w lp,0x0[sp]
ram:00057b82  jarl 0x0004c130,lp
ram:00057b86  mov r10,r11
ram:00057b88  cmp r0,r11
ram:00057b8a  be 0x00057ba6
ram:00057b8c  ld.w 0x2c[r11],r10
ram:00057b90  ld.h 0x110[r10],r16
ram:00057b94  ld.w 0x114[r10],r15
ram:00057b98  mov 0x57ba4,lp
ram:00057b9e  mov r16,r6
ram:00057ba0  add r11,r6
ram:00057ba2  jmp [r15]
ram:00057ba4  br 0x00057ba8
ram:00057ba6  LAB_ram_00057ba6: mov r11,r10
ram:00057ba8  LAB_ram_00057ba8: ld.w 0x0[sp],lp
ram:00057bac  zxb r10
ram:00057bae  add 0x4,sp
ram:00057bb0  jmp [lp]
*/
