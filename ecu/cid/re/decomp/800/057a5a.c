// CPageCtrlPanel_WantsKeys @ ram:00057a5a  (54 bytes)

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
ram:00057a5a  add -0x4,sp
ram:00057a5c  st.w lp,0x0[sp]
ram:00057a60  jarl 0x0004c026,lp
ram:00057a64  mov r10,r11
ram:00057a66  cmp r0,r11
ram:00057a68  be 0x00057a84
ram:00057a6a  ld.w 0x2c[r11],r10
ram:00057a6e  ld.h 0x110[r10],r16
ram:00057a72  ld.w 0x114[r10],r15
ram:00057a76  mov 0x57a82,lp
ram:00057a7c  mov r16,r6
ram:00057a7e  add r11,r6
ram:00057a80  jmp [r15]
ram:00057a82  br 0x00057a86
ram:00057a84  LAB_ram_00057a84: mov r11,r10
ram:00057a86  LAB_ram_00057a86: ld.w 0x0[sp],lp
ram:00057a8a  zxb r10
ram:00057a8c  add 0x4,sp
ram:00057a8e  jmp [lp]
*/
