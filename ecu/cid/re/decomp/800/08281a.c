// CTimerOptPage_OnItemSelected @ ram:0008281a  (108 bytes)

/* 0 back to the timer page, 0xFE main page, 6-8 choose the mode */

undefined1 CTimerOptPage_OnItemSelected(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == '\0') {
    iVar2 = FuBC_get();
    FuBC_ShowScreen(iVar2,iVar2 + 0x1c6c);
    uVar1 = 1;
  }
  else if (param_2 == -2) {
    uVar3 = FuBC_get();
    FuBC_request_main_page(uVar3);
    uVar1 = 1;
  }
  else {
    CTimerOptPage_SetMode(param_1,param_2);
    uVar1 = CWodPage_OnItemSelected(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008281a  add -0xc,sp
ram:0008281c  st.w lp,0x8[sp]
ram:00082820  st.w r28,0x4[sp]
ram:00082824  st.w r29,0x0[sp]
ram:00082828  mov r6,r28
ram:0008282a  mov r7,r29
ram:0008282c  zxb r29
ram:0008282e  mov r29,r17
ram:00082830  cmp r0,r17
ram:00082832  bne 0x00082846
ram:00082834  jarl 0x00071a1c,lp
ram:00082838  mov r10,r6
ram:0008283a  movea 0x1c6c,r10,r7
ram:0008283e  jarl 0x000725d0,lp
ram:00082842  mov 0x1,r11
ram:00082844  br 0x00082874
ram:00082846  LAB_ram_00082846: mov r29,r16
ram:00082848  addi -0xfe,r16,r0
ram:0008284c  bne 0x0008285c
ram:0008284e  jarl 0x00071a1c,lp
ram:00082852  mov r10,r6
ram:00082854  jarl 0x00072e74,lp
ram:00082858  mov 0x1,r11
ram:0008285a  br 0x00082874
ram:0008285c  LAB_ram_0008285c: mov r28,r6
ram:0008285e  mov r29,r15
ram:00082860  mov r15,r7
ram:00082862  jarl 0x0008289e,lp
ram:00082866  mov r28,r6
ram:00082868  mov r29,r14
ram:0008286a  mov r14,r7
ram:0008286c  jarl 0x0008d2b8,lp
ram:00082870  mov r10,r11
ram:00082872  zxb r11
ram:00082874  LAB_ram_00082874: mov r11,r10
ram:00082876  ld.w 0x8[sp],lp
ram:0008287a  ld.w 0x0[sp],r29
ram:0008287e  ld.w 0x4[sp],r28
ram:00082882  add 0xc,sp
ram:00082884  jmp [lp]
*/
