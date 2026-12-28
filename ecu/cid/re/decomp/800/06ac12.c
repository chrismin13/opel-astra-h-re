// eeprom_dump @ ram:0006ac12  (336 bytes)

/* Console: hex dump of copy or chip */

void eeprom_dump(char param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  undefined1 auStack_418 [1024];
  
  uVar3 = 0x400;
  bVar1 = true;
  shell_cmd_modulelogging(5,"sml info off");
  shell_cmd_modulelogging(5,"sml all off");
  if (param_1 == '\0') {
    sVar4 = -1;
    do {
      if (DAT_ram_010aa400 == 0) {
        sVar4 = 0;
      }
      else if (sVar4 == 0) {
        shell_print("EEPROM does not go to idle before timeout is reached. Aborting the attempt\r\n"
                   );
        bVar1 = false;
      }
      else {
        sVar4 = sVar4 + -1;
      }
    } while (sVar4 != 0);
    DAT_ram_010aa3f2 = 1;
    eeprom_spi_read(0,auStack_418,0x400);
    DAT_ram_010aa3f2 = 0;
  }
  uVar5 = 0;
  while ((uVar3 != 0 && (bVar1))) {
    uVar2 = uVar3;
    if (0x20 < uVar3) {
      uVar2 = 0x20;
    }
    uVar3 = uVar3 - uVar2 & 0xffff;
    if (param_1 == '\0') {
      eeprom_print_line(uVar5,auStack_418 + uVar5,uVar2);
    }
    else {
      eeprom_print_line(uVar5,&eeprom_copy + uVar5,uVar2);
    }
    uVar5 = uVar5 + uVar2 & 0xffff;
    os_sleep(0x1e);
  }
  shell_print(&DAT_ram_000ce160);
  shell_print(&DAT_ram_000ce163);
  shell_cmd_modulelogging(5,"sml info on");
  shell_cmd_modulelogging(5,"sml error on");
  return;
}


