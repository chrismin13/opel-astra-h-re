// FuBC_on_message @ ram:00071e02  (1362 bytes)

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
        *(char *)(uVar3 + 0x8dd4) = (char)*param_2;
        *(undefined4 *)(uVar3 + 0x8dd8) = 0;
        return uVar3;
      }
      if (param_1 == 0x9e) {
        uVar2 = FuBC_get();
        uVar3 = FuBC_OnSettingsChanged(uVar2);
        return uVar3;
      }
      if (param_1 == 0xa8) {
        iVar4 = FuBC_get();
        *(undefined1 *)(*(int *)(iVar4 + 0x1e30) + 0x1c) = 1;
        iVar4 = FuBC_get();
        uVar3 = COutsideAirTemperature_MSG_CD_DELETE_TIMER(*(undefined4 *)(iVar4 + 0x2c4),1);
        return uVar3;
      }
    }
    else {
      if (param_1 == 0xa9) {
        iVar4 = FuBC_get();
        *(undefined1 *)(*(int *)(iVar4 + 0x1e30) + 0x1c) = 0;
        iVar4 = FuBC_get();
        OAT_SetIceAcknowledged(*(undefined4 *)(iVar4 + 0x2c4),0);
        iVar4 = FuBC_get();
        uVar3 = COutsideAirTemperature_MSG_CD_DELETE_TIMER(*(undefined4 *)(iVar4 + 0x2c4),0);
        return uVar3;
      }
      if (param_1 == 0xd8) {
        iVar4 = FuBC_get();
        uVar3 = OAT_HandleSetSnoozeResponse(*(undefined4 *)(iVar4 + 0x2c4),param_2);
        return uVar3;
      }
      if (param_1 == 0xdd) {
        iVar4 = FuBC_get();
        uVar3 = COutsideAirTemperature_HandleTimerNotification
                          (*(undefined4 *)(iVar4 + 0x2c4),param_2);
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
      uVar3 = OAT_SetIceAcknowledged(*(undefined4 *)(iVar4 + 0x2c4),1);
      return uVar3;
    }
  }
  else if (param_1 < 0x112) {
    if (param_1 < 0x107) {
      uVar2 = FuBC_get();
      FuBC_update_screen(uVar2);
      iVar4 = FuBC_get();
      *(bool *)(iVar4 + 0x363) = (char)*param_2 != '\0';
      iVar4 = FuBC_get();
      uVar1 = FuRuCom_IsFuActive(9);
      *(undefined1 *)(iVar4 + 0x360) = uVar1;
      iVar4 = FuBC_get();
      *(undefined1 *)(iVar4 + 0x361) = 0;
      iVar4 = FuBC_get();
      *(undefined1 *)(iVar4 + 0x362) = 0;
      iVar4 = FuBC_get();
      if (*(char *)(iVar4 + 0x360) == '\0') {
        uVar2 = FuBC_get();
        uVar3 = CFuBase_RequestPopup(uVar2,0x91,9,0);
        return uVar3;
      }
      iVar4 = FuBC_get();
      *(undefined1 *)(iVar4 + 0x80a) = 0xa3;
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
        *(undefined1 *)(iVar4 + 0x808) = 1;
        iVar4 = FuBC_get();
        *(undefined1 *)(iVar4 + 0x80a) = 0x80;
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
      if (*(char *)(iVar4 + 0x360) != '\0') {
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
      uVar3 = OAT_SetVnClimate(*(undefined4 *)(iVar4 + 0x2c4),1);
      return uVar3;
    }
    if (param_1 == 0x115) {
      iVar4 = FuBC_get();
      uVar3 = OAT_SetVnClimate(*(undefined4 *)(iVar4 + 0x2c4),0);
      return uVar3;
    }
  }
  log_begin(0xf,1);
  uVar3 = log_printf("FUBC:Unknown message ID!\n");
  return uVar3;
}


