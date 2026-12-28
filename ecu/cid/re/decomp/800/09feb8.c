// Key_OnMessage @ ram:0009feb8  (408 bytes)

/* Messages of task 13 */

void Key_OnMessage(uint param_1,undefined4 *param_2)

{
  undefined1 auStack_7 [3];
  
  if (param_1 < 0x98) {
    if (param_1 < 0x2b) {
      if (param_1 < 0x23) {
        return;
      }
      if (param_1 == 0x23) {
        memcpy(auStack_7,param_2,3);
        Key_HandleKeyEventFrame(auStack_7);
        return;
      }
      if (param_1 < 0x25) {
        Key_ProcessGroupRequest(param_2);
        return;
      }
      if (param_1 != 0x25) {
        if (param_1 != 0x29) {
          return;
        }
        Key_ProcessGroupLock(param_2);
        return;
      }
      Key_ProcessGroupRelease(param_2);
      return;
    }
    if (0x33 < param_1) {
      if (param_1 == 0x34) {
        DAT_ram_010c1ae0 = *(undefined1 *)param_2;
        return;
      }
      if (param_1 != 0x70) {
        if (param_1 != 0x72) {
          return;
        }
        Key_HandleFudeFrame(*param_2);
        return;
      }
      Key_ProcessPriorityState(param_2);
      return;
    }
    if (param_1 == 0x2b) {
      Key_ProcessGroupTransfer(param_2);
      return;
    }
    if (param_1 == 0x2d) {
      Key_ProcessGroupAllow(param_2);
      return;
    }
    if (param_1 == 0x2f) {
      Swc_OnFrame175();
      return;
    }
    if (param_1 != 0x30) {
      return;
    }
  }
  else {
    if (0xb7 < param_1) {
      if (param_1 < 0xbb) {
        if (param_1 < 0xb9) {
          Key_HandleGroupAlarm(2);
          return;
        }
        if (param_1 != 0xb9) {
          Key_HandleGroupAlarm(4);
          return;
        }
        Key_HandleGroupAlarm(3);
        return;
      }
      if (param_1 < 0xbc) {
        Key_HandleGroupAlarm(5);
        return;
      }
      if (param_1 == 0xbc) {
        Key_HandleGroupAlarm(6);
        return;
      }
      if (param_1 < 0xbe) {
        Swc_OnRepeatAlarm();
        return;
      }
      if (param_1 != 0xbe) {
        return;
      }
      Swc_OnSupervisionAlarm();
      return;
    }
    if (param_1 != 0x98) {
      if (param_1 == 0xb6) {
        Key_HandleGroupAlarm(0);
        return;
      }
      if (param_1 != 0xb7) {
        return;
      }
      Key_HandleGroupAlarm(1);
      return;
    }
  }
  Key_HandleEcuLost(*(undefined1 *)param_2);
  return;
}


