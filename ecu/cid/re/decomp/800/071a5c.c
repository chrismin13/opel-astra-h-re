// FuBC_on_message @ ram:00071a5c  (1362 bytes)

/* Message handler: 100 ms alarm calculates everything, every 10th time the open screen is
   refreshed; 0x7B test mode, 0xFD/0xFE/0xFF ice warning, 0x106-0x108 range warning, 0x10D tyre
   pressure, 0x111-0x113 rolling counters */

uint FuBC_on_message(uint param_1,int *param_2,char param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < 0xfc) {
    if (param_1 < 0x70) {
      if (param_1 == 0x19) {
        uVar2 = os_current_task();
        alarm_set(0x19,100,uVar2);
        uVar2 = FuBC_get();
        FuBC_execute(uVar2);
        DAT_ram_01082790 = DAT_ram_01082790 + 1;
        if ((uint)DAT_ram_01082790 % 10 != 0) {
          return (uint)DAT_ram_01082790;
        }
        uVar2 = FuBC_get();
        uVar3 = FuBC_update_screen(uVar2);
        DAT_ram_01082790 = 0;
        return uVar3;
      }
      if (param_1 == 0x26) {
        if (*param_2 == 4) {
          uVar2 = FuBC_get();
          uVar3 = CFuBase_HandleBaseMessage(uVar2,0x26,param_2,param_3);
          return uVar3;
        }
        uVar2 = FuBC_get();
        uVar3 = FuBC_LeaveTestPages(uVar2);
        return uVar3;
      }
      if (param_1 == 0x53) {
        uVar2 = FuBC_get();
        uVar3 = CFuBase_HandleBaseMessage(uVar2,0x4e,param_2,param_3);
        return uVar3;
      }
      if (param_1 == 100) {
        uVar2 = FuBC_get();
        uVar3 = CFuBase_HandleBaseMessage(uVar2,0x5f,param_2,param_3);
        return uVar3;
      }
    }
    else if (param_1 < 0xa9) {
      if (param_1 == 0x70) {
        uVar2 = FuBC_get();
        uVar3 = CFuBase_HandleBaseMessage(uVar2,0x70,param_2,param_3);
        return uVar3;
      }
      if (param_1 == 0x7b) {
        uVar3 = FuBC_get();
        *(char *)(uVar3 + 0x8c08) = (char)*param_2;
        *(undefined4 *)(uVar3 + 0x8c0c) = 0;
        return uVar3;
      }
      if (param_1 == 0x9e) {
        uVar2 = FuBC_get();
        uVar3 = FuBC_OnSettingsChanged(uVar2);
        return uVar3;
      }
      if (param_1 == 0xa8) {
        iVar4 = FuBC_get();
        *(undefined1 *)(*(int *)(iVar4 + 0x1c64) + 0x1c) = 1;
        iVar4 = FuBC_get();
        uVar3 = COutsideAirTemperature_MSG_CD_DELETE_TIMER(*(undefined4 *)(iVar4 + 0x1a0),1);
        return uVar3;
      }
    }
    else {
      if (param_1 == 0xa9) {
        iVar4 = FuBC_get();
        *(undefined1 *)(*(int *)(iVar4 + 0x1c64) + 0x1c) = 0;
        iVar4 = FuBC_get();
        OAT_SetIceAcknowledged(*(undefined4 *)(iVar4 + 0x1a0),0);
        iVar4 = FuBC_get();
        uVar3 = COutsideAirTemperature_MSG_CD_DELETE_TIMER(*(undefined4 *)(iVar4 + 0x1a0),0);
        return uVar3;
      }
      if (param_1 == 0xd8) {
        iVar4 = FuBC_get();
        uVar3 = OAT_HandleSetSnoozeResponse(*(undefined4 *)(iVar4 + 0x1a0),param_2);
        return uVar3;
      }
      if (param_1 == 0xdd) {
        iVar4 = FuBC_get();
        uVar3 = COutsideAirTemperature_HandleTimerNotification
                          (*(undefined4 *)(iVar4 + 0x1a0),param_2);
        return uVar3;
      }
      if (param_1 == 0xe5) {
        uVar2 = FuBC_get();
        FuBC_execute(uVar2);
        uVar2 = FuBC_get();
        uVar3 = FuBC_update_screen(uVar2);
        return uVar3;
      }
    }
  }
  else if (param_1 < 0x106) {
    if (param_1 < 0xfd) {
      uVar2 = FuBC_get();
      uVar3 = CFuBase_HandleBaseMessage(uVar2,0xfc,param_2,param_3);
      return uVar3;
    }
    if (param_1 == 0xfd) {
      uVar2 = FuBC_get();
      FuBC_update_screen(uVar2);
      uVar2 = FuBC_get();
      uVar3 = CFuBase_RequestPopup(uVar2,0x96,9,0);
      return uVar3;
    }
    if (param_1 < 0xff) {
      uVar2 = FuBC_get();
      FuBC_update_screen(uVar2);
      uVar2 = FuBC_get();
      uVar3 = CFuBase_ReleasePopup(uVar2,0x96);
      return uVar3;
    }
    if (param_1 == 0xff) {
      uVar2 = FuBC_get();
      FuBC_update_screen(uVar2);
      uVar2 = FuBC_get();
      CFuBase_ReleasePopup(uVar2,0x96);
      iVar4 = FuBC_get();
      uVar3 = OAT_SetIceAcknowledged(*(undefined4 *)(iVar4 + 0x1a0),1);
      return uVar3;
    }
  }
  else if (param_1 < 0x112) {
    if (param_1 < 0x107) {
      uVar2 = FuBC_get();
      FuBC_update_screen(uVar2);
      iVar4 = FuBC_get();
      *(bool *)(iVar4 + 0x23f) = (char)*param_2 != '\0';
      iVar4 = FuBC_get();
      uVar1 = FuRuCom_IsFuActive(9);
      *(undefined1 *)(iVar4 + 0x23c) = uVar1;
      iVar4 = FuBC_get();
      *(undefined1 *)(iVar4 + 0x23d) = 0;
      iVar4 = FuBC_get();
      *(undefined1 *)(iVar4 + 0x23e) = 0;
      iVar4 = FuBC_get();
      if (*(char *)(iVar4 + 0x23c) == '\0') {
        uVar2 = FuBC_get();
        uVar3 = CFuBase_RequestPopup(uVar2,0x91,9,0);
        return uVar3;
      }
      iVar4 = FuBC_get();
      *(undefined1 *)(iVar4 + 0x6e6) = 0xa3;
      uVar2 = FuBC_get();
      uVar3 = CFuBase_RequestDataExchange(uVar2,9,0xa3,2);
      if (uVar3 != 0) {
        return uVar3;
      }
      uVar2 = FuBC_get();
      CFuBase_RequestPopup(uVar2,0x91,9,0);
      log_begin(0xf,1);
      uVar3 = log_printf(
                        "FUBC:FU_BC_MessageHandler (REQ_FOR_DATA_CHECK): RequestDataExchange failed\n"
                        );
      return uVar3;
    }
    if (param_1 == 0x107) {
      if ((param_3 != '\0') && ((char)*param_2 == '\0')) {
        iVar4 = FuBC_get();
        *(undefined1 *)(iVar4 + 0x6e4) = 1;
        iVar4 = FuBC_get();
        *(undefined1 *)(iVar4 + 0x6e6) = 0x80;
        uVar2 = FuBC_get();
        iVar4 = CFuBase_RequestDataExchange(uVar2,9,0x80,2);
        if (iVar4 == 0) {
          log_begin(0xf,1);
          log_printf(
                    "FUBC:FU_BC_MessageHandler (REQ_FU_FUNCTIONALITY): RequestDataExchange failed\n"
                    );
        }
      }
      iVar4 = FuBC_get();
      if (*(char *)(iVar4 + 0x23c) != '\0') {
        uVar2 = FuBC_get();
        iVar4 = CFuBase_RequestDataExchange(uVar2,9,0xa2,2);
        if (iVar4 == 0) {
          log_begin(0xf,1);
          log_printf(
                    "FUBC:FU_BC_MessageHandler (REQ_FOR_DATA_STOP_CONT): RequestDataExchange failed\n"
                    );
        }
      }
      uVar2 = FuBC_get();
      FuBC_update_screen(uVar2);
      uVar2 = FuBC_get();
      uVar3 = CFuBase_ReleasePopup(uVar2,0x91);
      return uVar3;
    }
    if (param_1 == 0x10d) {
      uVar2 = FuBC_get();
      uVar3 = FuBC_OnTyrePressure(uVar2,param_2);
      return uVar3;
    }
    if (param_1 == 0x111) {
      uVar2 = DistanceCounter_get();
      uVar3 = CRollingCounter_OnFrame(uVar2,0,0x10000,0x1000);
      return uVar3;
    }
  }
  else {
    if (param_1 < 0x113) {
      uVar2 = FuelCounter_get();
      uVar3 = CRollingCounter_OnFrame(uVar2,0,0x10000,0x400);
      return uVar3;
    }
    if (param_1 == 0x113) {
      uVar2 = ParkHeaterCounter_get();
      uVar3 = CRollingCounter_OnFrame(uVar2,0,0x10000,0x400);
      return uVar3;
    }
    if (param_1 < 0x115) {
      iVar4 = FuBC_get();
      uVar3 = OAT_SetVnClimate(*(undefined4 *)(iVar4 + 0x1a0),1);
      return uVar3;
    }
    if (param_1 == 0x115) {
      iVar4 = FuBC_get();
      uVar3 = OAT_SetVnClimate(*(undefined4 *)(iVar4 + 0x1a0),0);
      return uVar3;
    }
  }
  log_begin(0xf,1);
  uVar3 = log_printf("FUBC:Unknown message ID!\n");
  return uVar3;
}


