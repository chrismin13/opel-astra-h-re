// Key_OnMessage @ ram:000a0d6a  (408 bytes)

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
        DAT_ram_010c2408 = *(undefined1 *)param_2;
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
ram:000a0d6a  add -0x8,sp
ram:000a0d6c  st.w lp,0x4[sp]
ram:000a0d70  mov r7,r11
ram:000a0d72  mov r6,r10
ram:000a0d74  movea 0x98,r0,r18
ram:000a0d78  cmp r18,r10
ram:000a0d7a  bnc 0x000a0dfc
ram:000a0d7c  movea 0x2b,r0,r18
ram:000a0d80  cmp r18,r10
ram:000a0d82  bnc 0x000a0da8
ram:000a0d84  movea 0x23,r0,r18
ram:000a0d88  cmp r18,r10
ram:000a0d8a  bnc 0x000a0d90
ram:000a0d8c  jr 0x000a0efa
ram:000a0d90  LAB_ram_000a0d90: be 0x000a0e48
ram:000a0d92  movea 0x25,r0,r18
ram:000a0d96  cmp r18,r10
ram:000a0d98  bc 0x000a0e5e
ram:000a0d9a  be 0x000a0e66
ram:000a0d9c  movea 0x29,r0,r18
ram:000a0da0  cmp r18,r10
ram:000a0da2  be 0x000a0e7e
ram:000a0da4  jr 0x000a0efa
ram:000a0da8  LAB_ram_000a0da8: movea 0x34,r0,r18
ram:000a0dac  cmp r18,r10
ram:000a0dae  bnc 0x000a0ddc
ram:000a0db0  movea 0x2b,r0,r18
ram:000a0db4  cmp r18,r10
ram:000a0db6  be 0x000a0e6e
ram:000a0db8  movea 0x2d,r0,r18
ram:000a0dbc  cmp r18,r10
ram:000a0dbe  be 0x000a0e76
ram:000a0dc0  movea 0x2f,r0,r18
ram:000a0dc4  cmp r18,r10
ram:000a0dc6  bne 0x000a0dcc
ram:000a0dc8  jr 0x000a0ed0
ram:000a0dcc  LAB_ram_000a0dcc: movea 0x30,r0,r18
ram:000a0dd0  cmp r18,r10
ram:000a0dd2  bne 0x000a0dd8
ram:000a0dd4  jr 0x000a0ef0
ram:000a0dd8  LAB_ram_000a0dd8: jr 0x000a0efa
ram:000a0ddc  LAB_ram_000a0ddc: movea 0x34,r0,r18
ram:000a0de0  cmp r18,r10
ram:000a0de2  bne 0x000a0de8
ram:000a0de4  jr 0x000a0ee2
ram:000a0de8  LAB_ram_000a0de8: movea 0x70,r0,r18
ram:000a0dec  cmp r18,r10
ram:000a0dee  be 0x000a0e86
ram:000a0df0  movea 0x72,r0,r18
ram:000a0df4  cmp r18,r10
ram:000a0df6  be 0x000a0e8e
ram:000a0df8  jr 0x000a0efa
ram:000a0dfc  LAB_ram_000a0dfc: movea 0xb8,r0,r18
ram:000a0e00  cmp r18,r10
ram:000a0e02  bnc 0x000a0e1e
ram:000a0e04  movea 0x98,r0,r18
ram:000a0e08  cmp r18,r10
ram:000a0e0a  be 0x000a0ef0
ram:000a0e0c  movea 0xb6,r0,r18
ram:000a0e10  cmp r18,r10
ram:000a0e12  be 0x000a0e98
ram:000a0e14  movea 0xb7,r0,r18
ram:000a0e18  cmp r18,r10
ram:000a0e1a  be 0x000a0ea0
ram:000a0e1c  br 0x000a0efa
ram:000a0e1e  LAB_ram_000a0e1e: movea 0xbb,r0,r18
ram:000a0e22  cmp r18,r10
ram:000a0e24  bnc 0x000a0e32
ram:000a0e26  movea 0xb9,r0,r18
ram:000a0e2a  cmp r18,r10
ram:000a0e2c  bc 0x000a0ea8
ram:000a0e2e  be 0x000a0eb0
ram:000a0e30  br 0x000a0eb8
ram:000a0e32  LAB_ram_000a0e32: movea 0xbc,r0,r18
ram:000a0e36  cmp r18,r10
ram:000a0e38  bc 0x000a0ec0
ram:000a0e3a  be 0x000a0ec8
ram:000a0e3c  movea 0xbe,r0,r18
ram:000a0e40  cmp r18,r10
ram:000a0e42  bc 0x000a0ed6
ram:000a0e44  be 0x000a0edc
ram:000a0e46  br 0x000a0efa
ram:000a0e48  LAB_ram_000a0e48: movea 0x1,sp,r6
ram:000a0e4c  mov r11,r7
ram:000a0e4e  mov 0x3,r8
ram:000a0e50  jarl 0x000aacf8,lp
ram:000a0e54  movea 0x1,sp,r6
ram:000a0e58  jarl 0x000a15ca,lp
ram:000a0e5c  br 0x000a0efa
ram:000a0e5e  LAB_ram_000a0e5e: mov r11,r6
ram:000a0e60  jarl 0x000a0f8c,lp
ram:000a0e64  br 0x000a0efa
ram:000a0e66  LAB_ram_000a0e66: mov r11,r6
ram:000a0e68  jarl 0x000a1114,lp
ram:000a0e6c  br 0x000a0efa
ram:000a0e6e  LAB_ram_000a0e6e: mov r11,r6
ram:000a0e70  jarl 0x000a11f8,lp
ram:000a0e74  br 0x000a0efa
ram:000a0e76  LAB_ram_000a0e76: mov r11,r6
ram:000a0e78  jarl 0x000a12f4,lp
ram:000a0e7c  br 0x000a0efa
ram:000a0e7e  LAB_ram_000a0e7e: mov r11,r6
ram:000a0e80  jarl 0x000a13d6,lp
ram:000a0e84  br 0x000a0efa
ram:000a0e86  LAB_ram_000a0e86: mov r11,r6
ram:000a0e88  jarl 0x000a14d0,lp
ram:000a0e8c  br 0x000a0efa
ram:000a0e8e  LAB_ram_000a0e8e: ld.w 0x0[r11],r6
ram:000a0e92  jarl 0x000a19f6,lp
ram:000a0e96  br 0x000a0efa
ram:000a0e98  LAB_ram_000a0e98: mov 0x0,r6
ram:000a0e9a  jarl 0x000a2122,lp
ram:000a0e9e  br 0x000a0efa
ram:000a0ea0  LAB_ram_000a0ea0: mov 0x1,r6
ram:000a0ea2  jarl 0x000a2122,lp
ram:000a0ea6  br 0x000a0efa
ram:000a0ea8  LAB_ram_000a0ea8: mov 0x2,r6
ram:000a0eaa  jarl 0x000a2122,lp
ram:000a0eae  br 0x000a0efa
ram:000a0eb0  LAB_ram_000a0eb0: mov 0x3,r6
ram:000a0eb2  jarl 0x000a2122,lp
ram:000a0eb6  br 0x000a0efa
ram:000a0eb8  LAB_ram_000a0eb8: mov 0x4,r6
ram:000a0eba  jarl 0x000a2122,lp
ram:000a0ebe  br 0x000a0efa
ram:000a0ec0  LAB_ram_000a0ec0: mov 0x5,r6
ram:000a0ec2  jarl 0x000a2122,lp
ram:000a0ec6  br 0x000a0efa
ram:000a0ec8  LAB_ram_000a0ec8: mov 0x6,r6
ram:000a0eca  jarl 0x000a2122,lp
ram:000a0ece  br 0x000a0efa
ram:000a0ed0  LAB_ram_000a0ed0: jarl 0x000a32fa,lp
ram:000a0ed4  br 0x000a0efa
ram:000a0ed6  LAB_ram_000a0ed6: jarl 0x000a378e,lp
ram:000a0eda  br 0x000a0efa
ram:000a0edc  LAB_ram_000a0edc: jarl 0x000a37ea,lp
ram:000a0ee0  br 0x000a0efa
ram:000a0ee2  LAB_ram_000a0ee2: ld.bu 0x0[r11],r17
ram:000a0ee6  movhi 0x10c,r0,r1
ram:000a0eea  st.b r17,0x2408[r1]
ram:000a0eee  br 0x000a0efa
ram:000a0ef0  LAB_ram_000a0ef0: ld.bu 0x0[r11],r16
ram:000a0ef4  mov r16,r6
ram:000a0ef6  jarl 0x000a227c,lp
ram:000a0efa  LAB_ram_000a0efa: ld.w 0x4[sp],lp
ram:000a0efe  add 0x8,sp
ram:000a0f00  jmp [lp]
*/
