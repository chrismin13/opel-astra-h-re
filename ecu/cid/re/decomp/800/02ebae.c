// shell_cmd_testmodepage @ ram:0002ebae  (696 bytes)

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
    iVar1 = strcmp(&DAT_ram_010d4d1f,&DAT_ram_000bd1b0);
    if ((((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_010d4d1f,&DAT_ram_000bd1a4), iVar1 == 0)) &&
        (DAT_ram_010801d0 == '\0')) ||
       ((iVar1 = strcmp(&DAT_ram_010d4d1f,&PTR_DAT_ram_0066666f_ram_000bd198), iVar1 == 0 &&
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
      iVar1 = strcmp(&DAT_ram_010d4d1f,&DAT_ram_000bd1b4);
      if (((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_010d4d1f,&DAT_ram_000bd1a4), iVar1 == 0)) &&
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
        iVar1 = strcmp(&DAT_ram_010d4d1f,&DAT_ram_000bd1b4);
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
ram:0002ebae  add -0x10,sp
ram:0002ebb0  st.w lp,0xc[sp]
ram:0002ebb4  st.w r28,0x8[sp]
ram:0002ebb8  st.w r29,0x4[sp]
ram:0002ebbc  mov r7,r28
ram:0002ebbe  mov 0x0,r29
ram:0002ebc0  mov r6,r10
ram:0002ebc2  cmp 0x3,r10
ram:0002ebc4  bnc 0x0002ebd2
ram:0002ebc6  cmp r0,r10
ram:0002ebc8  be 0x0002ec36
ram:0002ebca  cmp 0x2,r10
ram:0002ebcc  be 0x0002ec24
ram:0002ebce  jr 0x0002ee4c
ram:0002ebd2  LAB_ram_0002ebd2: cmp 0x4,r10
ram:0002ebd4  bc 0x0002ebe0
ram:0002ebd6  be 0x0002ebf2
ram:0002ebd8  cmp 0x5,r10
ram:0002ebda  be 0x0002ec8c
ram:0002ebdc  jr 0x0002ee4c
ram:0002ebe0  LAB_ram_0002ebe0: mov r28,r6
ram:0002ebe2  mov 0xbd244,r7
ram:0002ebe8  jarl 0x000b8076,lp
ram:0002ebec  mov 0x1,r29
ram:0002ebee  jr 0x0002ee4c
ram:0002ebf2  LAB_ram_0002ebf2: mov 0x1,r29
ram:0002ebf4  mov r28,r6
ram:0002ebf6  mov 0xbd1a8,r7
ram:0002ebfc  jarl 0x000b808a,lp
ram:0002ec00  mov r10,r11
ram:0002ec02  cmp r0,r11
ram:0002ec04  be 0x0002ec1a
ram:0002ec06  mov r28,r6
ram:0002ec08  mov 0xbd254,r7
ram:0002ec0e  jarl 0x000b808a,lp
ram:0002ec12  mov r10,r11
ram:0002ec14  cmp r0,r11
ram:0002ec16  be 0x0002ec1a
ram:0002ec18  mov 0x0,r29
ram:0002ec1a  LAB_ram_0002ec1a: mov r29,r17
ram:0002ec1c  zxb r17
ram:0002ec1e  mov r17,r29
ram:0002ec20  jr 0x0002ee4c
ram:0002ec24  LAB_ram_0002ec24: mov r28,r6
ram:0002ec26  mov 0xbd19c,r7
ram:0002ec2c  jarl 0x000b8076,lp
ram:0002ec30  mov 0x1,r29
ram:0002ec32  jr 0x0002ee4c
ram:0002ec36  LAB_ram_0002ec36: mov 0xbd264,r6
ram:0002ec3c  jarl 0x0002e740,lp
ram:0002ec40  mov 0xbd288,r6
ram:0002ec46  jarl 0x0002e740,lp
ram:0002ec4a  mov 0xbd29c,r6
ram:0002ec50  jarl 0x0002e740,lp
ram:0002ec54  mov 0xbd2c0,r6
ram:0002ec5a  jarl 0x0002e740,lp
ram:0002ec5e  mov 0xbd1bc,r6
ram:0002ec64  jarl 0x0002e740,lp
ram:0002ec68  mov 0xbd2e8,r6
ram:0002ec6e  jarl 0x0002e740,lp
ram:0002ec72  mov 0xbd1e4,r6
ram:0002ec78  jarl 0x0002e740,lp
ram:0002ec7c  mov 0xbd3a0,r6
ram:0002ec82  jarl 0x0002e740,lp
ram:0002ec86  mov 0x1,r29
ram:0002ec88  jr 0x0002ee4c
ram:0002ec8c  LAB_ram_0002ec8c: mov 0x10d4ccf,r15
ram:0002ec92  addi 0x50,r15,r16
ram:0002ec96  mov r16,r6
ram:0002ec98  mov 0xbd1b0,r7
ram:0002ec9e  jarl 0x000b808a,lp
ram:0002eca2  cmp r0,r10
ram:0002eca4  be 0x0002ecc0
ram:0002eca6  mov 0x10d4ccf,r13
ram:0002ecac  addi 0x50,r13,r14
ram:0002ecb0  mov r14,r6
ram:0002ecb2  mov 0xbd1a4,r7
ram:0002ecb8  jarl 0x000b808a,lp
ram:0002ecbc  cmp r0,r10
ram:0002ecbe  bne 0x0002eccc
ram:0002ecc0  LAB_ram_0002ecc0: movhi 0x108,r0,r12
ram:0002ecc4  ld.bu 0x1d0[r12],r12
ram:0002ecc8  cmp r0,r12
ram:0002ecca  be 0x0002ecf2
ram:0002eccc  LAB_ram_0002eccc: mov 0x10d4ccf,r10
ram:0002ecd2  addi 0x50,r10,r11
ram:0002ecd6  mov r11,r6
ram:0002ecd8  mov 0xbd198,r7
ram:0002ecde  jarl 0x000b808a,lp
ram:0002ece2  cmp r0,r10
ram:0002ece4  bne 0x0002eda2
ram:0002ece6  movhi 0x108,r0,r17
ram:0002ecea  ld.bu 0x1d0[r17],r17
ram:0002ecee  cmp 0x1,r17
ram:0002ecf0  bne 0x0002eda2
ram:0002ecf2  LAB_ram_0002ecf2: mov 0x1,r16
ram:0002ecf4  st.b r16,0x1[sp]
ram:0002ecf8  movea 0x1,sp,r14
ram:0002ecfc  addi 0x1,r14,r15
ram:0002ed00  movea 0xff,r0,r13
ram:0002ed04  st.b r13,0x0[r15]
ram:0002ed08  movea 0x1,sp,r11
ram:0002ed0c  addi 0x2,r11,r12
ram:0002ed10  st.b r0,0x0[r12]
ram:0002ed14  movea 0x23,r0,r6
ram:0002ed18  movea 0x1,sp,r7
ram:0002ed1c  mov 0x3,r8
ram:0002ed1e  jarl 0x00039be2,lp
ram:0002ed22  mov 0x1,r10
ram:0002ed24  st.b r10,0x1[sp]
ram:0002ed28  movea 0x1,sp,r16
ram:0002ed2c  addi 0x2,r16,r17
ram:0002ed30  movea 0x32,r0,r15
ram:0002ed34  st.b r15,0x0[r17]
ram:0002ed38  movea 0x23,r0,r6
ram:0002ed3c  movea 0x1,sp,r7
ram:0002ed40  mov 0x3,r8
ram:0002ed42  jarl 0x00039be2,lp
ram:0002ed46  st.b r0,0x1[sp]
ram:0002ed4a  movea 0x1,sp,r13
ram:0002ed4e  addi 0x2,r13,r14
ram:0002ed52  movea 0x33,r0,r12
ram:0002ed56  st.b r12,0x0[r14]
ram:0002ed5a  movea 0x23,r0,r6
ram:0002ed5e  movea 0x1,sp,r7
ram:0002ed62  mov 0x3,r8
ram:0002ed64  jarl 0x00039be2,lp
ram:0002ed68  movhi 0x108,r0,r11
ram:0002ed6c  ld.bu 0x1d0[r11],r11
ram:0002ed70  cmp 0x1,r11
ram:0002ed72  bne 0x0002ed8a
ram:0002ed74  mov 0x0,r19
ram:0002ed76  movhi 0x108,r0,r1
ram:0002ed7a  st.b r19,0x1d0[r1]
ram:0002ed7e  mov 0xbd308,r6
ram:0002ed84  jarl 0x0002e740,lp
ram:0002ed88  br 0x0002ed9e
ram:0002ed8a  LAB_ram_0002ed8a: mov 0x1,r19
ram:0002ed8c  movhi 0x108,r0,r1
ram:0002ed90  st.b r19,0x1d0[r1]
ram:0002ed94  mov 0xbd344,r6
ram:0002ed9a  jarl 0x0002e740,lp
ram:0002ed9e  LAB_ram_0002ed9e: mov 0x1,r29
ram:0002eda0  br 0x0002ee4c
ram:0002eda2  LAB_ram_0002eda2: mov 0x10d4ccf,r17
ram:0002eda8  addi 0x50,r17,r10
ram:0002edac  mov r10,r6
ram:0002edae  mov 0xbd1b4,r7
ram:0002edb4  jarl 0x000b808a,lp
ram:0002edb8  cmp r0,r10
ram:0002edba  be 0x0002edd6
ram:0002edbc  mov 0x10d4ccf,r15
ram:0002edc2  addi 0x50,r15,r16
ram:0002edc6  mov r16,r6
ram:0002edc8  mov 0xbd1a4,r7
ram:0002edce  jarl 0x000b808a,lp
ram:0002edd2  cmp r0,r10
ram:0002edd4  bne 0x0002ee24
ram:0002edd6  LAB_ram_0002edd6: movhi 0x108,r0,r14
ram:0002edda  ld.bu 0x1d0[r14],r14
ram:0002edde  cmp 0x1,r14
ram:0002ede0  bne 0x0002ee24
ram:0002ede2  mov 0x1,r13
ram:0002ede4  st.b r13,0x1[sp]
ram:0002ede8  movea 0x1,sp,r11
ram:0002edec  addi 0x1,r11,r12
ram:0002edf0  mov 0x1,r10
ram:0002edf2  st.b r10,0x0[r12]
ram:0002edf6  movea 0x23,r0,r6
ram:0002edfa  movea 0x1,sp,r7
ram:0002edfe  mov 0x3,r8
ram:0002ee00  jarl 0x00039be2,lp
ram:0002ee04  st.b r0,0x1[sp]
ram:0002ee08  movea 0x23,r0,r6
ram:0002ee0c  movea 0x1,sp,r7
ram:0002ee10  mov 0x3,r8
ram:0002ee12  jarl 0x00039be2,lp
ram:0002ee16  mov 0xbd380,r6
ram:0002ee1c  jarl 0x0002e740,lp
ram:0002ee20  mov 0x1,r29
ram:0002ee22  br 0x0002ee4c
ram:0002ee24  LAB_ram_0002ee24: mov 0x10d4ccf,r16
ram:0002ee2a  addi 0x50,r16,r17
ram:0002ee2e  mov r17,r6
ram:0002ee30  mov 0xbd1b4,r7
ram:0002ee36  jarl 0x000b808a,lp
ram:0002ee3a  mov r10,r11
ram:0002ee3c  cmp r0,r11
ram:0002ee3e  bne 0x0002ee4c
ram:0002ee40  mov 0xbd220,r6
ram:0002ee46  jarl 0x0002e740,lp
ram:0002ee4a  mov 0x1,r29
ram:0002ee4c  LAB_ram_0002ee4c: mov r29,r15
ram:0002ee4e  mov r15,r11
ram:0002ee50  zxb r11
ram:0002ee52  mov r11,r10
ram:0002ee54  ld.w 0xc[sp],lp
ram:0002ee58  ld.w 0x4[sp],r29
ram:0002ee5c  ld.w 0x8[sp],r28
ram:0002ee60  addi 0x10,sp,sp
ram:0002ee64  jmp [lp]
*/
