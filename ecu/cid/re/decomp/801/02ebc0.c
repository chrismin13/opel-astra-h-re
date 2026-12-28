// shell_cmd_testmodepage @ ram:0002ebc0  (696 bytes)

/* Command TestModePage: fakes the SETTINGS long press and the BC key */

undefined4 shell_cmd_testmodepage(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_f;
  undefined1 local_e;
  undefined1 local_d;
  
  uVar2 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("TestModePage: TestModePage [arg]\r\n");
      shell_print("alias: tmpage.\r\n");
      shell_print("arg can be any of the following:\r\n");
      shell_print(" on:   turns the test mode pages on.\r\n");
      shell_print(" off:  turns the test mode pages off.\r\n");
      shell_print(" next: toggle between pages.\r\n");
      shell_print("If no argument is used, test mode page is turned on if \r\n");
      shell_print("current status is off, if current status is on it toggles page.\r\n");
      uVar2 = 1;
    }
    else if (param_1 == 2) {
      strcpy(param_2,"dctrl");
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"TestModePage");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = strcmp(param_2,"tmpage");
    if ((iVar1 != 0) && (iVar1 = strcmp(param_2,"testmodepage"), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(&DAT_ram_010d5647,&DAT_ram_000be07c);
    if ((((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_010d5647,&DAT_ram_000be070), iVar1 == 0)) &&
        (DAT_ram_010801d0 == '\0')) ||
       ((iVar1 = strcmp(&DAT_ram_010d5647,&PTR_DAT_ram_0066666f_ram_000be064), iVar1 == 0 &&
        (DAT_ram_010801d0 == '\x01')))) {
      uStack_f = 1;
      local_e = 0xff;
      local_d = 0;
      cs_post_message(0x23,&uStack_f,3);
      uStack_f = 1;
      local_d = 0x32;
      cs_post_message(0x23,&uStack_f,3);
      uStack_f = 0;
      local_d = 0x33;
      cs_post_message(0x23,&uStack_f,3);
      if (DAT_ram_010801d0 == '\x01') {
        DAT_ram_010801d0 = '\0';
        shell_print("Send long press on SETTINGS to deactivate test mode page\r\n");
      }
      else {
        DAT_ram_010801d0 = '\x01';
        shell_print("Send long press on SETTINGS to activate test mode page\r\n");
      }
      uVar2 = 1;
    }
    else {
      iVar1 = strcmp(&DAT_ram_010d5647,&DAT_ram_000be080);
      if (((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_010d5647,&DAT_ram_000be070), iVar1 == 0)) &&
         (DAT_ram_010801d0 == '\x01')) {
        uStack_f = 1;
        local_e = 1;
        cs_post_message(0x23,&uStack_f,3);
        uStack_f = 0;
        cs_post_message(0x23,&uStack_f,3);
        shell_print("Send short push on BC button\r\n");
        uVar2 = 1;
      }
      else {
        iVar1 = strcmp(&DAT_ram_010d5647,&DAT_ram_000be080);
        if (iVar1 == 0) {
          shell_print("Test mode pages are turned off.\r\n");
          uVar2 = 1;
        }
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0002ebc0  add -0x10,sp
ram:0002ebc2  st.w lp,0xc[sp]
ram:0002ebc6  st.w r28,0x8[sp]
ram:0002ebca  st.w r29,0x4[sp]
ram:0002ebce  mov r7,r28
ram:0002ebd0  mov 0x0,r29
ram:0002ebd2  mov r6,r10
ram:0002ebd4  cmp 0x3,r10
ram:0002ebd6  bnc 0x0002ebe4
ram:0002ebd8  cmp r0,r10
ram:0002ebda  be 0x0002ec48
ram:0002ebdc  cmp 0x2,r10
ram:0002ebde  be 0x0002ec36
ram:0002ebe0  jr 0x0002ee5e
ram:0002ebe4  LAB_ram_0002ebe4: cmp 0x4,r10
ram:0002ebe6  bc 0x0002ebf2
ram:0002ebe8  be 0x0002ec04
ram:0002ebea  cmp 0x5,r10
ram:0002ebec  be 0x0002ec9e
ram:0002ebee  jr 0x0002ee5e
ram:0002ebf2  LAB_ram_0002ebf2: mov r28,r6
ram:0002ebf4  mov 0xbe110,r7
ram:0002ebfa  jarl 0x000b8f26,lp
ram:0002ebfe  mov 0x1,r29
ram:0002ec00  jr 0x0002ee5e
ram:0002ec04  LAB_ram_0002ec04: mov 0x1,r29
ram:0002ec06  mov r28,r6
ram:0002ec08  mov 0xbe074,r7
ram:0002ec0e  jarl 0x000b8f3a,lp
ram:0002ec12  mov r10,r11
ram:0002ec14  cmp r0,r11
ram:0002ec16  be 0x0002ec2c
ram:0002ec18  mov r28,r6
ram:0002ec1a  mov 0xbe120,r7
ram:0002ec20  jarl 0x000b8f3a,lp
ram:0002ec24  mov r10,r11
ram:0002ec26  cmp r0,r11
ram:0002ec28  be 0x0002ec2c
ram:0002ec2a  mov 0x0,r29
ram:0002ec2c  LAB_ram_0002ec2c: mov r29,r17
ram:0002ec2e  zxb r17
ram:0002ec30  mov r17,r29
ram:0002ec32  jr 0x0002ee5e
ram:0002ec36  LAB_ram_0002ec36: mov r28,r6
ram:0002ec38  mov 0xbe068,r7
ram:0002ec3e  jarl 0x000b8f26,lp
ram:0002ec42  mov 0x1,r29
ram:0002ec44  jr 0x0002ee5e
ram:0002ec48  LAB_ram_0002ec48: mov 0xbe130,r6
ram:0002ec4e  jarl 0x0002e752,lp
ram:0002ec52  mov 0xbe154,r6
ram:0002ec58  jarl 0x0002e752,lp
ram:0002ec5c  mov 0xbe168,r6
ram:0002ec62  jarl 0x0002e752,lp
ram:0002ec66  mov 0xbe18c,r6
ram:0002ec6c  jarl 0x0002e752,lp
ram:0002ec70  mov 0xbe088,r6
ram:0002ec76  jarl 0x0002e752,lp
ram:0002ec7a  mov 0xbe1b4,r6
ram:0002ec80  jarl 0x0002e752,lp
ram:0002ec84  mov 0xbe0b0,r6
ram:0002ec8a  jarl 0x0002e752,lp
ram:0002ec8e  mov 0xbe26c,r6
ram:0002ec94  jarl 0x0002e752,lp
ram:0002ec98  mov 0x1,r29
ram:0002ec9a  jr 0x0002ee5e
ram:0002ec9e  LAB_ram_0002ec9e: mov 0x10d55f7,r15
ram:0002eca4  addi 0x50,r15,r16
ram:0002eca8  mov r16,r6
ram:0002ecaa  mov 0xbe07c,r7
ram:0002ecb0  jarl 0x000b8f3a,lp
ram:0002ecb4  cmp r0,r10
ram:0002ecb6  be 0x0002ecd2
ram:0002ecb8  mov 0x10d55f7,r13
ram:0002ecbe  addi 0x50,r13,r14
ram:0002ecc2  mov r14,r6
ram:0002ecc4  mov 0xbe070,r7
ram:0002ecca  jarl 0x000b8f3a,lp
ram:0002ecce  cmp r0,r10
ram:0002ecd0  bne 0x0002ecde
ram:0002ecd2  LAB_ram_0002ecd2: movhi 0x108,r0,r12
ram:0002ecd6  ld.bu 0x1d0[r12],r12
ram:0002ecda  cmp r0,r12
ram:0002ecdc  be 0x0002ed04
ram:0002ecde  LAB_ram_0002ecde: mov 0x10d55f7,r10
ram:0002ece4  addi 0x50,r10,r11
ram:0002ece8  mov r11,r6
ram:0002ecea  mov 0xbe064,r7
ram:0002ecf0  jarl 0x000b8f3a,lp
ram:0002ecf4  cmp r0,r10
ram:0002ecf6  bne 0x0002edb4
ram:0002ecf8  movhi 0x108,r0,r17
ram:0002ecfc  ld.bu 0x1d0[r17],r17
ram:0002ed00  cmp 0x1,r17
ram:0002ed02  bne 0x0002edb4
ram:0002ed04  LAB_ram_0002ed04: mov 0x1,r16
ram:0002ed06  st.b r16,0x1[sp]
ram:0002ed0a  movea 0x1,sp,r14
ram:0002ed0e  addi 0x1,r14,r15
ram:0002ed12  movea 0xff,r0,r13
ram:0002ed16  st.b r13,0x0[r15]
ram:0002ed1a  movea 0x1,sp,r11
ram:0002ed1e  addi 0x2,r11,r12
ram:0002ed22  st.b r0,0x0[r12]
ram:0002ed26  movea 0x23,r0,r6
ram:0002ed2a  movea 0x1,sp,r7
ram:0002ed2e  mov 0x3,r8
ram:0002ed30  jarl 0x00039c00,lp
ram:0002ed34  mov 0x1,r10
ram:0002ed36  st.b r10,0x1[sp]
ram:0002ed3a  movea 0x1,sp,r16
ram:0002ed3e  addi 0x2,r16,r17
ram:0002ed42  movea 0x32,r0,r15
ram:0002ed46  st.b r15,0x0[r17]
ram:0002ed4a  movea 0x23,r0,r6
ram:0002ed4e  movea 0x1,sp,r7
ram:0002ed52  mov 0x3,r8
ram:0002ed54  jarl 0x00039c00,lp
ram:0002ed58  st.b r0,0x1[sp]
ram:0002ed5c  movea 0x1,sp,r13
ram:0002ed60  addi 0x2,r13,r14
ram:0002ed64  movea 0x33,r0,r12
ram:0002ed68  st.b r12,0x0[r14]
ram:0002ed6c  movea 0x23,r0,r6
ram:0002ed70  movea 0x1,sp,r7
ram:0002ed74  mov 0x3,r8
ram:0002ed76  jarl 0x00039c00,lp
ram:0002ed7a  movhi 0x108,r0,r11
ram:0002ed7e  ld.bu 0x1d0[r11],r11
ram:0002ed82  cmp 0x1,r11
ram:0002ed84  bne 0x0002ed9c
ram:0002ed86  mov 0x0,r19
ram:0002ed88  movhi 0x108,r0,r1
ram:0002ed8c  st.b r19,0x1d0[r1]
ram:0002ed90  mov 0xbe1d4,r6
ram:0002ed96  jarl 0x0002e752,lp
ram:0002ed9a  br 0x0002edb0
ram:0002ed9c  LAB_ram_0002ed9c: mov 0x1,r19
ram:0002ed9e  movhi 0x108,r0,r1
ram:0002eda2  st.b r19,0x1d0[r1]
ram:0002eda6  mov 0xbe210,r6
ram:0002edac  jarl 0x0002e752,lp
ram:0002edb0  LAB_ram_0002edb0: mov 0x1,r29
ram:0002edb2  br 0x0002ee5e
ram:0002edb4  LAB_ram_0002edb4: mov 0x10d55f7,r17
ram:0002edba  addi 0x50,r17,r10
ram:0002edbe  mov r10,r6
ram:0002edc0  mov 0xbe080,r7
ram:0002edc6  jarl 0x000b8f3a,lp
ram:0002edca  cmp r0,r10
ram:0002edcc  be 0x0002ede8
ram:0002edce  mov 0x10d55f7,r15
ram:0002edd4  addi 0x50,r15,r16
ram:0002edd8  mov r16,r6
ram:0002edda  mov 0xbe070,r7
ram:0002ede0  jarl 0x000b8f3a,lp
ram:0002ede4  cmp r0,r10
ram:0002ede6  bne 0x0002ee36
ram:0002ede8  LAB_ram_0002ede8: movhi 0x108,r0,r14
ram:0002edec  ld.bu 0x1d0[r14],r14
ram:0002edf0  cmp 0x1,r14
ram:0002edf2  bne 0x0002ee36
ram:0002edf4  mov 0x1,r13
ram:0002edf6  st.b r13,0x1[sp]
ram:0002edfa  movea 0x1,sp,r11
ram:0002edfe  addi 0x1,r11,r12
ram:0002ee02  mov 0x1,r10
ram:0002ee04  st.b r10,0x0[r12]
ram:0002ee08  movea 0x23,r0,r6
ram:0002ee0c  movea 0x1,sp,r7
ram:0002ee10  mov 0x3,r8
ram:0002ee12  jarl 0x00039c00,lp
ram:0002ee16  st.b r0,0x1[sp]
ram:0002ee1a  movea 0x23,r0,r6
ram:0002ee1e  movea 0x1,sp,r7
ram:0002ee22  mov 0x3,r8
ram:0002ee24  jarl 0x00039c00,lp
ram:0002ee28  mov 0xbe24c,r6
ram:0002ee2e  jarl 0x0002e752,lp
ram:0002ee32  mov 0x1,r29
ram:0002ee34  br 0x0002ee5e
ram:0002ee36  LAB_ram_0002ee36: mov 0x10d55f7,r16
ram:0002ee3c  addi 0x50,r16,r17
ram:0002ee40  mov r17,r6
ram:0002ee42  mov 0xbe080,r7
ram:0002ee48  jarl 0x000b8f3a,lp
ram:0002ee4c  mov r10,r11
ram:0002ee4e  cmp r0,r11
ram:0002ee50  bne 0x0002ee5e
ram:0002ee52  mov 0xbe0ec,r6
ram:0002ee58  jarl 0x0002e752,lp
ram:0002ee5c  mov 0x1,r29
ram:0002ee5e  LAB_ram_0002ee5e: mov r29,r15
ram:0002ee60  mov r15,r11
ram:0002ee62  zxb r11
ram:0002ee64  mov r11,r10
ram:0002ee66  ld.w 0xc[sp],lp
ram:0002ee6a  ld.w 0x4[sp],r29
ram:0002ee6e  ld.w 0x8[sp],r28
ram:0002ee72  addi 0x10,sp,sp
ram:0002ee76  jmp [lp]
*/
