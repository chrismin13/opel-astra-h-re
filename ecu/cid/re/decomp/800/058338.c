// CPopupCtrlPanel_WantsKeys @ ram:00058338  (54 bytes)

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
ram:00058338  add -0x4,sp
ram:0005833a  st.w lp,0x0[sp]
ram:0005833e  jarl 0x0004c026,lp
ram:00058342  mov r10,r11
ram:00058344  cmp r0,r11
ram:00058346  be 0x00058362
ram:00058348  ld.w 0x2c[r11],r10
ram:0005834c  ld.h 0x110[r10],r16
ram:00058350  ld.w 0x114[r10],r15
ram:00058354  mov 0x58360,lp
ram:0005835a  mov r16,r6
ram:0005835c  add r11,r6
ram:0005835e  jmp [r15]
ram:00058360  br 0x00058364
ram:00058362  LAB_ram_00058362: mov r11,r10
ram:00058364  LAB_ram_00058364: ld.w 0x0[sp],lp
ram:00058368  zxb r10
ram:0005836a  add 0x4,sp
ram:0005836c  jmp [lp]
*/
