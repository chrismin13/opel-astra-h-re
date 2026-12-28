// CTimerOptPage_OnItemSelected @ ram:000832c8  (108 bytes)

/* 0 back to the timer page, 0xFE main page, 6-8 choose the mode */

undefined1 CTimerOptPage_OnItemSelected(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == '\0') {
    iVar2 = FuBC_get();
    FuBC_ShowScreen(iVar2,iVar2 + 0x1e38);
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
ram:000832c8  add -0xc,sp
ram:000832ca  st.w lp,0x8[sp]
ram:000832ce  st.w r28,0x4[sp]
ram:000832d2  st.w r29,0x0[sp]
ram:000832d6  mov r6,r28
ram:000832d8  mov r7,r29
ram:000832da  zxb r29
ram:000832dc  mov r29,r17
ram:000832de  cmp r0,r17
ram:000832e0  bne 0x000832f4
ram:000832e2  jarl 0x00071dc2,lp
ram:000832e6  mov r10,r6
ram:000832e8  movea 0x1e38,r10,r7
ram:000832ec  jarl 0x00072a30,lp
ram:000832f0  mov 0x1,r11
ram:000832f2  br 0x00083322
ram:000832f4  LAB_ram_000832f4: mov r29,r16
ram:000832f6  addi -0xfe,r16,r0
ram:000832fa  bne 0x0008330a
ram:000832fc  jarl 0x00071dc2,lp
ram:00083300  mov r10,r6
ram:00083302  jarl 0x000732d4,lp
ram:00083306  mov 0x1,r11
ram:00083308  br 0x00083322
ram:0008330a  LAB_ram_0008330a: mov r28,r6
ram:0008330c  mov r29,r15
ram:0008330e  mov r15,r7
ram:00083310  jarl 0x0008334c,lp
ram:00083314  mov r28,r6
ram:00083316  mov r29,r14
ram:00083318  mov r14,r7
ram:0008331a  jarl 0x0008dd66,lp
ram:0008331e  mov r10,r11
ram:00083320  zxb r11
ram:00083322  LAB_ram_00083322: mov r11,r10
ram:00083324  ld.w 0x8[sp],lp
ram:00083328  ld.w 0x0[sp],r29
ram:0008332c  ld.w 0x4[sp],r28
ram:00083330  add 0xc,sp
ram:00083332  jmp [lp]
*/
