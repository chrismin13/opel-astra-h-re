// CCtrlPanel_SetCursor @ ram:0004c2f0  (214 bytes)

/* 0 Return, FE Main, FF leave (not allowed for a new page/menu), too high = last selectable
   control; warns if Return/Main are switched off */

void CCtrlPanel_SetCursor(int param_1,ushort param_2,char param_3)

{
  byte bVar1;
  undefined4 uVar2;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0xff) {
    if (param_3 == '\0') {
      CCtrlPanel_CursorBack();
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
ram:0004c2f0  add -0xc,sp
ram:0004c2f2  st.w lp,0x8[sp]
ram:0004c2f6  st.w r28,0x4[sp]
ram:0004c2fa  st.w r29,0x0[sp]
ram:0004c2fe  mov r7,r29
ram:0004c300  zxb r29
ram:0004c302  zxb r8
ram:0004c304  mov r6,r28
ram:0004c306  mov 0x0,r7
ram:0004c308  addi -0xff,r29,r0
ram:0004c30c  bne 0x0004c338
ram:0004c30e  cmp r0,r8
ram:0004c310  bne 0x0004c318
ram:0004c312  jarl 0x0004be48,lp
ram:0004c316  br 0x0004c3b6
ram:0004c318  LAB_ram_0004c318: st.h r0,0x17e[r28]
ram:0004c31c  jarl 0x0004bf2a,lp
ram:0004c320  jarl 0x0004e25e,lp
ram:0004c324  mov r10,r6
ram:0004c326  mov 0x2,r7
ram:0004c328  jarl 0x0002e1c2,lp
ram:0004c32c  mov 0xc7224,r6
ram:0004c332  jarl 0x0002e21e,lp
ram:0004c336  br 0x0004c3b6
ram:0004c338  LAB_ram_0004c338: cmp r0,r29
ram:0004c33a  bne 0x0004c366
ram:0004c33c  st.h r29,0x17e[r28]
ram:0004c340  jarl 0x0004bf2a,lp
ram:0004c344  ld.bu 0x180[r28],r14
ram:0004c348  cmp r0,r14
ram:0004c34a  be 0x0004c3b6
ram:0004c34c  jarl 0x0004e25e,lp
ram:0004c350  mov r10,r6
ram:0004c352  mov 0x2,r7
ram:0004c354  jarl 0x0002e1c2,lp
ram:0004c358  mov r29,r7
ram:0004c35a  mov 0xc728c,r6
ram:0004c360  jarl 0x0002e21e,lp
ram:0004c364  br 0x0004c3b6
ram:0004c366  LAB_ram_0004c366: ld.bu 0x17d[r28],r13
ram:0004c36a  addi -0xfe,r29,r0
ram:0004c36e  bne 0x0004c39e
ram:0004c370  addi -0x1,r13,r11
ram:0004c374  st.h r11,0x17e[r28]
ram:0004c378  jarl 0x0004be48,lp
ram:0004c37c  ld.bu 0x181[r28],r17
ram:0004c380  cmp r0,r17
ram:0004c382  be 0x0004c3b6
ram:0004c384  jarl 0x0004e25e,lp
ram:0004c388  mov r10,r6
ram:0004c38a  mov 0x2,r7
ram:0004c38c  jarl 0x0002e1c2,lp
ram:0004c390  mov r29,r7
ram:0004c392  mov 0xc72fc,r6
ram:0004c398  jarl 0x0002e21e,lp
ram:0004c39c  br 0x0004c3b6
ram:0004c39e  LAB_ram_0004c39e: cmp r13,r29
ram:0004c3a0  bc 0x0004c3ae
ram:0004c3a2  add -0x1,r13
ram:0004c3a4  st.h r13,0x17e[r28]
ram:0004c3a8  jarl 0x0004be48,lp
ram:0004c3ac  br 0x0004c3b6
ram:0004c3ae  LAB_ram_0004c3ae: st.h r29,0x17e[r28]
ram:0004c3b2  jarl 0x0004bf2a,lp
ram:0004c3b6  LAB_ram_0004c3b6: ld.w 0x4[sp],r28
ram:0004c3ba  ld.w 0x0[sp],r29
ram:0004c3be  ld.w 0x8[sp],lp
ram:0004c3c2  add 0xc,sp
ram:0004c3c4  jmp [lp]
*/
