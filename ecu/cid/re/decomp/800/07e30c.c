// CTimerPage_OnItemSelected @ ram:0007e30c  (224 bytes)

/* 7 start or stop, 8 reset, 9 options page, 0 back, 0xFE main page */

undefined4 CTimerPage_OnItemSelected(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar1 = FuBC_get();
  iVar1 = *(int *)(iVar1 + 0x1c64);
  if (param_2 == '\0') {
    CWodPage_SetCursor(param_1,7);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),3);
    CWodMenu_SetAttribute(*(undefined4 *)(param_1 + 4),0x100);
    CWodMenu_SetOpenEntry(*(undefined4 *)(param_1 + 4),0);
  }
  else if (param_2 == -2) {
    CWodPage_SetCursor(param_1,7);
    uVar2 = FuBC_get();
    FuBC_request_main_page(uVar2);
  }
  else if (param_2 == '\a') {
    if (*(int *)(iVar1 + 0x10) == 0) {
      CBcTimer_Start(iVar1);
    }
    else {
      CBcTimer_Stop(iVar1);
    }
  }
  else if (param_2 == '\b') {
    CBcTimer_Reset(iVar1);
    CWodPage_SetCursor(param_1,7);
  }
  else if (param_2 == '\t') {
    CWodPage_SetCursor(param_1,9);
    iVar1 = FuBC_get();
    FuBC_ShowScreen(iVar1,iVar1 + 0x6e8);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0007e30c  add -0x10,sp
ram:0007e30e  st.w lp,0xc[sp]
ram:0007e312  st.w r27,0x8[sp]
ram:0007e316  st.w r28,0x4[sp]
ram:0007e31a  st.w r29,0x0[sp]
ram:0007e31e  mov r6,r29
ram:0007e320  mov r7,r28
ram:0007e322  zxb r28
ram:0007e324  mov 0x1,r27
ram:0007e326  jarl 0x00071a1c,lp
ram:0007e32a  mov r10,r11
ram:0007e32c  ld.w 0x1c64[r11],r11
ram:0007e330  mov r28,r17
ram:0007e332  cmp r0,r17
ram:0007e334  bne 0x0007e360
ram:0007e336  mov r29,r6
ram:0007e338  mov 0x7,r7
ram:0007e33a  jarl 0x0008d000,lp
ram:0007e33e  ld.w 0x4[r29],r6
ram:0007e342  mov 0x3,r7
ram:0007e344  jarl 0x0008c4e6,lp
ram:0007e348  ld.w 0x4[r29],r6
ram:0007e34c  movea 0x100,r0,r7
ram:0007e350  jarl 0x0008c4ce,lp
ram:0007e354  ld.w 0x4[r29],r6
ram:0007e358  mov 0x0,r7
ram:0007e35a  jarl 0x0008c892,lp
ram:0007e35e  br 0x0007e3d0
ram:0007e360  LAB_ram_0007e360: mov r28,r16
ram:0007e362  addi -0xfe,r16,r0
ram:0007e366  bne 0x0007e37c
ram:0007e368  mov r29,r6
ram:0007e36a  mov 0x7,r7
ram:0007e36c  jarl 0x0008d000,lp
ram:0007e370  jarl 0x00071a1c,lp
ram:0007e374  mov r10,r6
ram:0007e376  jarl 0x00072e74,lp
ram:0007e37a  br 0x0007e3d0
ram:0007e37c  LAB_ram_0007e37c: mov r28,r15
ram:0007e37e  cmp 0x7,r15
ram:0007e380  bne 0x0007e39a
ram:0007e382  ld.w 0x10[r11],r14
ram:0007e386  cmp r0,r14
ram:0007e388  bne 0x0007e392
ram:0007e38a  mov r11,r6
ram:0007e38c  jarl 0x0007d902,lp
ram:0007e390  br 0x0007e3d0
ram:0007e392  LAB_ram_0007e392: mov r11,r6
ram:0007e394  jarl 0x0007d936,lp
ram:0007e398  br 0x0007e3d0
ram:0007e39a  LAB_ram_0007e39a: mov r28,r13
ram:0007e39c  cmp 0x8,r13
ram:0007e39e  bne 0x0007e3b0
ram:0007e3a0  mov r11,r6
ram:0007e3a2  jarl 0x0007d950,lp
ram:0007e3a6  mov r29,r6
ram:0007e3a8  mov 0x7,r7
ram:0007e3aa  jarl 0x0008d000,lp
ram:0007e3ae  br 0x0007e3d0
ram:0007e3b0  LAB_ram_0007e3b0: mov r28,r12
ram:0007e3b2  cmp 0x9,r12
ram:0007e3b4  bne 0x0007e3ce
ram:0007e3b6  mov r29,r6
ram:0007e3b8  mov 0x9,r7
ram:0007e3ba  jarl 0x0008d000,lp
ram:0007e3be  jarl 0x00071a1c,lp
ram:0007e3c2  mov r10,r6
ram:0007e3c4  movea 0x6e8,r10,r7
ram:0007e3c8  jarl 0x000725d0,lp
ram:0007e3cc  br 0x0007e3d0
ram:0007e3ce  LAB_ram_0007e3ce: mov 0x0,r27
ram:0007e3d0  LAB_ram_0007e3d0: mov r27,r11
ram:0007e3d2  zxb r11
ram:0007e3d4  mov r11,r10
ram:0007e3d6  ld.w 0xc[sp],lp
ram:0007e3da  ld.w 0x0[sp],r29
ram:0007e3de  ld.w 0x4[sp],r28
ram:0007e3e2  ld.w 0x8[sp],r27
ram:0007e3e6  addi 0x10,sp,sp
ram:0007e3ea  jmp [lp]
*/