/* ---- disassembly ----
ram:0006ac12  addi -0x418,sp,sp
ram:0006ac16  st.w lp,0x414[sp]
ram:0006ac1a  st.w r25,0x410[sp]
ram:0006ac1e  st.w r26,0x40c[sp]
ram:0006ac22  st.w r27,0x408[sp]
ram:0006ac26  st.w r28,0x404[sp]
ram:0006ac2a  st.w r29,0x400[sp]
ram:0006ac2e  mov r6,r26
ram:0006ac30  zxb r26
ram:0006ac32  movea 0x400,r0,r28
ram:0006ac36  mov 0x1,r25
ram:0006ac38  mov 0x5,r6
ram:0006ac3a  mov 0xce180,r7
ram:0006ac40  jarl 0x0002fed6,lp
ram:0006ac44  mov 0x5,r6
ram:0006ac46  mov 0xce168,r7
ram:0006ac4c  jarl 0x0002fed6,lp
ram:0006ac50  mov r26,r17
ram:0006ac52  cmp r0,r17
ram:0006ac54  bne 0x0006aca8
ram:0006ac56  ori 0xffff,r0,r29
ram:0006ac5a  LAB_ram_0006ac5a: movhi 0x10b,r0,r16
ram:0006ac5e  ld.w -0x5c00[r16],r16
ram:0006ac62  cmp r0,r16
ram:0006ac64  bne 0x0006ac6a
ram:0006ac66  mov 0x0,r29
ram:0006ac68  br 0x0006ac82
ram:0006ac6a  LAB_ram_0006ac6a: mov r29,r15
ram:0006ac6c  cmp r0,r15
ram:0006ac6e  bne 0x0006ac7e
ram:0006ac70  mov 0xce1a0,r6
ram:0006ac76  jarl 0x0002e740,lp
ram:0006ac7a  mov 0x0,r25
ram:0006ac7c  br 0x0006ac82
ram:0006ac7e  LAB_ram_0006ac7e: add -0x1,r29
ram:0006ac80  zxh r29
ram:0006ac82  LAB_ram_0006ac82: mov r29,r14
ram:0006ac84  cmp r0,r14
ram:0006ac86  bh 0x0006ac5a
ram:0006ac88  mov 0x1,r13
ram:0006ac8a  movhi 0x10b,r0,r1
ram:0006ac8e  st.b r13,-0x5c0e[r1]
ram:0006ac92  mov 0x0,r6
ram:0006ac94  movea 0x0,sp,r7
ram:0006ac98  movea 0x400,r0,r8
ram:0006ac9c  jarl 0x0006a662,lp
ram:0006aca0  movhi 0x10b,r0,r1
ram:0006aca4  st.b r0,-0x5c0e[r1]
ram:0006aca8  LAB_ram_0006aca8: mov 0x0,r29
ram:0006acaa  br 0x0006ad0a
ram:0006acac  LAB_ram_0006acac: mov r28,r12
ram:0006acae  addi -0x21,r12,r0
ram:0006acb2  bnc 0x0006acba
ram:0006acb4  movea 0x20,r0,r27
ram:0006acb8  br 0x0006acbc
ram:0006acba  LAB_ram_0006acba: mov r28,r27
ram:0006acbc  LAB_ram_0006acbc: mov r27,r11
ram:0006acbe  mov r11,r10
ram:0006acc0  sub r10,r28
ram:0006acc2  zxh r28
ram:0006acc4  mov r26,r17
ram:0006acc6  cmp r0,r17
ram:0006acc8  be 0x0006ace4
ram:0006acca  mov r29,r16
ram:0006accc  mov r16,r6
ram:0006acce  mov 0x3ffa174,r14
ram:0006acd4  mov r29,r15
ram:0006acd6  add r14,r15
ram:0006acd8  mov r15,r7
ram:0006acda  mov r27,r13
ram:0006acdc  mov r13,r8
ram:0006acde  jarl 0x0006afb6,lp
ram:0006ace2  br 0x0006acfa
ram:0006ace4  LAB_ram_0006ace4: mov r29,r12
ram:0006ace6  mov r12,r6
ram:0006ace8  movea 0x0,sp,r10
ram:0006acec  mov r29,r11
ram:0006acee  add r10,r11
ram:0006acf0  mov r11,r7
ram:0006acf2  mov r27,r17
ram:0006acf4  mov r17,r8
ram:0006acf6  jarl 0x0006afb6,lp
ram:0006acfa  LAB_ram_0006acfa: mov r27,r16
ram:0006acfc  mov r16,r15
ram:0006acfe  add r15,r29
ram:0006ad00  zxh r29
ram:0006ad02  movea 0x1e,r0,r6
ram:0006ad06  jarl 0x00008dbe,lp
ram:0006ad0a  LAB_ram_0006ad0a: mov r28,r14
ram:0006ad0c  cmp r0,r14
ram:0006ad0e  bh 0x0006ad12
ram:0006ad10  br 0x0006ad18
ram:0006ad12  LAB_ram_0006ad12: mov r25,r13
ram:0006ad14  cmp r0,r13
ram:0006ad16  bne 0x0006acac
ram:0006ad18  LAB_ram_0006ad18: mov 0xce160,r6
ram:0006ad1e  jarl 0x0002e740,lp
ram:0006ad22  mov 0xce163,r6
ram:0006ad28  jarl 0x0002e740,lp
ram:0006ad2c  mov 0x5,r6
ram:0006ad2e  mov 0xce174,r7
ram:0006ad34  jarl 0x0002fed6,lp
ram:0006ad38  mov 0x5,r6
ram:0006ad3a  mov 0xce190,r7
ram:0006ad40  jarl 0x0002fed6,lp
ram:0006ad44  ld.w 0x414[sp],lp
ram:0006ad48  ld.w 0x400[sp],r29
ram:0006ad4c  ld.w 0x404[sp],r28
ram:0006ad50  ld.w 0x408[sp],r27
ram:0006ad54  ld.w 0x40c[sp],r26
ram:0006ad58  ld.w 0x410[sp],r25
ram:0006ad5c  addi 0x418,sp,sp
ram:0006ad60  jmp [lp]
*/
