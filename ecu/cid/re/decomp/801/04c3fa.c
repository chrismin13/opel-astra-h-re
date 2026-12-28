// CCtrlPanel_SetCursor @ ram:0004c3fa  (214 bytes)

/* 0 Return, FE Main, FF leave (not allowed for a new page/menu), too high = last selectable
   control; warns if Return/Main are switched off */

void CCtrlPanel_SetCursor(int param_1,ushort param_2,char param_3)

{
  byte bVar1;
  undefined4 uVar2;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0xff) {
    if (param_3 == '\0') {
      CCtrlPanel_CursorForward(param_1,0);
    }
    else {
      *(undefined2 *)(param_1 + 0x17e) = 0;
      CCtrlPanel_CursorForward(param_1,0);
      uVar2 = CDisplayManager_GetLog();
      log_begin_module(uVar2,2);
      log_printf(
                "WOD frame Change Page or Change Menu is not allowed to use cursor position \'Leave cursor were it is\'"
                );
    }
  }
  else if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x17e) = 0;
    CCtrlPanel_CursorForward(param_1,0);
    if (*(char *)(param_1 + 0x180) != '\0') {
      uVar2 = CDisplayManager_GetLog();
      log_begin_module(uVar2,2);
      log_printf("WOD frame with Cursorpositon 0x%X is not ok when control panel has been configured with \'RETURN\' switched off"
                 ,0);
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x17d);
    if (param_2 == 0xfe) {
      *(ushort *)(param_1 + 0x17e) = bVar1 - 1;
      CCtrlPanel_CursorBack();
      if (*(char *)(param_1 + 0x181) != '\0') {
        uVar2 = CDisplayManager_GetLog();
        log_begin_module(uVar2,2);
        log_printf("WOD frame with Cursorpositon 0x%X is not ok when page control panel has been configured with \'MAIN\' switched off"
                   ,0xfe);
      }
    }
    else if (param_2 < bVar1) {
      *(ushort *)(param_1 + 0x17e) = param_2;
      CCtrlPanel_CursorForward(param_1,0);
    }
    else {
      *(ushort *)(param_1 + 0x17e) = bVar1 - 1;
      CCtrlPanel_CursorBack();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004c3fa  add -0xc,sp
ram:0004c3fc  st.w lp,0x8[sp]
ram:0004c400  st.w r28,0x4[sp]
ram:0004c404  st.w r29,0x0[sp]
ram:0004c408  mov r7,r29
ram:0004c40a  zxb r29
ram:0004c40c  zxb r8
ram:0004c40e  mov r6,r28
ram:0004c410  mov 0x0,r7
ram:0004c412  addi -0xff,r29,r0
ram:0004c416  bne 0x0004c442
ram:0004c418  cmp r0,r8
ram:0004c41a  bne 0x0004c422
ram:0004c41c  jarl 0x0004c034,lp
ram:0004c420  br 0x0004c4c0
ram:0004c422  LAB_ram_0004c422: st.h r0,0x17e[r28]
ram:0004c426  jarl 0x0004c034,lp
ram:0004c42a  jarl 0x0004e368,lp
ram:0004c42e  mov r10,r6
ram:0004c430  mov 0x2,r7
ram:0004c432  jarl 0x0002e1d4,lp
ram:0004c436  mov 0xc8160,r6
ram:0004c43c  jarl 0x0002e230,lp
ram:0004c440  br 0x0004c4c0
ram:0004c442  LAB_ram_0004c442: cmp r0,r29
ram:0004c444  bne 0x0004c470
ram:0004c446  st.h r29,0x17e[r28]
ram:0004c44a  jarl 0x0004c034,lp
ram:0004c44e  ld.bu 0x180[r28],r14
ram:0004c452  cmp r0,r14
ram:0004c454  be 0x0004c4c0
ram:0004c456  jarl 0x0004e368,lp
ram:0004c45a  mov r10,r6
ram:0004c45c  mov 0x2,r7
ram:0004c45e  jarl 0x0002e1d4,lp
ram:0004c462  mov r29,r7
ram:0004c464  mov 0xc81c8,r6
ram:0004c46a  jarl 0x0002e230,lp
ram:0004c46e  br 0x0004c4c0
ram:0004c470  LAB_ram_0004c470: ld.bu 0x17d[r28],r13
ram:0004c474  addi -0xfe,r29,r0
ram:0004c478  bne 0x0004c4a8
ram:0004c47a  addi -0x1,r13,r11
ram:0004c47e  st.h r11,0x17e[r28]
ram:0004c482  jarl 0x0004bf52,lp
ram:0004c486  ld.bu 0x181[r28],r17
ram:0004c48a  cmp r0,r17
ram:0004c48c  be 0x0004c4c0
ram:0004c48e  jarl 0x0004e368,lp
ram:0004c492  mov r10,r6
ram:0004c494  mov 0x2,r7
ram:0004c496  jarl 0x0002e1d4,lp
ram:0004c49a  mov r29,r7
ram:0004c49c  mov 0xc8238,r6
ram:0004c4a2  jarl 0x0002e230,lp
ram:0004c4a6  br 0x0004c4c0
ram:0004c4a8  LAB_ram_0004c4a8: cmp r13,r29
ram:0004c4aa  bc 0x0004c4b8
ram:0004c4ac  add -0x1,r13
ram:0004c4ae  st.h r13,0x17e[r28]
ram:0004c4b2  jarl 0x0004bf52,lp
ram:0004c4b6  br 0x0004c4c0
ram:0004c4b8  LAB_ram_0004c4b8: st.h r29,0x17e[r28]
ram:0004c4bc  jarl 0x0004c034,lp
ram:0004c4c0  LAB_ram_0004c4c0: ld.w 0x4[sp],r28
ram:0004c4c4  ld.w 0x0[sp],r29
ram:0004c4c8  ld.w 0x8[sp],lp
ram:0004c4cc  add 0xc,sp
ram:0004c4ce  jmp [lp]
*/