/* ---- disassembly ----
ram:00071a5c  add -0xc,sp
ram:00071a5e  st.w lp,0x8[sp]
ram:00071a62  st.w r28,0x4[sp]
ram:00071a66  st.w r29,0x0[sp]
ram:00071a6a  mov r7,r29
ram:00071a6c  mov r8,r28
ram:00071a6e  zxb r28
ram:00071a70  mov r6,r10
ram:00071a72  movea 0xfc,r0,r18
ram:00071a76  cmp r18,r10
ram:00071a78  bnc 0x00071b26
ram:00071a7a  movea 0x70,r0,r18
ram:00071a7e  cmp r18,r10
ram:00071a80  bnc 0x00071ab6
ram:00071a82  movea 0x19,r0,r18
ram:00071a86  cmp r18,r10
ram:00071a88  bne 0x00071a8e
ram:00071a8a  jr 0x00071ba8
ram:00071a8e  LAB_ram_00071a8e: movea 0x26,r0,r18
ram:00071a92  cmp r18,r10
ram:00071a94  bne 0x00071a9a
ram:00071a96  jr 0x00071cb2
ram:00071a9a  LAB_ram_00071a9a: movea 0x53,r0,r18
ram:00071a9e  cmp r18,r10
ram:00071aa0  bne 0x00071aa6
ram:00071aa2  jr 0x00071c7e
ram:00071aa6  LAB_ram_00071aa6: movea 0x64,r0,r18
ram:00071aaa  cmp r18,r10
ram:00071aac  bne 0x00071ab2
ram:00071aae  jr 0x00071ce4
ram:00071ab2  LAB_ram_00071ab2: jr 0x00071f8c
ram:00071ab6  LAB_ram_00071ab6: movea 0xa9,r0,r18
ram:00071aba  cmp r18,r10
ram:00071abc  bnc 0x00071af2
ram:00071abe  movea 0x70,r0,r18
ram:00071ac2  cmp r18,r10
ram:00071ac4  bne 0x00071aca
ram:00071ac6  jr 0x00071c98
ram:00071aca  LAB_ram_00071aca: movea 0x7b,r0,r18
ram:00071ace  cmp r18,r10
ram:00071ad0  bne 0x00071ad6
ram:00071ad2  jr 0x00071d0c
ram:00071ad6  LAB_ram_00071ad6: movea 0x9e,r0,r18
ram:00071ada  cmp r18,r10
ram:00071adc  bne 0x00071ae2
ram:00071ade  jr 0x00071cfe
ram:00071ae2  LAB_ram_00071ae2: movea 0xa8,r0,r18
ram:00071ae6  cmp r18,r10
ram:00071ae8  bne 0x00071aee
ram:00071aea  jr 0x00071d30
ram:00071aee  LAB_ram_00071aee: jr 0x00071f8c
ram:00071af2  LAB_ram_00071af2: movea 0xa9,r0,r18
ram:00071af6  cmp r18,r10
ram:00071af8  bne 0x00071afe
ram:00071afa  jr 0x00071d50
ram:00071afe  LAB_ram_00071afe: movea 0xd8,r0,r18
ram:00071b02  cmp r18,r10
ram:00071b04  bne 0x00071b0a
ram:00071b06  jr 0x00071f5e
ram:00071b0a  LAB_ram_00071b0a: movea 0xdd,r0,r18
ram:00071b0e  cmp r18,r10
ram:00071b10  bne 0x00071b16
ram:00071b12  jr 0x00071f6e
ram:00071b16  LAB_ram_00071b16: movea 0xe5,r0,r18
ram:00071b1a  cmp r18,r10
ram:00071b1c  bne 0x00071b22
ram:00071b1e  jr 0x00071c66
ram:00071b22  LAB_ram_00071b22: jr 0x00071f8c
ram:00071b26  LAB_ram_00071b26: movea 0x106,r0,r18
ram:00071b2a  cmp r18,r10
ram:00071b2c  bnc 0x00071b56
ram:00071b2e  movea 0xfd,r0,r18
ram:00071b32  cmp r18,r10
ram:00071b34  bnc 0x00071b3a
ram:00071b36  jr 0x00071f46
ram:00071b3a  LAB_ram_00071b3a: bne 0x00071b40
ram:00071b3c  jr 0x00071de6
ram:00071b40  LAB_ram_00071b40: movea 0xff,r0,r18
ram:00071b44  cmp r18,r10
ram:00071b46  bnc 0x00071b4c
ram:00071b48  jr 0x00071dca
ram:00071b4c  LAB_ram_00071b4c: bne 0x00071b52
ram:00071b4e  jr 0x00071da0
ram:00071b52  LAB_ram_00071b52: jr 0x00071f8c
ram:00071b56  LAB_ram_00071b56: movea 0x112,r0,r18
ram:00071b5a  cmp r18,r10
ram:00071b5c  bnc 0x00071b88
ram:00071b5e  movea 0x107,r0,r18
ram:00071b62  cmp r18,r10
ram:00071b64  bnc 0x00071b6a
ram:00071b66  jr 0x00071ea2
ram:00071b6a  LAB_ram_00071b6a: bne 0x00071b70
ram:00071b6c  jr 0x00071e06
ram:00071b70  LAB_ram_00071b70: movea 0x10d,r0,r18
ram:00071b74  cmp r18,r10
ram:00071b76  bne 0x00071b7c
ram:00071b78  jr 0x00071f7e
ram:00071b7c  LAB_ram_00071b7c: movea 0x111,r0,r18
ram:00071b80  cmp r18,r10
ram:00071b82  be 0x00071c1e
ram:00071b84  jr 0x00071f8c
ram:00071b88  LAB_ram_00071b88: movea 0x113,r0,r18
ram:00071b8c  cmp r18,r10
ram:00071b8e  bc 0x00071c36
ram:00071b90  be 0x00071c4e
ram:00071b92  movea 0x115,r0,r18
ram:00071b96  cmp r18,r10
ram:00071b98  bnc 0x00071b9e
ram:00071b9a  jr 0x00071d7c
ram:00071b9e  LAB_ram_00071b9e: bne 0x00071ba4
ram:00071ba0  jr 0x00071d8e
ram:00071ba4  LAB_ram_00071ba4: jr 0x00071f8c
ram:00071ba8  LAB_ram_00071ba8: jarl 0x00008a92,lp
ram:00071bac  mov r10,r8
ram:00071bae  movea 0x19,r0,r6
ram:00071bb2  movea 0x64,r0,r7
ram:00071bb6  jarl 0x0003a01e,lp
ram:00071bba  jarl 0x00071a1c,lp
ram:00071bbe  mov r10,r6
ram:00071bc0  jarl 0x0007337c,lp
ram:00071bc4  movhi 0x108,r0,r19
ram:00071bc8  ld.bu 0x2790[r19],r19
ram:00071bcc  add 0x1,r19
ram:00071bce  movhi 0x108,r0,r1
ram:00071bd2  st.b r19,0x2790[r1]
ram:00071bd6  movhi 0x108,r0,r19
ram:00071bda  ld.bu 0x2790[r19],r19
ram:00071bde  zxb r19
ram:00071be0  movhi 0x108,r0,r1
ram:00071be4  st.b r19,0x2790[r1]
ram:00071be8  movhi 0x108,r0,r10
ram:00071bec  ld.bu 0x2790[r10],r10
ram:00071bf0  mov 0xa,r16
ram:00071bf2  movhi 0x108,r0,r15
ram:00071bf6  ld.bu 0x2790[r15],r15
ram:00071bfa  divh r16,r15,r17
ram:00071bfe  cmp r0,r17
ram:00071c00  be 0x00071c06
ram:00071c02  jr 0x00071f9e
ram:00071c06  LAB_ram_00071c06: jarl 0x00071a1c,lp
ram:00071c0a  mov r10,r6
ram:00071c0c  jarl 0x00073634,lp
ram:00071c10  mov 0x0,r19
ram:00071c12  movhi 0x108,r0,r1
ram:00071c16  st.b r19,0x2790[r1]
ram:00071c1a  jr 0x00071f9e
ram:00071c1e  LAB_ram_00071c1e: jarl 0x00070068,lp
ram:00071c22  mov r10,r6
ram:00071c24  mov 0x0,r7
ram:00071c26  movhi 0x1,r0,r8
ram:00071c2a  movea 0x1000,r0,r9
ram:00071c2e  jarl 0x0006fea4,lp
ram:00071c32  jr 0x00071f9e
ram:00071c36  LAB_ram_00071c36: jarl 0x00070102,lp
ram:00071c3a  mov r10,r6
ram:00071c3c  mov 0x0,r7
ram:00071c3e  movhi 0x1,r0,r8
ram:00071c42  movea 0x400,r0,r9
ram:00071c46  jarl 0x0006fea4,lp
ram:00071c4a  jr 0x00071f9e
ram:00071c4e  LAB_ram_00071c4e: jarl 0x00070192,lp
ram:00071c52  mov r10,r6
ram:00071c54  mov 0x0,r7
ram:00071c56  movhi 0x1,r0,r8
ram:00071c5a  movea 0x400,r0,r9
ram:00071c5e  jarl 0x0006fea4,lp
ram:00071c62  jr 0x00071f9e
ram:00071c66  LAB_ram_00071c66: jarl 0x00071a1c,lp
ram:00071c6a  mov r10,r6
ram:00071c6c  jarl 0x0007337c,lp
ram:00071c70  jarl 0x00071a1c,lp
ram:00071c74  mov r10,r6
ram:00071c76  jarl 0x00073634,lp
ram:00071c7a  jr 0x00071f9e
ram:00071c7e  LAB_ram_00071c7e: jarl 0x00071a1c,lp
ram:00071c82  mov r10,r6
ram:00071c84  mov r29,r8
ram:00071c86  mov r28,r14
ram:00071c88  mov r14,r13
ram:00071c8a  mov r13,r9
ram:00071c8c  movea 0x4e,r0,r7
ram:00071c90  jarl 0x0008f514,lp
ram:00071c94  jr 0x00071f9e
ram:00071c98  LAB_ram_00071c98: jarl 0x00071a1c,lp
ram:00071c9c  mov r10,r6
ram:00071c9e  mov r29,r8
ram:00071ca0  mov r28,r12
ram:00071ca2  mov r12,r11
ram:00071ca4  mov r11,r9
ram:00071ca6  movea 0x70,r0,r7
ram:00071caa  jarl 0x0008f514,lp
ram:00071cae  jr 0x00071f9e
ram:00071cb2  LAB_ram_00071cb2: mov r29,r10
ram:00071cb4  ld.w 0x0[r10],r10
ram:00071cb8  cmp 0x4,r10
ram:00071cba  bne 0x00071cd6
ram:00071cbc  jarl 0x00071a1c,lp
ram:00071cc0  mov r10,r6
ram:00071cc2  mov r29,r8
ram:00071cc4  mov r28,r17
ram:00071cc6  mov r17,r16
ram:00071cc8  mov r16,r9
ram:00071cca  movea 0x26,r0,r7
ram:00071cce  jarl 0x0008f514,lp
ram:00071cd2  jr 0x00071f9e
ram:00071cd6  LAB_ram_00071cd6: jarl 0x00071a1c,lp
ram:00071cda  mov r10,r6
ram:00071cdc  jarl 0x000726ea,lp
ram:00071ce0  jr 0x00071f9e
ram:00071ce4  LAB_ram_00071ce4: jarl 0x00071a1c,lp
ram:00071ce8  mov r10,r6
ram:00071cea  mov r29,r8
ram:00071cec  mov r28,r15
ram:00071cee  mov r15,r14
ram:00071cf0  mov r14,r9
ram:00071cf2  movea 0x5f,r0,r7
ram:00071cf6  jarl 0x0008f514,lp
ram:00071cfa  jr 0x00071f9e
ram:00071cfe  LAB_ram_00071cfe: jarl 0x00071a1c,lp
ram:00071d02  mov r10,r6
ram:00071d04  jarl 0x0007242c,lp
ram:00071d08  jr 0x00071f9e
ram:00071d0c  LAB_ram_00071d0c: jarl 0x00071a1c,lp
ram:00071d10  ld.bu 0x0[r29],r11
ram:00071d14  movhi 0x1,r10,r18
ram:00071d18  movea -0x73f8,r18,r18
ram:00071d1c  st.b r11,0x0[r18]
ram:00071d20  movhi 0x1,r10,r18
ram:00071d24  movea -0x73f4,r18,r18
ram:00071d28  st.w r0,0x0[r18]
ram:00071d2c  jr 0x00071f9e
ram:00071d30  LAB_ram_00071d30: jarl 0x00071a1c,lp
ram:00071d34  ld.w 0x1c64[r10],r10
ram:00071d38  mov 0x1,r13
ram:00071d3a  st.b r13,0x1c[r10]
ram:00071d3e  jarl 0x00071a1c,lp
ram:00071d42  ld.w 0x1a0[r10],r6
ram:00071d46  mov 0x1,r7
ram:00071d48  jarl 0x00075104,lp
ram:00071d4c  jr 0x00071f9e
ram:00071d50  LAB_ram_00071d50: jarl 0x00071a1c,lp
ram:00071d54  ld.w 0x1c64[r10],r10
ram:00071d58  st.b r0,0x1c[r10]
ram:00071d5c  jarl 0x00071a1c,lp
ram:00071d60  ld.w 0x1a0[r10],r6
ram:00071d64  mov 0x0,r7
ram:00071d66  jarl 0x000750f2,lp
ram:00071d6a  jarl 0x00071a1c,lp
ram:00071d6e  ld.w 0x1a0[r10],r6
ram:00071d72  mov 0x0,r7
ram:00071d74  jarl 0x00075104,lp
ram:00071d78  jr 0x00071f9e
ram:00071d7c  LAB_ram_00071d7c: jarl 0x00071a1c,lp
ram:00071d80  ld.w 0x1a0[r10],r6
ram:00071d84  mov 0x1,r7
ram:00071d86  jarl 0x000751a2,lp
ram:00071d8a  jr 0x00071f9e
ram:00071d8e  LAB_ram_00071d8e: jarl 0x00071a1c,lp
ram:00071d92  ld.w 0x1a0[r10],r6
ram:00071d96  mov 0x0,r7
ram:00071d98  jarl 0x000751a2,lp
ram:00071d9c  jr 0x00071f9e
ram:00071da0  LAB_ram_00071da0: jarl 0x00071a1c,lp
ram:00071da4  mov r10,r6
ram:00071da6  jarl 0x00073634,lp
ram:00071daa  jarl 0x00071a1c,lp
ram:00071dae  mov r10,r6
ram:00071db0  movea 0x96,r0,r7
ram:00071db4  jarl 0x0008e0de,lp
ram:00071db8  jarl 0x00071a1c,lp
ram:00071dbc  ld.w 0x1a0[r10],r6
ram:00071dc0  mov 0x1,r7
ram:00071dc2  jarl 0x000750f2,lp
ram:00071dc6  jr 0x00071f9e
ram:00071dca  LAB_ram_00071dca: jarl 0x00071a1c,lp
ram:00071dce  mov r10,r6
ram:00071dd0  jarl 0x00073634,lp
ram:00071dd4  jarl 0x00071a1c,lp
ram:00071dd8  mov r10,r6
ram:00071dda  movea 0x96,r0,r7
ram:00071dde  jarl 0x0008e0de,lp
ram:00071de2  jr 0x00071f9e
ram:00071de6  LAB_ram_00071de6: jarl 0x00071a1c,lp
ram:00071dea  mov r10,r6
ram:00071dec  jarl 0x00073634,lp
ram:00071df0  jarl 0x00071a1c,lp
ram:00071df4  mov r10,r6
ram:00071df6  movea 0x96,r0,r7
ram:00071dfa  mov 0x9,r8
ram:00071dfc  mov 0x0,r9
ram:00071dfe  jarl 0x0008e04a,lp
ram:00071e02  jr 0x00071f9e
ram:00071e06  LAB_ram_00071e06: mov r28,r12
ram:00071e08  cmp r0,r12
ram:00071e0a  be 0x00071e52
ram:00071e0c  ld.bu 0x0[r29],r11
ram:00071e10  cmp r0,r11
ram:00071e12  bne 0x00071e52
ram:00071e14  jarl 0x00071a1c,lp
ram:00071e18  mov 0x1,r11
ram:00071e1a  st.b r11,0x6e4[r10]
ram:00071e1e  jarl 0x00071a1c,lp
ram:00071e22  movea 0x80,r0,r11
ram:00071e26  st.b r11,0x6e6[r10]
ram:00071e2a  jarl 0x00071a1c,lp
ram:00071e2e  mov r10,r6
ram:00071e30  mov 0x9,r7
ram:00071e32  movea 0x80,r0,r8
ram:00071e36  mov 0x2,r9
ram:00071e38  jarl 0x0008e30a,lp
ram:00071e3c  cmp r0,r10
ram:00071e3e  bne 0x00071e52
ram:00071e40  mov 0xf,r6
ram:00071e42  mov 0x1,r7
ram:00071e44  jarl 0x0002e1d6,lp
ram:00071e48  mov 0xcef3c,r6
ram:00071e4e  jarl 0x0002e21e,lp
ram:00071e52  LAB_ram_00071e52: jarl 0x00071a1c,lp
ram:00071e56  ld.bu 0x23c[r10],r10
ram:00071e5a  cmp r0,r10
ram:00071e5c  be 0x00071e86
ram:00071e5e  jarl 0x00071a1c,lp
ram:00071e62  mov r10,r6
ram:00071e64  mov 0x9,r7
ram:00071e66  movea 0xa2,r0,r8
ram:00071e6a  mov 0x2,r9
ram:00071e6c  jarl 0x0008e30a,lp
ram:00071e70  cmp r0,r10
ram:00071e72  bne 0x00071e86
ram:00071e74  mov 0xf,r6
ram:00071e76  mov 0x1,r7
ram:00071e78  jarl 0x0002e1d6,lp
ram:00071e7c  mov 0xcef8c,r6
ram:00071e82  jarl 0x0002e21e,lp
ram:00071e86  LAB_ram_00071e86: jarl 0x00071a1c,lp
ram:00071e8a  mov r10,r6
ram:00071e8c  jarl 0x00073634,lp
ram:00071e90  jarl 0x00071a1c,lp
ram:00071e94  mov r10,r6
ram:00071e96  movea 0x91,r0,r7
ram:00071e9a  jarl 0x0008e0de,lp
ram:00071e9e  jr 0x00071f9e
ram:00071ea2  LAB_ram_00071ea2: jarl 0x00071a1c,lp
ram:00071ea6  mov r10,r6
ram:00071ea8  jarl 0x00073634,lp
ram:00071eac  jarl 0x00071a1c,lp
ram:00071eb0  ld.bu 0x0[r29],r11
ram:00071eb4  cmp r0,r11
ram:00071eb6  setfh r11
ram:00071eba  st.b r11,0x23f[r10]
ram:00071ebe  jarl 0x00071a1c,lp
ram:00071ec2  mov r10,r29
ram:00071ec4  mov 0x9,r6
ram:00071ec6  jarl 0x0006dace,lp
ram:00071eca  st.b r10,0x23c[r29]
ram:00071ece  jarl 0x00071a1c,lp
ram:00071ed2  st.b r0,0x23d[r10]
ram:00071ed6  jarl 0x00071a1c,lp
ram:00071eda  st.b r0,0x23e[r10]
ram:00071ede  jarl 0x00071a1c,lp
ram:00071ee2  ld.bu 0x23c[r10],r10
ram:00071ee6  cmp r0,r10
ram:00071ee8  be 0x00071f32
ram:00071eea  jarl 0x00071a1c,lp
ram:00071eee  movea 0xa3,r0,r11
ram:00071ef2  st.b r11,0x6e6[r10]
ram:00071ef6  jarl 0x00071a1c,lp
ram:00071efa  mov r10,r6
ram:00071efc  mov 0x9,r7
ram:00071efe  movea 0xa3,r0,r8
ram:00071f02  mov 0x2,r9
ram:00071f04  jarl 0x0008e30a,lp
ram:00071f08  cmp r0,r10
ram:00071f0a  bne 0x00071f9e
ram:00071f0c  jarl 0x00071a1c,lp
ram:00071f10  mov r10,r6
ram:00071f12  movea 0x91,r0,r7
ram:00071f16  mov 0x9,r8
ram:00071f18  mov 0x0,r9
ram:00071f1a  jarl 0x0008e04a,lp
ram:00071f1e  mov 0xf,r6
ram:00071f20  mov 0x1,r7
ram:00071f22  jarl 0x0002e1d6,lp
ram:00071f26  mov 0xcefdc,r6
ram:00071f2c  jarl 0x0002e21e,lp
ram:00071f30  br 0x00071f9e
ram:00071f32  LAB_ram_00071f32: jarl 0x00071a1c,lp
ram:00071f36  mov r10,r6
ram:00071f38  movea 0x91,r0,r7
ram:00071f3c  mov 0x9,r8
ram:00071f3e  mov 0x0,r9
ram:00071f40  jarl 0x0008e04a,lp
ram:00071f44  br 0x00071f9e
ram:00071f46  LAB_ram_00071f46: jarl 0x00071a1c,lp
ram:00071f4a  mov r10,r6
ram:00071f4c  mov r29,r8
ram:00071f4e  mov r28,r10
ram:00071f50  mov r10,r17
ram:00071f52  mov r17,r9
ram:00071f54  movea 0xfc,r0,r7
ram:00071f58  jarl 0x0008f514,lp
ram:00071f5c  br 0x00071f9e
ram:00071f5e  LAB_ram_00071f5e: jarl 0x00071a1c,lp
ram:00071f62  ld.w 0x1a0[r10],r6
ram:00071f66  mov r29,r7
ram:00071f68  jarl 0x00074fca,lp
ram:00071f6c  br 0x00071f9e
ram:00071f6e  LAB_ram_00071f6e: jarl 0x00071a1c,lp
ram:00071f72  ld.w 0x1a0[r10],r6
ram:00071f76  mov r29,r7
ram:00071f78  jarl 0x0007502a,lp
ram:00071f7c  br 0x00071f9e
ram:00071f7e  LAB_ram_00071f7e: jarl 0x00071a1c,lp
ram:00071f82  mov r10,r6
ram:00071f84  mov r29,r7
ram:00071f86  jarl 0x000739bc,lp
ram:00071f8a  br 0x00071f9e
ram:00071f8c  LAB_ram_00071f8c: mov 0xf,r6
ram:00071f8e  mov 0x1,r7
ram:00071f90  jarl 0x0002e1d6,lp
ram:00071f94  mov 0xcef20,r6
ram:00071f9a  jarl 0x0002e21e,lp
ram:00071f9e  LAB_ram_00071f9e: ld.w 0x8[sp],lp
ram:00071fa2  ld.w 0x0[sp],r29
ram:00071fa6  ld.w 0x4[sp],r28
ram:00071faa  add 0xc,sp
ram:00071fac  jmp [lp]
*/
