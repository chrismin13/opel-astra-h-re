// shell_cmd_reset @ ram:0002fb24  (400 bytes)

/* Command Reset: wd = endless loop until the watchdog resets, cause = last reset cause */

bool shell_cmd_reset(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  byte bStack_9;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("reset: reset cmd \r\n");
      shell_print(" cmd: wd    , Force a watch dog reset\r\n");
      shell_print("      cause , Read the reset cause.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bebfc);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"Reset");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"reset");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(&DAT_ram_010d5647,&DAT_ram_000bebfd);
    if (iVar1 == 0) {
      shell_print("Forcing watchdog reset...\r\n");
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar1 = strcmp(&DAT_ram_010d5647,"cause");
    if (iVar1 == 0) {
      bVar2 = true;
      shell_print("Reset cause: ");
      iVar1 = reset_reason_get(&bStack_9);
      if (iVar1 == 0) {
        shell_print("unknown!\r\n");
      }
      else if (bStack_9 < 8) {
        if (bStack_9 == 1) {
          shell_print("Sleep mode\r\n");
        }
        else if (bStack_9 == 2) {
          shell_print("Watchdog\r\n");
        }
        else if (bStack_9 == 4) {
          shell_print("Battery low\r\n");
        }
      }
      else if (bStack_9 == 8) {
        shell_print("Slow watchdog\r\n");
      }
      else if (bStack_9 == 0x10) {
        shell_print("Illegal operation\r\n");
      }
      else if (bStack_9 == 0x20) {
        shell_print("System trap\r\n");
      }
      else if (bStack_9 == 0x40) {
        shell_print("Exception\r\n");
      }
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002fb24  add -0xc,sp
ram:0002fb26  st.w lp,0x8[sp]
ram:0002fb2a  st.w r29,0x4[sp]
ram:0002fb2e  mov r7,r11
ram:0002fb30  mov 0x0,r29
ram:0002fb32  mov r6,r10
ram:0002fb34  cmp 0x3,r10
ram:0002fb36  bnc 0x0002fb44
ram:0002fb38  cmp r0,r10
ram:0002fb3a  be 0x0002fb90
ram:0002fb3c  cmp 0x2,r10
ram:0002fb3e  be 0x0002fb7e
ram:0002fb40  jr 0x0002fca0
ram:0002fb44  LAB_ram_0002fb44: cmp 0x4,r10
ram:0002fb46  bc 0x0002fb52
ram:0002fb48  be 0x0002fb64
ram:0002fb4a  cmp 0x5,r10
ram:0002fb4c  be 0x0002fbb2
ram:0002fb4e  jr 0x0002fca0
ram:0002fb52  LAB_ram_0002fb52: mov r11,r6
ram:0002fb54  mov 0xbebe4,r7
ram:0002fb5a  jarl 0x000b8f26,lp
ram:0002fb5e  mov 0x1,r29
ram:0002fb60  jr 0x0002fca0
ram:0002fb64  LAB_ram_0002fb64: mov r11,r6
ram:0002fb66  mov 0xbebec,r7
ram:0002fb6c  jarl 0x000b8f3a,lp
ram:0002fb70  mov r10,r11
ram:0002fb72  cmp r0,r11
ram:0002fb74  setfe r11
ram:0002fb78  mov r11,r29
ram:0002fb7a  jr 0x0002fca0
ram:0002fb7e  LAB_ram_0002fb7e: mov r11,r6
ram:0002fb80  mov 0xbebfc,r7
ram:0002fb86  jarl 0x000b8f26,lp
ram:0002fb8a  mov 0x1,r29
ram:0002fb8c  jr 0x0002fca0
ram:0002fb90  LAB_ram_0002fb90: mov 0xbec38,r6
ram:0002fb96  jarl 0x0002e752,lp
ram:0002fb9a  mov 0xbec00,r6
ram:0002fba0  jarl 0x0002e752,lp
ram:0002fba4  mov 0xbec88,r6
ram:0002fbaa  jarl 0x0002e752,lp
ram:0002fbae  mov 0x1,r29
ram:0002fbb0  br 0x0002fca0
ram:0002fbb2  LAB_ram_0002fbb2: mov 0x10d55f7,r16
ram:0002fbb8  addi 0x50,r16,r17
ram:0002fbbc  mov r17,r6
ram:0002fbbe  mov 0xbebfd,r7
ram:0002fbc4  jarl 0x000b8f3a,lp
ram:0002fbc8  cmp r0,r10
ram:0002fbca  bne 0x0002fbd8
ram:0002fbcc  mov 0xbec4c,r6
ram:0002fbd2  jarl 0x0002e752,lp
ram:0002fbd6  LAB_ram_0002fbd6: br 0x0002fbd6
ram:0002fbd8  LAB_ram_0002fbd8: mov 0x10d55f7,r14
ram:0002fbde  addi 0x50,r14,r15
ram:0002fbe2  mov r15,r6
ram:0002fbe4  mov 0xbebf4,r7
ram:0002fbea  jarl 0x000b8f3a,lp
ram:0002fbee  mov r10,r11
ram:0002fbf0  cmp r0,r11
ram:0002fbf2  bne 0x0002fca0
ram:0002fbf4  mov 0x1,r29
ram:0002fbf6  mov 0xbecb0,r6
ram:0002fbfc  jarl 0x0002e752,lp
ram:0002fc00  movea 0x3,sp,r6
ram:0002fc04  jarl 0x000a741e,lp
ram:0002fc08  mov r10,r11
ram:0002fc0a  cmp r0,r11
ram:0002fc0c  be 0x0002fc96
ram:0002fc0e  ld.bu 0x3[sp],r11
ram:0002fc12  cmp 0x8,r11
ram:0002fc14  bnc 0x0002fc24
ram:0002fc16  cmp 0x1,r11
ram:0002fc18  be 0x0002fc42
ram:0002fc1a  cmp 0x2,r11
ram:0002fc1c  be 0x0002fc4e
ram:0002fc1e  cmp 0x4,r11
ram:0002fc20  be 0x0002fc5a
ram:0002fc22  br 0x0002fca0
ram:0002fc24  LAB_ram_0002fc24: cmp 0x8,r11
ram:0002fc26  be 0x0002fc66
ram:0002fc28  movea 0x10,r0,r18
ram:0002fc2c  cmp r18,r11
ram:0002fc2e  be 0x0002fc72
ram:0002fc30  movea 0x20,r0,r18
ram:0002fc34  cmp r18,r11
ram:0002fc36  be 0x0002fc7e
ram:0002fc38  movea 0x40,r0,r18
ram:0002fc3c  cmp r18,r11
ram:0002fc3e  be 0x0002fc8a
ram:0002fc40  br 0x0002fca0
ram:0002fc42  LAB_ram_0002fc42: mov 0xbece0,r6
ram:0002fc48  jarl 0x0002e752,lp
ram:0002fc4c  br 0x0002fca0
ram:0002fc4e  LAB_ram_0002fc4e: mov 0xbecf0,r6
ram:0002fc54  jarl 0x0002e752,lp
ram:0002fc58  br 0x0002fca0
ram:0002fc5a  LAB_ram_0002fc5a: mov 0xbecc0,r6
ram:0002fc60  jarl 0x0002e752,lp
ram:0002fc64  br 0x0002fca0
ram:0002fc66  LAB_ram_0002fc66: mov 0xbec28,r6
ram:0002fc6c  jarl 0x0002e752,lp
ram:0002fc70  br 0x0002fca0
ram:0002fc72  LAB_ram_0002fc72: mov 0xbec68,r6
ram:0002fc78  jarl 0x0002e752,lp
ram:0002fc7c  br 0x0002fca0
ram:0002fc7e  LAB_ram_0002fc7e: mov 0xbecd0,r6
ram:0002fc84  jarl 0x0002e752,lp
ram:0002fc88  br 0x0002fca0
ram:0002fc8a  LAB_ram_0002fc8a: mov 0xbec7c,r6
ram:0002fc90  jarl 0x0002e752,lp
ram:0002fc94  br 0x0002fca0
ram:0002fc96  LAB_ram_0002fc96: mov 0xbecfc,r6
ram:0002fc9c  jarl 0x0002e752,lp
ram:0002fca0  LAB_ram_0002fca0: mov r29,r13
ram:0002fca2  mov r13,r11
ram:0002fca4  zxb r11
ram:0002fca6  mov r11,r10
ram:0002fca8  ld.w 0x8[sp],lp
ram:0002fcac  ld.w 0x4[sp],r29
ram:0002fcb0  add 0xc,sp
ram:0002fcb2  jmp [lp]
*/
