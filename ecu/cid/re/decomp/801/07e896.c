// CTimerPage_OnItemSelected @ ram:0007e896  (224 bytes)

/* 7 start or stop, 8 reset, 9 options page, 0 back, 0xFE main page */

undefined4 CTimerPage_OnItemSelected(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar1 = FuBC_get();
  iVar1 = *(int *)(iVar1 + 0x1e30);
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
    FuBC_ShowScreen(iVar1,iVar1 + 0x80c);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0007e896  add -0x10,sp
ram:0007e898  st.w lp,0xc[sp]
ram:0007e89c  st.w r27,0x8[sp]
ram:0007e8a0  st.w r28,0x4[sp]
ram:0007e8a4  st.w r29,0x0[sp]
ram:0007e8a8  mov r6,r29
ram:0007e8aa  mov r7,r28
ram:0007e8ac  zxb r28
ram:0007e8ae  mov 0x1,r27
ram:0007e8b0  jarl 0x00071dc2,lp
ram:0007e8b4  mov r10,r11
ram:0007e8b6  ld.w 0x1e30[r11],r11
ram:0007e8ba  mov r28,r17
ram:0007e8bc  cmp r0,r17
ram:0007e8be  bne 0x0007e8ea
ram:0007e8c0  mov r29,r6
ram:0007e8c2  mov 0x7,r7
ram:0007e8c4  jarl 0x0008daae,lp
ram:0007e8c8  ld.w 0x4[r29],r6
ram:0007e8cc  mov 0x3,r7
ram:0007e8ce  jarl 0x0008cf94,lp
ram:0007e8d2  ld.w 0x4[r29],r6
ram:0007e8d6  movea 0x100,r0,r7
ram:0007e8da  jarl 0x0008cf7c,lp
ram:0007e8de  ld.w 0x4[r29],r6
ram:0007e8e2  mov 0x0,r7
ram:0007e8e4  jarl 0x0008d340,lp
ram:0007e8e8  br 0x0007e95a
ram:0007e8ea  LAB_ram_0007e8ea: mov r28,r16
ram:0007e8ec  addi -0xfe,r16,r0
ram:0007e8f0  bne 0x0007e906
ram:0007e8f2  mov r29,r6
ram:0007e8f4  mov 0x7,r7
ram:0007e8f6  jarl 0x0008daae,lp
ram:0007e8fa  jarl 0x00071dc2,lp
ram:0007e8fe  mov r10,r6
ram:0007e900  jarl 0x000732d4,lp
ram:0007e904  br 0x0007e95a
ram:0007e906  LAB_ram_0007e906: mov r28,r15
ram:0007e908  cmp 0x7,r15
ram:0007e90a  bne 0x0007e924
ram:0007e90c  ld.w 0x10[r11],r14
ram:0007e910  cmp r0,r14
ram:0007e912  bne 0x0007e91c
ram:0007e914  mov r11,r6
ram:0007e916  jarl 0x0007de8c,lp
ram:0007e91a  br 0x0007e95a
ram:0007e91c  LAB_ram_0007e91c: mov r11,r6
ram:0007e91e  jarl 0x0007dec0,lp
ram:0007e922  br 0x0007e95a
ram:0007e924  LAB_ram_0007e924: mov r28,r13
ram:0007e926  cmp 0x8,r13
ram:0007e928  bne 0x0007e93a
ram:0007e92a  mov r11,r6
ram:0007e92c  jarl 0x0007deda,lp
ram:0007e930  mov r29,r6
ram:0007e932  mov 0x7,r7
ram:0007e934  jarl 0x0008daae,lp
ram:0007e938  br 0x0007e95a
ram:0007e93a  LAB_ram_0007e93a: mov r28,r12
ram:0007e93c  cmp 0x9,r12
ram:0007e93e  bne 0x0007e958
ram:0007e940  mov r29,r6
ram:0007e942  mov 0x9,r7
ram:0007e944  jarl 0x0008daae,lp
ram:0007e948  jarl 0x00071dc2,lp
ram:0007e94c  mov r10,r6
ram:0007e94e  movea 0x80c,r10,r7
ram:0007e952  jarl 0x00072a30,lp
ram:0007e956  br 0x0007e95a
ram:0007e958  LAB_ram_0007e958: mov 0x0,r27
ram:0007e95a  LAB_ram_0007e95a: mov r27,r11
ram:0007e95c  zxb r11
ram:0007e95e  mov r11,r10
ram:0007e960  ld.w 0xc[sp],lp
ram:0007e964  ld.w 0x0[sp],r29
ram:0007e968  ld.w 0x4[sp],r28
ram:0007e96c  ld.w 0x8[sp],r27
ram:0007e970  addi 0x10,sp,sp
ram:0007e974  jmp [lp]
*/