/* ---- disassembly ----
ram:0009feb8  add -0x8,sp
ram:0009feba  st.w lp,0x4[sp]
ram:0009febe  mov r7,r11
ram:0009fec0  mov r6,r10
ram:0009fec2  movea 0x98,r0,r18
ram:0009fec6  cmp r18,r10
ram:0009fec8  bnc 0x0009ff4a
ram:0009feca  movea 0x2b,r0,r18
ram:0009fece  cmp r18,r10
ram:0009fed0  bnc 0x0009fef6
ram:0009fed2  movea 0x23,r0,r18
ram:0009fed6  cmp r18,r10
ram:0009fed8  bnc 0x0009fede
ram:0009feda  jr 0x000a0048
ram:0009fede  LAB_ram_0009fede: be 0x0009ff96
ram:0009fee0  movea 0x25,r0,r18
ram:0009fee4  cmp r18,r10
ram:0009fee6  bc 0x0009ffac
ram:0009fee8  be 0x0009ffb4
ram:0009feea  movea 0x29,r0,r18
ram:0009feee  cmp r18,r10
ram:0009fef0  be 0x0009ffcc
ram:0009fef2  jr 0x000a0048
ram:0009fef6  LAB_ram_0009fef6: movea 0x34,r0,r18
ram:0009fefa  cmp r18,r10
ram:0009fefc  bnc 0x0009ff2a
ram:0009fefe  movea 0x2b,r0,r18
ram:0009ff02  cmp r18,r10
ram:0009ff04  be 0x0009ffbc
ram:0009ff06  movea 0x2d,r0,r18
ram:0009ff0a  cmp r18,r10
ram:0009ff0c  be 0x0009ffc4
ram:0009ff0e  movea 0x2f,r0,r18
ram:0009ff12  cmp r18,r10
ram:0009ff14  bne 0x0009ff1a
ram:0009ff16  jr 0x000a001e
ram:0009ff1a  LAB_ram_0009ff1a: movea 0x30,r0,r18
ram:0009ff1e  cmp r18,r10
ram:0009ff20  bne 0x0009ff26
ram:0009ff22  jr 0x000a003e
ram:0009ff26  LAB_ram_0009ff26: jr 0x000a0048
ram:0009ff2a  LAB_ram_0009ff2a: movea 0x34,r0,r18
ram:0009ff2e  cmp r18,r10
ram:0009ff30  bne 0x0009ff36
ram:0009ff32  jr 0x000a0030
ram:0009ff36  LAB_ram_0009ff36: movea 0x70,r0,r18
ram:0009ff3a  cmp r18,r10
ram:0009ff3c  be 0x0009ffd4
ram:0009ff3e  movea 0x72,r0,r18
ram:0009ff42  cmp r18,r10
ram:0009ff44  be 0x0009ffdc
ram:0009ff46  jr 0x000a0048
ram:0009ff4a  LAB_ram_0009ff4a: movea 0xb8,r0,r18
ram:0009ff4e  cmp r18,r10
ram:0009ff50  bnc 0x0009ff6c
ram:0009ff52  movea 0x98,r0,r18
ram:0009ff56  cmp r18,r10
ram:0009ff58  be 0x000a003e
ram:0009ff5a  movea 0xb6,r0,r18
ram:0009ff5e  cmp r18,r10
ram:0009ff60  be 0x0009ffe6
ram:0009ff62  movea 0xb7,r0,r18
ram:0009ff66  cmp r18,r10
ram:0009ff68  be 0x0009ffee
ram:0009ff6a  br 0x000a0048
ram:0009ff6c  LAB_ram_0009ff6c: movea 0xbb,r0,r18
ram:0009ff70  cmp r18,r10
ram:0009ff72  bnc 0x0009ff80
ram:0009ff74  movea 0xb9,r0,r18
ram:0009ff78  cmp r18,r10
ram:0009ff7a  bc 0x0009fff6
ram:0009ff7c  be 0x0009fffe
ram:0009ff7e  br 0x000a0006
ram:0009ff80  LAB_ram_0009ff80: movea 0xbc,r0,r18
ram:0009ff84  cmp r18,r10
ram:0009ff86  bc 0x000a000e
ram:0009ff88  be 0x000a0016
ram:0009ff8a  movea 0xbe,r0,r18
ram:0009ff8e  cmp r18,r10
ram:0009ff90  bc 0x000a0024
ram:0009ff92  be 0x000a002a
ram:0009ff94  br 0x000a0048
ram:0009ff96  LAB_ram_0009ff96: movea 0x1,sp,r6
ram:0009ff9a  mov r11,r7
ram:0009ff9c  mov 0x3,r8
ram:0009ff9e  jarl 0x000a9e48,lp
ram:0009ffa2  movea 0x1,sp,r6
ram:0009ffa6  jarl 0x000a0718,lp
ram:0009ffaa  br 0x000a0048
ram:0009ffac  LAB_ram_0009ffac: mov r11,r6
ram:0009ffae  jarl 0x000a00da,lp
ram:0009ffb2  br 0x000a0048
ram:0009ffb4  LAB_ram_0009ffb4: mov r11,r6
ram:0009ffb6  jarl 0x000a0262,lp
ram:0009ffba  br 0x000a0048
ram:0009ffbc  LAB_ram_0009ffbc: mov r11,r6
ram:0009ffbe  jarl 0x000a0346,lp
ram:0009ffc2  br 0x000a0048
ram:0009ffc4  LAB_ram_0009ffc4: mov r11,r6
ram:0009ffc6  jarl 0x000a0442,lp
ram:0009ffca  br 0x000a0048
ram:0009ffcc  LAB_ram_0009ffcc: mov r11,r6
ram:0009ffce  jarl 0x000a0524,lp
ram:0009ffd2  br 0x000a0048
ram:0009ffd4  LAB_ram_0009ffd4: mov r11,r6
ram:0009ffd6  jarl 0x000a061e,lp
ram:0009ffda  br 0x000a0048
ram:0009ffdc  LAB_ram_0009ffdc: ld.w 0x0[r11],r6
ram:0009ffe0  jarl 0x000a0b44,lp
ram:0009ffe4  br 0x000a0048
ram:0009ffe6  LAB_ram_0009ffe6: mov 0x0,r6
ram:0009ffe8  jarl 0x000a1270,lp
ram:0009ffec  br 0x000a0048
ram:0009ffee  LAB_ram_0009ffee: mov 0x1,r6
ram:0009fff0  jarl 0x000a1270,lp
ram:0009fff4  br 0x000a0048
ram:0009fff6  LAB_ram_0009fff6: mov 0x2,r6
ram:0009fff8  jarl 0x000a1270,lp
ram:0009fffc  br 0x000a0048
ram:0009fffe  LAB_ram_0009fffe: mov 0x3,r6
ram:000a0000  jarl 0x000a1270,lp
ram:000a0004  br 0x000a0048
ram:000a0006  LAB_ram_000a0006: mov 0x4,r6
ram:000a0008  jarl 0x000a1270,lp
ram:000a000c  br 0x000a0048
ram:000a000e  LAB_ram_000a000e: mov 0x5,r6
ram:000a0010  jarl 0x000a1270,lp
ram:000a0014  br 0x000a0048
ram:000a0016  LAB_ram_000a0016: mov 0x6,r6
ram:000a0018  jarl 0x000a1270,lp
ram:000a001c  br 0x000a0048
ram:000a001e  LAB_ram_000a001e: jarl 0x000a2448,lp
ram:000a0022  br 0x000a0048
ram:000a0024  LAB_ram_000a0024: jarl 0x000a28dc,lp
ram:000a0028  br 0x000a0048
ram:000a002a  LAB_ram_000a002a: jarl 0x000a2938,lp
ram:000a002e  br 0x000a0048
ram:000a0030  LAB_ram_000a0030: ld.bu 0x0[r11],r17
ram:000a0034  movhi 0x10c,r0,r1
ram:000a0038  st.b r17,0x1ae0[r1]
ram:000a003c  br 0x000a0048
ram:000a003e  LAB_ram_000a003e: ld.bu 0x0[r11],r16
ram:000a0042  mov r16,r6
ram:000a0044  jarl 0x000a13ca,lp
ram:000a0048  LAB_ram_000a0048: ld.w 0x4[sp],lp
ram:000a004c  add 0x8,sp
ram:000a004e  jmp [lp]
*/
