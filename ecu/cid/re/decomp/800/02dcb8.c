// shell_cmd_help @ ram:0002dcb8  (778 bytes)

/* Command Help / ? */

bool shell_cmd_help(uint param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("Help: Help [command | section]\r\n");
      shell_print("alias: ?.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bcd16);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,&DAT_ram_000bcd18);
    bVar2 = true;
  }
  else if (param_1 == 4) {
    bVar2 = true;
    iVar3 = strcmp(param_2,&DAT_ram_000bcd20);
    if ((iVar3 != 0) && (iVar3 = strcmp(param_2,&DAT_ram_000bcd14), iVar3 != 0)) {
      bVar2 = false;
    }
  }
  else if (param_1 == 5) {
    if (DAT_ram_010d4d1f == '\0') {
      shell_print("Type help <cmd> for help on a specific command.\r\n");
      for (uVar4 = 0; (&PTR_shell_cmd_alias_ram_000bcac8)[uVar4] != (undefined *)0x0;
          uVar4 = uVar4 + 1 & 0xffff) {
        iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bcac8)[uVar4])(2,&DAT_ram_010d5217);
        if (((iVar3 != 0) && (DAT_ram_010d5217 == '\0')) &&
           (iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bcac8)[uVar4])(3,&DAT_ram_010d5217),
           iVar3 != 0)) {
          iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bcac8)[uVar4])(1,0);
          if (iVar3 == 0) {
            sprintf(&DAT_ram_010d53a7,&DAT_ram_000bcd30,&DAT_ram_010d5217);
          }
          else {
            sprintf(&DAT_ram_010d53a7,"- %s\r\n",&DAT_ram_010d5217);
          }
          shell_print(&DAT_ram_010d53a7);
        }
      }
      bVar2 = true;
    }
    else {
      bVar1 = false;
      uVar4 = 0;
      while (((&PTR_shell_cmd_alias_ram_000bcac8)[uVar4] != (undefined *)0x0 && (!bVar1))) {
        iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bcac8)[uVar4])(4,&DAT_ram_010d4d1f);
        if (iVar3 != 0) {
          (*(code *)(&PTR_shell_cmd_alias_ram_000bcac8)[uVar4])(0,0);
          bVar1 = true;
          bVar2 = true;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      }
      if (!bVar1) {
        for (uVar4 = 0; (&PTR_shell_cmd_alias_ram_000bcac8)[uVar4] != (undefined *)0x0;
            uVar4 = uVar4 + 1 & 0xffff) {
          iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bcac8)[uVar4])(2,&DAT_ram_010d5217);
          if (((iVar3 != 0) && (iVar3 = strcmp(&DAT_ram_010d5217,&DAT_ram_010d4d1f), iVar3 == 0)) &&
             (iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bcac8)[uVar4])(3,&DAT_ram_010d5217),
             iVar3 != 0)) {
            sprintf(&DAT_ram_010d53a7,&DAT_ram_000bcd30,&DAT_ram_010d5217);
            shell_print(&DAT_ram_010d53a7);
            bVar2 = true;
          }
        }
      }
      if (!bVar2) {
        sprintf(&DAT_ram_010d5217,"Unable to find help for %s\n",&DAT_ram_010d4d1f);
        shell_print(&DAT_ram_010d5217);
        bVar2 = true;
      }
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002dcb8  add -0x10,sp
ram:0002dcba  st.w lp,0xc[sp]
ram:0002dcbe  st.w r27,0x8[sp]
ram:0002dcc2  st.w r28,0x4[sp]
ram:0002dcc6  st.w r29,0x0[sp]
ram:0002dcca  mov r7,r29
ram:0002dccc  mov 0x0,r28
ram:0002dcce  mov r6,r10
ram:0002dcd0  cmp 0x3,r10
ram:0002dcd2  bnc 0x0002dce0
ram:0002dcd4  cmp r0,r10
ram:0002dcd6  be 0x0002dd44
ram:0002dcd8  cmp 0x2,r10
ram:0002dcda  be 0x0002dd32
ram:0002dcdc  jr 0x0002dfa4
ram:0002dce0  LAB_ram_0002dce0: cmp 0x4,r10
ram:0002dce2  bc 0x0002dcee
ram:0002dce4  be 0x0002dd00
ram:0002dce6  cmp 0x5,r10
ram:0002dce8  be 0x0002dd5e
ram:0002dcea  jr 0x0002dfa4
ram:0002dcee  LAB_ram_0002dcee: mov r29,r6
ram:0002dcf0  mov 0xbcd18,r7
ram:0002dcf6  jarl 0x000b8076,lp
ram:0002dcfa  mov 0x1,r28
ram:0002dcfc  jr 0x0002dfa4
ram:0002dd00  LAB_ram_0002dd00: mov 0x1,r28
ram:0002dd02  mov r29,r6
ram:0002dd04  mov 0xbcd20,r7
ram:0002dd0a  jarl 0x000b808a,lp
ram:0002dd0e  mov r10,r11
ram:0002dd10  cmp r0,r11
ram:0002dd12  be 0x0002dd28
ram:0002dd14  mov r29,r6
ram:0002dd16  mov 0xbcd14,r7
ram:0002dd1c  jarl 0x000b808a,lp
ram:0002dd20  mov r10,r11
ram:0002dd22  cmp r0,r11
ram:0002dd24  be 0x0002dd28
ram:0002dd26  mov 0x0,r28
ram:0002dd28  LAB_ram_0002dd28: mov r28,r17
ram:0002dd2a  zxb r17
ram:0002dd2c  mov r17,r28
ram:0002dd2e  jr 0x0002dfa4
ram:0002dd32  LAB_ram_0002dd32: mov r29,r6
ram:0002dd34  mov 0xbcd16,r7
ram:0002dd3a  jarl 0x000b8076,lp
ram:0002dd3e  mov 0x1,r28
ram:0002dd40  jr 0x0002dfa4
ram:0002dd44  LAB_ram_0002dd44: mov 0xbcd94,r6
ram:0002dd4a  jarl 0x0002e740,lp
ram:0002dd4e  mov 0xbcd38,r6
ram:0002dd54  jarl 0x0002e740,lp
ram:0002dd58  mov 0x1,r28
ram:0002dd5a  jr 0x0002dfa4
ram:0002dd5e  LAB_ram_0002dd5e: mov 0x10d4ccf,r15
ram:0002dd64  addi 0x50,r15,r16
ram:0002dd68  ld.b 0x0[r16],r14
ram:0002dd6c  cmp r0,r14
ram:0002dd6e  bne 0x0002de50
ram:0002dd70  mov 0x0,r29
ram:0002dd72  mov 0xbcd60,r6
ram:0002dd78  jarl 0x0002e740,lp
ram:0002dd7c  br 0x0002de32
ram:0002dd7e  LAB_ram_0002dd7e: mov r29,r10
ram:0002dd80  shl 0x2,r10
ram:0002dd82  mov 0xbcac8,r11
ram:0002dd88  add r11,r10
ram:0002dd8a  mov 0x2,r6
ram:0002dd8c  mov 0x10d5217,r7
ram:0002dd92  ld.w 0x0[r10],r13
ram:0002dd96  mov 0x2dd9e,lp
ram:0002dd9c  jmp [r13]
ram:0002dd9e  mov r10,r11
ram:0002dda0  cmp r0,r11
ram:0002dda2  be 0x0002de2e
ram:0002dda4  movhi 0x10d,r0,r12
ram:0002dda8  ld.b 0x5217[r12],r12
ram:0002ddac  cmp r0,r12
ram:0002ddae  bne 0x0002de2e
ram:0002ddb0  mov r29,r10
ram:0002ddb2  shl 0x2,r10
ram:0002ddb4  mov 0xbcac8,r11
ram:0002ddba  add r11,r10
ram:0002ddbc  mov 0x3,r6
ram:0002ddbe  mov 0x10d5217,r7
ram:0002ddc4  ld.w 0x0[r10],r11
ram:0002ddc8  mov 0x2ddd0,lp
ram:0002ddce  jmp [r11]
ram:0002ddd0  mov r10,r11
ram:0002ddd2  cmp r0,r11
ram:0002ddd4  be 0x0002de2e
ram:0002ddd6  mov r29,r10
ram:0002ddd8  shl 0x2,r10
ram:0002ddda  mov 0xbcac8,r11
ram:0002dde0  add r11,r10
ram:0002dde2  mov 0x1,r6
ram:0002dde4  mov 0x0,r7
ram:0002dde6  ld.w 0x0[r10],r10
ram:0002ddea  mov 0x2ddf2,lp
ram:0002ddf0  jmp [r10]
ram:0002ddf2  cmp r0,r10
ram:0002ddf4  be 0x0002de0e
ram:0002ddf6  mov 0x10d53a7,r6
ram:0002ddfc  mov 0xbcd28,r7
ram:0002de02  mov 0x10d5217,r8
ram:0002de08  jarl 0x000b7532,lp
ram:0002de0c  br 0x0002de24
ram:0002de0e  LAB_ram_0002de0e: mov 0x10d53a7,r6
ram:0002de14  mov 0xbcd30,r7
ram:0002de1a  mov 0x10d5217,r8
ram:0002de20  jarl 0x000b7532,lp
ram:0002de24  LAB_ram_0002de24: mov 0x10d53a7,r6
ram:0002de2a  jarl 0x0002e740,lp
ram:0002de2e  LAB_ram_0002de2e: add 0x1,r29
ram:0002de30  zxh r29
ram:0002de32  LAB_ram_0002de32: mov r29,r16
ram:0002de34  shl 0x2,r16
ram:0002de36  mov r16,r17
ram:0002de38  mov 0xbcac8,r14
ram:0002de3e  mov r17,r15
ram:0002de40  add r14,r15
ram:0002de42  ld.w 0x0[r15],r13
ram:0002de46  cmp r0,r13
ram:0002de48  bne 0x0002dd7e
ram:0002de4a  mov 0x1,r28
ram:0002de4c  jr 0x0002dfa4
ram:0002de50  LAB_ram_0002de50: mov 0x0,r27
ram:0002de52  mov 0x0,r29
ram:0002de54  br 0x0002dea6
ram:0002de56  LAB_ram_0002de56: mov r29,r10
ram:0002de58  shl 0x2,r10
ram:0002de5a  mov 0xbcac8,r11
ram:0002de60  add r11,r10
ram:0002de62  mov 0x10d4ccf,r11
ram:0002de68  addi 0x50,r11,r12
ram:0002de6c  mov r12,r7
ram:0002de6e  mov 0x4,r6
ram:0002de70  ld.w 0x0[r10],r10
ram:0002de74  mov 0x2de7c,lp
ram:0002de7a  jmp [r10]
ram:0002de7c  mov r10,r11
ram:0002de7e  cmp r0,r11
ram:0002de80  be 0x0002dea2
ram:0002de82  mov r29,r10
ram:0002de84  shl 0x2,r10
ram:0002de86  mov 0xbcac8,r11
ram:0002de8c  add r11,r10
ram:0002de8e  mov 0x0,r6
ram:0002de90  mov 0x0,r7
ram:0002de92  ld.w 0x0[r10],r17
ram:0002de96  mov 0x2de9e,lp
ram:0002de9c  jmp [r17]
ram:0002de9e  mov 0x1,r27
ram:0002dea0  mov 0x1,r28
ram:0002dea2  LAB_ram_0002dea2: add 0x1,r29
ram:0002dea4  zxh r29
ram:0002dea6  LAB_ram_0002dea6: mov r29,r15
ram:0002dea8  shl 0x2,r15
ram:0002deaa  mov r15,r16
ram:0002deac  mov 0xbcac8,r13
ram:0002deb2  mov r16,r14
ram:0002deb4  add r13,r14
ram:0002deb6  ld.w 0x0[r14],r12
ram:0002deba  cmp r0,r12
ram:0002debc  bne 0x0002dec0
ram:0002debe  br 0x0002dec6
ram:0002dec0  LAB_ram_0002dec0: mov r27,r11
ram:0002dec2  cmp r0,r11
ram:0002dec4  be 0x0002de56
ram:0002dec6  LAB_ram_0002dec6: mov r27,r10
ram:0002dec8  cmp r0,r10
ram:0002deca  bne 0x0002df76
ram:0002decc  mov 0x0,r29
ram:0002dece  br 0x0002df5e
ram:0002ded0  LAB_ram_0002ded0: mov r29,r10
ram:0002ded2  shl 0x2,r10
ram:0002ded4  mov 0xbcac8,r11
ram:0002deda  add r11,r10
ram:0002dedc  mov 0x2,r6
ram:0002dede  mov 0x10d5217,r7
ram:0002dee4  ld.w 0x0[r10],r17
ram:0002dee8  mov 0x2def0,lp
ram:0002deee  jmp [r17]
ram:0002def0  mov r10,r11
ram:0002def2  cmp r0,r11
ram:0002def4  be 0x0002df5a
ram:0002def6  mov 0x10d4ccf,r15
ram:0002defc  addi 0x50,r15,r16
ram:0002df00  mov r16,r7
ram:0002df02  mov 0x10d5217,r6
ram:0002df08  jarl 0x000b808a,lp
ram:0002df0c  mov r10,r11
ram:0002df0e  cmp r0,r11
ram:0002df10  bne 0x0002df5a
ram:0002df12  mov r29,r10
ram:0002df14  shl 0x2,r10
ram:0002df16  mov 0xbcac8,r11
ram:0002df1c  add r11,r10
ram:0002df1e  mov 0x3,r6
ram:0002df20  mov 0x10d5217,r7
ram:0002df26  ld.w 0x0[r10],r14
ram:0002df2a  mov 0x2df32,lp
ram:0002df30  jmp [r14]
ram:0002df32  mov r10,r11
ram:0002df34  cmp r0,r11
ram:0002df36  be 0x0002df5a
ram:0002df38  mov 0x10d53a7,r6
ram:0002df3e  mov 0xbcd30,r7
ram:0002df44  mov 0x10d5217,r8
ram:0002df4a  jarl 0x000b7532,lp
ram:0002df4e  mov 0x10d53a7,r6
ram:0002df54  jarl 0x0002e740,lp
ram:0002df58  mov 0x1,r28
ram:0002df5a  LAB_ram_0002df5a: add 0x1,r29
ram:0002df5c  zxh r29
ram:0002df5e  LAB_ram_0002df5e: mov r29,r12
ram:0002df60  shl 0x2,r12
ram:0002df62  mov r12,r13
ram:0002df64  mov 0xbcac8,r10
ram:0002df6a  mov r13,r11
ram:0002df6c  add r10,r11
ram:0002df6e  ld.w 0x0[r11],r17
ram:0002df72  cmp r0,r17
ram:0002df74  bne 0x0002ded0
ram:0002df76  LAB_ram_0002df76: mov r28,r16
ram:0002df78  cmp r0,r16
ram:0002df7a  bne 0x0002dfa4
ram:0002df7c  mov 0x10d4ccf,r14
ram:0002df82  addi 0x50,r14,r15
ram:0002df86  mov r15,r8
ram:0002df88  mov 0x10d5217,r6
ram:0002df8e  mov 0xbcd44,r7
ram:0002df94  jarl 0x000b7532,lp
ram:0002df98  mov 0x10d5217,r6
ram:0002df9e  jarl 0x0002e740,lp
ram:0002dfa2  mov 0x1,r28
ram:0002dfa4  LAB_ram_0002dfa4: mov r28,r13
ram:0002dfa6  mov r13,r11
ram:0002dfa8  zxb r11
ram:0002dfaa  mov r11,r10
ram:0002dfac  ld.w 0xc[sp],lp
ram:0002dfb0  ld.w 0x0[sp],r29
ram:0002dfb4  ld.w 0x4[sp],r28
ram:0002dfb8  ld.w 0x8[sp],r27
ram:0002dfbc  addi 0x10,sp,sp
ram:0002dfc0  jmp [lp]
*/