/* ---- disassembly ----
ram:00071e02  add -0xc,sp
ram:00071e04  st.w lp,0x8[sp]
ram:00071e08  st.w r28,0x4[sp]
ram:00071e0c  st.w r29,0x0[sp]
ram:00071e10  mov r7,r29
ram:00071e12  mov r8,r28
ram:00071e14  zxb r28
ram:00071e16  mov r6,r10
ram:00071e18  movea 0xfc,r0,r18
ram:00071e1c  cmp r18,r10
ram:00071e1e  bnc 0x00071ecc
ram:00071e20  movea 0x70,r0,r18
ram:00071e24  cmp r18,r10
ram:00071e26  bnc 0x00071e5c
ram:00071e28  movea 0x19,r0,r18
ram:00071e2c  cmp r18,r10
ram:00071e2e  bne 0x00071e34
ram:00071e30  jr 0x00071f4e
ram:00071e34  LAB_ram_00071e34: movea 0x26,r0,r18
ram:00071e38  cmp r18,r10
ram:00071e3a  bne 0x00071e40
ram:00071e3c  jr 0x00072058
ram:00071e40  LAB_ram_00071e40: movea 0x53,r0,r18
ram:00071e44  cmp r18,r10
ram:00071e46  bne 0x00071e4c
ram:00071e48  jr 0x00072024
ram:00071e4c  LAB_ram_00071e4c: movea 0x64,r0,r18
ram:00071e50  cmp r18,r10
ram:00071e52  bne 0x00071e58
ram:00071e54  jr 0x0007208a
ram:00071e58  LAB_ram_00071e58: jr 0x00072332
ram:00071e5c  LAB_ram_00071e5c: movea 0xa9,r0,r18
ram:00071e60  cmp r18,r10
ram:00071e62  bnc 0x00071e98
ram:00071e64  movea 0x70,r0,r18
ram:00071e68  cmp r18,r10
ram:00071e6a  bne 0x00071e70
ram:00071e6c  jr 0x0007203e
ram:00071e70  LAB_ram_00071e70: movea 0x7b,r0,r18
ram:00071e74  cmp r18,r10
ram:00071e76  bne 0x00071e7c
ram:00071e78  jr 0x000720b2
ram:00071e7c  LAB_ram_00071e7c: movea 0x9e,r0,r18
ram:00071e80  cmp r18,r10
ram:00071e82  bne 0x00071e88
ram:00071e84  jr 0x000720a4
ram:00071e88  LAB_ram_00071e88: movea 0xa8,r0,r18
ram:00071e8c  cmp r18,r10
ram:00071e8e  bne 0x00071e94
ram:00071e90  jr 0x000720d6
ram:00071e94  LAB_ram_00071e94: jr 0x00072332
ram:00071e98  LAB_ram_00071e98: movea 0xa9,r0,r18
ram:00071e9c  cmp r18,r10
ram:00071e9e  bne 0x00071ea4
ram:00071ea0  jr 0x000720f6
ram:00071ea4  LAB_ram_00071ea4: movea 0xd8,r0,r18
ram:00071ea8  cmp r18,r10
ram:00071eaa  bne 0x00071eb0
ram:00071eac  jr 0x00072304
ram:00071eb0  LAB_ram_00071eb0: movea 0xdd,r0,r18
ram:00071eb4  cmp r18,r10
ram:00071eb6  bne 0x00071ebc
ram:00071eb8  jr 0x00072314
ram:00071ebc  LAB_ram_00071ebc: movea 0xe5,r0,r18
ram:00071ec0  cmp r18,r10
ram:00071ec2  bne 0x00071ec8
ram:00071ec4  jr 0x0007200c
ram:00071ec8  LAB_ram_00071ec8: jr 0x00072332
ram:00071ecc  LAB_ram_00071ecc: movea 0x106,r0,r18
ram:00071ed0  cmp r18,r10
ram:00071ed2  bnc 0x00071efc
ram:00071ed4  movea 0xfd,r0,r18
ram:00071ed8  cmp r18,r10
ram:00071eda  bnc 0x00071ee0
ram:00071edc  jr 0x000722ec
ram:00071ee0  LAB_ram_00071ee0: bne 0x00071ee6
ram:00071ee2  jr 0x0007218c
ram:00071ee6  LAB_ram_00071ee6: movea 0xff,r0,r18
ram:00071eea  cmp r18,r10
ram:00071eec  bnc 0x00071ef2
ram:00071eee  jr 0x00072170
ram:00071ef2  LAB_ram_00071ef2: bne 0x00071ef8
ram:00071ef4  jr 0x00072146
ram:00071ef8  LAB_ram_00071ef8: jr 0x00072332
ram:00071efc  LAB_ram_00071efc: movea 0x112,r0,r18
ram:00071f00  cmp r18,r10
ram:00071f02  bnc 0x00071f2e
ram:00071f04  movea 0x107,r0,r18
ram:00071f08  cmp r18,r10
ram:00071f0a  bnc 0x00071f10
ram:00071f0c  jr 0x00072248
ram:00071f10  LAB_ram_00071f10: bne 0x00071f16
ram:00071f12  jr 0x000721ac
ram:00071f16  LAB_ram_00071f16: movea 0x10d,r0,r18
ram:00071f1a  cmp r18,r10
ram:00071f1c  bne 0x00071f22
ram:00071f1e  jr 0x00072324
ram:00071f22  LAB_ram_00071f22: movea 0x111,r0,r18
ram:00071f26  cmp r18,r10
ram:00071f28  be 0x00071fc4
ram:00071f2a  jr 0x00072332
ram:00071f2e  LAB_ram_00071f2e: movea 0x113,r0,r18
ram:00071f32  cmp r18,r10
ram:00071f34  bc 0x00071fdc
ram:00071f36  be 0x00071ff4
ram:00071f38  movea 0x115,r0,r18
ram:00071f3c  cmp r18,r10
ram:00071f3e  bnc 0x00071f44
ram:00071f40  jr 0x00072122
ram:00071f44  LAB_ram_00071f44: bne 0x00071f4a
ram:00071f46  jr 0x00072134
ram:00071f4a  LAB_ram_00071f4a: jr 0x00072332
ram:00071f4e  LAB_ram_00071f4e: jarl 0x00008a92,lp
ram:00071f52  mov r10,r8
ram:00071f54  movea 0x19,r0,r6
ram:00071f58  movea 0x64,r0,r7
ram:00071f5c  jarl 0x0003a03c,lp
ram:00071f60  jarl 0x00071dc2,lp
ram:00071f64  mov r10,r6
ram:00071f66  jarl 0x000737dc,lp
ram:00071f6a  movhi 0x108,r0,r19
ram:00071f6e  ld.bu 0x2790[r19],r19
ram:00071f72  add 0x1,r19
ram:00071f74  movhi 0x108,r0,r1
ram:00071f78  st.b r19,0x2790[r1]
ram:00071f7c  movhi 0x108,r0,r19
ram:00071f80  ld.bu 0x2790[r19],r19
ram:00071f84  zxb r19
ram:00071f86  movhi 0x108,r0,r1
ram:00071f8a  st.b r19,0x2790[r1]
ram:00071f8e  movhi 0x108,r0,r10
ram:00071f92  ld.bu 0x2790[r10],r10
ram:00071f96  mov 0xa,r16
ram:00071f98  movhi 0x108,r0,r15
ram:00071f9c  ld.bu 0x2790[r15],r15
ram:00071fa0  divh r16,r15,r17
ram:00071fa4  cmp r0,r17
ram:00071fa6  be 0x00071fac
ram:00071fa8  jr 0x00072344
ram:00071fac  LAB_ram_00071fac: jarl 0x00071dc2,lp
ram:00071fb0  mov r10,r6
ram:00071fb2  jarl 0x00073aea,lp
ram:00071fb6  mov 0x0,r19
ram:00071fb8  movhi 0x108,r0,r1
ram:00071fbc  st.b r19,0x2790[r1]
ram:00071fc0  jr 0x00072344
ram:00071fc4  LAB_ram_00071fc4: jarl 0x0007020c,lp
ram:00071fc8  mov r10,r6
ram:00071fca  mov 0x0,r7
ram:00071fcc  movhi 0x1,r0,r8
ram:00071fd0  movea 0x1000,r0,r9
ram:00071fd4  jarl 0x00070048,lp
ram:00071fd8  jr 0x00072344
ram:00071fdc  LAB_ram_00071fdc: jarl 0x000702a6,lp
ram:00071fe0  mov r10,r6
ram:00071fe2  mov 0x0,r7
ram:00071fe4  movhi 0x1,r0,r8
ram:00071fe8  movea 0x400,r0,r9
ram:00071fec  jarl 0x00070048,lp
ram:00071ff0  jr 0x00072344
ram:00071ff4  LAB_ram_00071ff4: jarl 0x00070336,lp
ram:00071ff8  mov r10,r6
ram:00071ffa  mov 0x0,r7
ram:00071ffc  movhi 0x1,r0,r8
ram:00072000  movea 0x400,r0,r9
ram:00072004  jarl 0x00070048,lp
ram:00072008  jr 0x00072344
ram:0007200c  LAB_ram_0007200c: jarl 0x00071dc2,lp
ram:00072010  mov r10,r6
ram:00072012  jarl 0x000737dc,lp
ram:00072016  jarl 0x00071dc2,lp
ram:0007201a  mov r10,r6
ram:0007201c  jarl 0x00073aea,lp
ram:00072020  jr 0x00072344
ram:00072024  LAB_ram_00072024: jarl 0x00071dc2,lp
ram:00072028  mov r10,r6
ram:0007202a  mov r29,r8
ram:0007202c  mov r28,r14
ram:0007202e  mov r14,r13
ram:00072030  mov r13,r9
ram:00072032  movea 0x4e,r0,r7
ram:00072036  jarl 0x0008ffc2,lp
ram:0007203a  jr 0x00072344
ram:0007203e  LAB_ram_0007203e: jarl 0x00071dc2,lp
ram:00072042  mov r10,r6
ram:00072044  mov r29,r8
ram:00072046  mov r28,r12
ram:00072048  mov r12,r11
ram:0007204a  mov r11,r9
ram:0007204c  movea 0x70,r0,r7
ram:00072050  jarl 0x0008ffc2,lp
ram:00072054  jr 0x00072344
ram:00072058  LAB_ram_00072058: mov r29,r10
ram:0007205a  ld.w 0x0[r10],r10
ram:0007205e  cmp 0x4,r10
ram:00072060  bne 0x0007207c
ram:00072062  jarl 0x00071dc2,lp
ram:00072066  mov r10,r6
ram:00072068  mov r29,r8
ram:0007206a  mov r28,r17
ram:0007206c  mov r17,r16
ram:0007206e  mov r16,r9
ram:00072070  movea 0x26,r0,r7
ram:00072074  jarl 0x0008ffc2,lp
ram:00072078  jr 0x00072344
ram:0007207c  LAB_ram_0007207c: jarl 0x00071dc2,lp
ram:00072080  mov r10,r6
ram:00072082  jarl 0x00072b4a,lp
ram:00072086  jr 0x00072344
ram:0007208a  LAB_ram_0007208a: jarl 0x00071dc2,lp
ram:0007208e  mov r10,r6
ram:00072090  mov r29,r8
ram:00072092  mov r28,r15
ram:00072094  mov r15,r14
ram:00072096  mov r14,r9
ram:00072098  movea 0x5f,r0,r7
ram:0007209c  jarl 0x0008ffc2,lp
ram:000720a0  jr 0x00072344
ram:000720a4  LAB_ram_000720a4: jarl 0x00071dc2,lp
ram:000720a8  mov r10,r6
ram:000720aa  jarl 0x0007288c,lp
ram:000720ae  jr 0x00072344
ram:000720b2  LAB_ram_000720b2: jarl 0x00071dc2,lp
ram:000720b6  ld.bu 0x0[r29],r11
ram:000720ba  movhi 0x1,r10,r18
ram:000720be  movea -0x722c,r18,r18
ram:000720c2  st.b r11,0x0[r18]
ram:000720c6  movhi 0x1,r10,r18
ram:000720ca  movea -0x7228,r18,r18
ram:000720ce  st.w r0,0x0[r18]
ram:000720d2  jr 0x00072344
ram:000720d6  LAB_ram_000720d6: jarl 0x00071dc2,lp
ram:000720da  ld.w 0x1e30[r10],r10
ram:000720de  mov 0x1,r13
ram:000720e0  st.b r13,0x1c[r10]
ram:000720e4  jarl 0x00071dc2,lp
ram:000720e8  ld.w 0x2c4[r10],r6
ram:000720ec  mov 0x1,r7
ram:000720ee  jarl 0x0007568e,lp
ram:000720f2  jr 0x00072344
ram:000720f6  LAB_ram_000720f6: jarl 0x00071dc2,lp
ram:000720fa  ld.w 0x1e30[r10],r10
ram:000720fe  st.b r0,0x1c[r10]
ram:00072102  jarl 0x00071dc2,lp
ram:00072106  ld.w 0x2c4[r10],r6
ram:0007210a  mov 0x0,r7
ram:0007210c  jarl 0x0007567c,lp
ram:00072110  jarl 0x00071dc2,lp
ram:00072114  ld.w 0x2c4[r10],r6
ram:00072118  mov 0x0,r7
ram:0007211a  jarl 0x0007568e,lp
ram:0007211e  jr 0x00072344
ram:00072122  LAB_ram_00072122: jarl 0x00071dc2,lp
ram:00072126  ld.w 0x2c4[r10],r6
ram:0007212a  mov 0x1,r7
ram:0007212c  jarl 0x0007572c,lp
ram:00072130  jr 0x00072344
ram:00072134  LAB_ram_00072134: jarl 0x00071dc2,lp
ram:00072138  ld.w 0x2c4[r10],r6
ram:0007213c  mov 0x0,r7
ram:0007213e  jarl 0x0007572c,lp
ram:00072142  jr 0x00072344
ram:00072146  LAB_ram_00072146: jarl 0x00071dc2,lp
ram:0007214a  mov r10,r6
ram:0007214c  jarl 0x00073aea,lp
ram:00072150  jarl 0x00071dc2,lp
ram:00072154  mov r10,r6
ram:00072156  movea 0x96,r0,r7
ram:0007215a  jarl 0x0008eb8c,lp
ram:0007215e  jarl 0x00071dc2,lp
ram:00072162  ld.w 0x2c4[r10],r6
ram:00072166  mov 0x1,r7
ram:00072168  jarl 0x0007567c,lp
ram:0007216c  jr 0x00072344
ram:00072170  LAB_ram_00072170: jarl 0x00071dc2,lp
ram:00072174  mov r10,r6
ram:00072176  jarl 0x00073aea,lp
ram:0007217a  jarl 0x00071dc2,lp
ram:0007217e  mov r10,r6
ram:00072180  movea 0x96,r0,r7
ram:00072184  jarl 0x0008eb8c,lp
ram:00072188  jr 0x00072344
ram:0007218c  LAB_ram_0007218c: jarl 0x00071dc2,lp
ram:00072190  mov r10,r6
ram:00072192  jarl 0x00073aea,lp
ram:00072196  jarl 0x00071dc2,lp
ram:0007219a  mov r10,r6
ram:0007219c  movea 0x96,r0,r7
ram:000721a0  mov 0x9,r8
ram:000721a2  mov 0x0,r9
ram:000721a4  jarl 0x0008eaf8,lp
ram:000721a8  jr 0x00072344
ram:000721ac  LAB_ram_000721ac: mov r28,r12
ram:000721ae  cmp r0,r12
ram:000721b0  be 0x000721f8
ram:000721b2  ld.bu 0x0[r29],r11
ram:000721b6  cmp r0,r11
ram:000721b8  bne 0x000721f8
ram:000721ba  jarl 0x00071dc2,lp
ram:000721be  mov 0x1,r11
ram:000721c0  st.b r11,0x808[r10]
ram:000721c4  jarl 0x00071dc2,lp
ram:000721c8  movea 0x80,r0,r11
ram:000721cc  st.b r11,0x80a[r10]
ram:000721d0  jarl 0x00071dc2,lp
ram:000721d4  mov r10,r6
ram:000721d6  mov 0x9,r7
ram:000721d8  movea 0x80,r0,r8
ram:000721dc  mov 0x2,r9
ram:000721de  jarl 0x0008edb8,lp
ram:000721e2  cmp r0,r10
ram:000721e4  bne 0x000721f8
ram:000721e6  mov 0xf,r6
ram:000721e8  mov 0x1,r7
ram:000721ea  jarl 0x0002e1e8,lp
ram:000721ee  mov 0xcff5c,r6
ram:000721f4  jarl 0x0002e230,lp
ram:000721f8  LAB_ram_000721f8: jarl 0x00071dc2,lp
ram:000721fc  ld.bu 0x360[r10],r10
ram:00072200  cmp r0,r10
ram:00072202  be 0x0007222c
ram:00072204  jarl 0x00071dc2,lp
ram:00072208  mov r10,r6
ram:0007220a  mov 0x9,r7
ram:0007220c  movea 0xa2,r0,r8
ram:00072210  mov 0x2,r9
ram:00072212  jarl 0x0008edb8,lp
ram:00072216  cmp r0,r10
ram:00072218  bne 0x0007222c
ram:0007221a  mov 0xf,r6
ram:0007221c  mov 0x1,r7
ram:0007221e  jarl 0x0002e1e8,lp
ram:00072222  mov 0xcffac,r6
ram:00072228  jarl 0x0002e230,lp
ram:0007222c  LAB_ram_0007222c: jarl 0x00071dc2,lp
ram:00072230  mov r10,r6
ram:00072232  jarl 0x00073aea,lp
ram:00072236  jarl 0x00071dc2,lp
ram:0007223a  mov r10,r6
ram:0007223c  movea 0x91,r0,r7
ram:00072240  jarl 0x0008eb8c,lp
ram:00072244  jr 0x00072344
ram:00072248  LAB_ram_00072248: jarl 0x00071dc2,lp
ram:0007224c  mov r10,r6
ram:0007224e  jarl 0x00073aea,lp
ram:00072252  jarl 0x00071dc2,lp
ram:00072256  ld.bu 0x0[r29],r11
ram:0007225a  cmp r0,r11
ram:0007225c  setfh r11
ram:00072260  st.b r11,0x363[r10]
ram:00072264  jarl 0x00071dc2,lp
ram:00072268  mov r10,r29
ram:0007226a  mov 0x9,r6
ram:0007226c  jarl 0x0006dc72,lp
ram:00072270  st.b r10,0x360[r29]
ram:00072274  jarl 0x00071dc2,lp
ram:00072278  st.b r0,0x361[r10]
ram:0007227c  jarl 0x00071dc2,lp
ram:00072280  st.b r0,0x362[r10]
ram:00072284  jarl 0x00071dc2,lp
ram:00072288  ld.bu 0x360[r10],r10
ram:0007228c  cmp r0,r10
ram:0007228e  be 0x000722d8
ram:00072290  jarl 0x00071dc2,lp
ram:00072294  movea 0xa3,r0,r11
ram:00072298  st.b r11,0x80a[r10]
ram:0007229c  jarl 0x00071dc2,lp
ram:000722a0  mov r10,r6
ram:000722a2  mov 0x9,r7
ram:000722a4  movea 0xa3,r0,r8
ram:000722a8  mov 0x2,r9
ram:000722aa  jarl 0x0008edb8,lp
ram:000722ae  cmp r0,r10
ram:000722b0  bne 0x00072344
ram:000722b2  jarl 0x00071dc2,lp
ram:000722b6  mov r10,r6
ram:000722b8  movea 0x91,r0,r7
ram:000722bc  mov 0x9,r8
ram:000722be  mov 0x0,r9
ram:000722c0  jarl 0x0008eaf8,lp
ram:000722c4  mov 0xf,r6
ram:000722c6  mov 0x1,r7
ram:000722c8  jarl 0x0002e1e8,lp
ram:000722cc  mov 0xcfffc,r6
ram:000722d2  jarl 0x0002e230,lp
ram:000722d6  br 0x00072344
ram:000722d8  LAB_ram_000722d8: jarl 0x00071dc2,lp
ram:000722dc  mov r10,r6
ram:000722de  movea 0x91,r0,r7
ram:000722e2  mov 0x9,r8
ram:000722e4  mov 0x0,r9
ram:000722e6  jarl 0x0008eaf8,lp
ram:000722ea  br 0x00072344
ram:000722ec  LAB_ram_000722ec: jarl 0x00071dc2,lp
ram:000722f0  mov r10,r6
ram:000722f2  mov r29,r8
ram:000722f4  mov r28,r10
ram:000722f6  mov r10,r17
ram:000722f8  mov r17,r9
ram:000722fa  movea 0xfc,r0,r7
ram:000722fe  jarl 0x0008ffc2,lp
ram:00072302  br 0x00072344
ram:00072304  LAB_ram_00072304: jarl 0x00071dc2,lp
ram:00072308  ld.w 0x2c4[r10],r6
ram:0007230c  mov r29,r7
ram:0007230e  jarl 0x00075554,lp
ram:00072312  br 0x00072344
ram:00072314  LAB_ram_00072314: jarl 0x00071dc2,lp
ram:00072318  ld.w 0x2c4[r10],r6
ram:0007231c  mov r29,r7
ram:0007231e  jarl 0x000755b4,lp
ram:00072322  br 0x00072344
ram:00072324  LAB_ram_00072324: jarl 0x00071dc2,lp
ram:00072328  mov r10,r6
ram:0007232a  mov r29,r7
ram:0007232c  jarl 0x00073f46,lp
ram:00072330  br 0x00072344
ram:00072332  LAB_ram_00072332: mov 0xf,r6
ram:00072334  mov 0x1,r7
ram:00072336  jarl 0x0002e1e8,lp
ram:0007233a  mov 0xcff40,r6
ram:00072340  jarl 0x0002e230,lp
ram:00072344  LAB_ram_00072344: ld.w 0x8[sp],lp
ram:00072348  ld.w 0x0[sp],r29
ram:0007234c  ld.w 0x4[sp],r28
ram:00072350  add 0xc,sp
ram:00072352  jmp [lp]
*/
