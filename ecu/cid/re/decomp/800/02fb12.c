// shell_cmd_reset @ ram:0002fb12  (400 bytes)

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
      strcpy(param_2,&DAT_ram_000bdd30);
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
    iVar1 = strcmp(&DAT_ram_010d4d1f,&DAT_ram_000bdd31);
    if (iVar1 == 0) {
      shell_print("Forcing watchdog reset...\r\n");
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar1 = strcmp(&DAT_ram_010d4d1f,"cause");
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
ram:0002fb12  add -0xc,sp
ram:0002fb14  st.w lp,0x8[sp]
ram:0002fb18  st.w r29,0x4[sp]
ram:0002fb1c  mov r7,r11
ram:0002fb1e  mov 0x0,r29
ram:0002fb20  mov r6,r10
ram:0002fb22  cmp 0x3,r10
ram:0002fb24  bnc 0x0002fb32
ram:0002fb26  cmp r0,r10
ram:0002fb28  be 0x0002fb7e
ram:0002fb2a  cmp 0x2,r10
ram:0002fb2c  be 0x0002fb6c
ram:0002fb2e  jr 0x0002fc8e
ram:0002fb32  LAB_ram_0002fb32: cmp 0x4,r10
ram:0002fb34  bc 0x0002fb40
ram:0002fb36  be 0x0002fb52
ram:0002fb38  cmp 0x5,r10
ram:0002fb3a  be 0x0002fba0
ram:0002fb3c  jr 0x0002fc8e
ram:0002fb40  LAB_ram_0002fb40: mov r11,r6
ram:0002fb42  mov 0xbdd18,r7
ram:0002fb48  jarl 0x000b8076,lp
ram:0002fb4c  mov 0x1,r29
ram:0002fb4e  jr 0x0002fc8e
ram:0002fb52  LAB_ram_0002fb52: mov r11,r6
ram:0002fb54  mov 0xbdd20,r7
ram:0002fb5a  jarl 0x000b808a,lp
ram:0002fb5e  mov r10,r11
ram:0002fb60  cmp r0,r11
ram:0002fb62  setfe r11
ram:0002fb66  mov r11,r29
ram:0002fb68  jr 0x0002fc8e
ram:0002fb6c  LAB_ram_0002fb6c: mov r11,r6
ram:0002fb6e  mov 0xbdd30,r7
ram:0002fb74  jarl 0x000b8076,lp
ram:0002fb78  mov 0x1,r29
ram:0002fb7a  jr 0x0002fc8e
ram:0002fb7e  LAB_ram_0002fb7e: mov 0xbdd6c,r6
ram:0002fb84  jarl 0x0002e740,lp
ram:0002fb88  mov 0xbdd34,r6
ram:0002fb8e  jarl 0x0002e740,lp
ram:0002fb92  mov 0xbddbc,r6
ram:0002fb98  jarl 0x0002e740,lp
ram:0002fb9c  mov 0x1,r29
ram:0002fb9e  br 0x0002fc8e
ram:0002fba0  LAB_ram_0002fba0: mov 0x10d4ccf,r16
ram:0002fba6  addi 0x50,r16,r17
ram:0002fbaa  mov r17,r6
ram:0002fbac  mov 0xbdd31,r7
ram:0002fbb2  jarl 0x000b808a,lp
ram:0002fbb6  cmp r0,r10
ram:0002fbb8  bne 0x0002fbc6
ram:0002fbba  mov 0xbdd80,r6
ram:0002fbc0  jarl 0x0002e740,lp
ram:0002fbc4  LAB_ram_0002fbc4: br 0x0002fbc4
ram:0002fbc6  LAB_ram_0002fbc6: mov 0x10d4ccf,r14
ram:0002fbcc  addi 0x50,r14,r15
ram:0002fbd0  mov r15,r6
ram:0002fbd2  mov 0xbdd28,r7
ram:0002fbd8  jarl 0x000b808a,lp
ram:0002fbdc  mov r10,r11
ram:0002fbde  cmp r0,r11
ram:0002fbe0  bne 0x0002fc8e
ram:0002fbe2  mov 0x1,r29
ram:0002fbe4  mov 0xbdde4,r6
ram:0002fbea  jarl 0x0002e740,lp
ram:0002fbee  movea 0x3,sp,r6
ram:0002fbf2  jarl 0x000a656c,lp
ram:0002fbf6  mov r10,r11
ram:0002fbf8  cmp r0,r11
ram:0002fbfa  be 0x0002fc84
ram:0002fbfc  ld.bu 0x3[sp],r11
ram:0002fc00  cmp 0x8,r11
ram:0002fc02  bnc 0x0002fc12
ram:0002fc04  cmp 0x1,r11
ram:0002fc06  be 0x0002fc30
ram:0002fc08  cmp 0x2,r11
ram:0002fc0a  be 0x0002fc3c
ram:0002fc0c  cmp 0x4,r11
ram:0002fc0e  be 0x0002fc48
ram:0002fc10  br 0x0002fc8e
ram:0002fc12  LAB_ram_0002fc12: cmp 0x8,r11
ram:0002fc14  be 0x0002fc54
ram:0002fc16  movea 0x10,r0,r18
ram:0002fc1a  cmp r18,r11
ram:0002fc1c  be 0x0002fc60
ram:0002fc1e  movea 0x20,r0,r18
ram:0002fc22  cmp r18,r11
ram:0002fc24  be 0x0002fc6c
ram:0002fc26  movea 0x40,r0,r18
ram:0002fc2a  cmp r18,r11
ram:0002fc2c  be 0x0002fc78
ram:0002fc2e  br 0x0002fc8e
ram:0002fc30  LAB_ram_0002fc30: mov 0xbde14,r6
ram:0002fc36  jarl 0x0002e740,lp
ram:0002fc3a  br 0x0002fc8e
ram:0002fc3c  LAB_ram_0002fc3c: mov 0xbde24,r6
ram:0002fc42  jarl 0x0002e740,lp
ram:0002fc46  br 0x0002fc8e
ram:0002fc48  LAB_ram_0002fc48: mov 0xbddf4,r6
ram:0002fc4e  jarl 0x0002e740,lp
ram:0002fc52  br 0x0002fc8e
ram:0002fc54  LAB_ram_0002fc54: mov 0xbdd5c,r6
ram:0002fc5a  jarl 0x0002e740,lp
ram:0002fc5e  br 0x0002fc8e
ram:0002fc60  LAB_ram_0002fc60: mov 0xbdd9c,r6
ram:0002fc66  jarl 0x0002e740,lp
ram:0002fc6a  br 0x0002fc8e
ram:0002fc6c  LAB_ram_0002fc6c: mov 0xbde04,r6
ram:0002fc72  jarl 0x0002e740,lp
ram:0002fc76  br 0x0002fc8e
ram:0002fc78  LAB_ram_0002fc78: mov 0xbddb0,r6
ram:0002fc7e  jarl 0x0002e740,lp
ram:0002fc82  br 0x0002fc8e
ram:0002fc84  LAB_ram_0002fc84: mov 0xbde30,r6
ram:0002fc8a  jarl 0x0002e740,lp
ram:0002fc8e  LAB_ram_0002fc8e: mov r29,r13
ram:0002fc90  mov r13,r11
ram:0002fc92  zxb r11
ram:0002fc94  mov r11,r10
ram:0002fc96  ld.w 0x8[sp],lp
ram:0002fc9a  ld.w 0x4[sp],r29
ram:0002fc9e  add 0xc,sp
ram:0002fca0  jmp [lp]
*/
