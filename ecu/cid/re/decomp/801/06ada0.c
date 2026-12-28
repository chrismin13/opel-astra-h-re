// eeprom_dump @ ram:0006ada0  (336 bytes)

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
      if (DAT_ram_010aa52c == 0) {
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
    DAT_ram_010aa51e = 1;
    eeprom_spi_read(0,auStack_418,0x400);
    DAT_ram_010aa51e = 0;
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
  shell_print(&DAT_ram_000cf170);
  shell_print(&DAT_ram_000cf173);
  shell_cmd_modulelogging(5,"sml info on");
  shell_cmd_modulelogging(5,"sml error on");
  return;
}


/* ---- disassembly ----
ram:0006ada0  addi -0x418,sp,sp
ram:0006ada4  st.w lp,0x414[sp]
ram:0006ada8  st.w r25,0x410[sp]
ram:0006adac  st.w r26,0x40c[sp]
ram:0006adb0  st.w r27,0x408[sp]
ram:0006adb4  st.w r28,0x404[sp]
ram:0006adb8  st.w r29,0x400[sp]
ram:0006adbc  mov r6,r26
ram:0006adbe  zxb r26
ram:0006adc0  movea 0x400,r0,r28
ram:0006adc4  mov 0x1,r25
ram:0006adc6  mov 0x5,r6
ram:0006adc8  mov 0xcf190,r7
ram:0006adce  jarl 0x0002fee8,lp
ram:0006add2  mov 0x5,r6
ram:0006add4  mov 0xcf178,r7
ram:0006adda  jarl 0x0002fee8,lp
ram:0006adde  mov r26,r17
ram:0006ade0  cmp r0,r17
ram:0006ade2  bne 0x0006ae36
ram:0006ade4  ori 0xffff,r0,r29
ram:0006ade8  LAB_ram_0006ade8: movhi 0x10b,r0,r16
ram:0006adec  ld.w -0x5ad4[r16],r16
ram:0006adf0  cmp r0,r16
ram:0006adf2  bne 0x0006adf8
ram:0006adf4  mov 0x0,r29
ram:0006adf6  br 0x0006ae10
ram:0006adf8  LAB_ram_0006adf8: mov r29,r15
ram:0006adfa  cmp r0,r15
ram:0006adfc  bne 0x0006ae0c
ram:0006adfe  mov 0xcf1b0,r6
ram:0006ae04  jarl 0x0002e752,lp
ram:0006ae08  mov 0x0,r25
ram:0006ae0a  br 0x0006ae10
ram:0006ae0c  LAB_ram_0006ae0c: add -0x1,r29
ram:0006ae0e  zxh r29
ram:0006ae10  LAB_ram_0006ae10: mov r29,r14
ram:0006ae12  cmp r0,r14
ram:0006ae14  bh 0x0006ade8
ram:0006ae16  mov 0x1,r13
ram:0006ae18  movhi 0x10b,r0,r1
ram:0006ae1c  st.b r13,-0x5ae2[r1]
ram:0006ae20  mov 0x0,r6
ram:0006ae22  movea 0x0,sp,r7
ram:0006ae26  movea 0x400,r0,r8
ram:0006ae2a  jarl 0x0006a7f0,lp
ram:0006ae2e  movhi 0x10b,r0,r1
ram:0006ae32  st.b r0,-0x5ae2[r1]
ram:0006ae36  LAB_ram_0006ae36: mov 0x0,r29
ram:0006ae38  br 0x0006ae98
ram:0006ae3a  LAB_ram_0006ae3a: mov r28,r12
ram:0006ae3c  addi -0x21,r12,r0
ram:0006ae40  bnc 0x0006ae48
ram:0006ae42  movea 0x20,r0,r27
ram:0006ae46  br 0x0006ae4a
ram:0006ae48  LAB_ram_0006ae48: mov r28,r27
ram:0006ae4a  LAB_ram_0006ae4a: mov r27,r11
ram:0006ae4c  mov r11,r10
ram:0006ae4e  sub r10,r28
ram:0006ae50  zxh r28
ram:0006ae52  mov r26,r17
ram:0006ae54  cmp r0,r17
ram:0006ae56  be 0x0006ae72
ram:0006ae58  mov r29,r16
ram:0006ae5a  mov r16,r6
ram:0006ae5c  mov 0x3ffa174,r14
ram:0006ae62  mov r29,r15
ram:0006ae64  add r14,r15
ram:0006ae66  mov r15,r7
ram:0006ae68  mov r27,r13
ram:0006ae6a  mov r13,r8
ram:0006ae6c  jarl 0x0006b15a,lp
ram:0006ae70  br 0x0006ae88
ram:0006ae72  LAB_ram_0006ae72: mov r29,r12
ram:0006ae74  mov r12,r6
ram:0006ae76  movea 0x0,sp,r10
ram:0006ae7a  mov r29,r11
ram:0006ae7c  add r10,r11
ram:0006ae7e  mov r11,r7
ram:0006ae80  mov r27,r17
ram:0006ae82  mov r17,r8
ram:0006ae84  jarl 0x0006b15a,lp
ram:0006ae88  LAB_ram_0006ae88: mov r27,r16
ram:0006ae8a  mov r16,r15
ram:0006ae8c  add r15,r29
ram:0006ae8e  zxh r29
ram:0006ae90  movea 0x1e,r0,r6
ram:0006ae94  jarl 0x00008dbe,lp
ram:0006ae98  LAB_ram_0006ae98: mov r28,r14
ram:0006ae9a  cmp r0,r14
ram:0006ae9c  bh 0x0006aea0
ram:0006ae9e  br 0x0006aea6
ram:0006aea0  LAB_ram_0006aea0: mov r25,r13
ram:0006aea2  cmp r0,r13
ram:0006aea4  bne 0x0006ae3a
ram:0006aea6  LAB_ram_0006aea6: mov 0xcf170,r6
ram:0006aeac  jarl 0x0002e752,lp
ram:0006aeb0  mov 0xcf173,r6
ram:0006aeb6  jarl 0x0002e752,lp
ram:0006aeba  mov 0x5,r6
ram:0006aebc  mov 0xcf184,r7
ram:0006aec2  jarl 0x0002fee8,lp
ram:0006aec6  mov 0x5,r6
ram:0006aec8  mov 0xcf1a0,r7
ram:0006aece  jarl 0x0002fee8,lp
ram:0006aed2  ld.w 0x414[sp],lp
ram:0006aed6  ld.w 0x400[sp],r29
ram:0006aeda  ld.w 0x404[sp],r28
ram:0006aede  ld.w 0x408[sp],r27
ram:0006aee2  ld.w 0x40c[sp],r26
ram:0006aee6  ld.w 0x410[sp],r25
ram:0006aeea  addi 0x418,sp,sp
ram:0006aeee  jmp [lp]
*/
