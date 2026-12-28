// shell_cmd_help @ ram:0002dcca  (778 bytes)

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
      strcpy(param_2,&DAT_ram_000bdbe2);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,&DAT_ram_000bdbe4);
    bVar2 = true;
  }
  else if (param_1 == 4) {
    bVar2 = true;
    iVar3 = strcmp(param_2,&DAT_ram_000bdbec);
    if ((iVar3 != 0) && (iVar3 = strcmp(param_2,&DAT_ram_000bdbe0), iVar3 != 0)) {
      bVar2 = false;
    }
  }
  else if (param_1 == 5) {
    if (DAT_ram_010d5647 == '\0') {
      shell_print("Type help <cmd> for help on a specific command.\r\n");
      for (uVar4 = 0; (&PTR_shell_cmd_alias_ram_000bd994)[uVar4] != (undefined *)0x0;
          uVar4 = uVar4 + 1 & 0xffff) {
        iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bd994)[uVar4])(2,&DAT_ram_010d5b3f);
        if (((iVar3 != 0) && (DAT_ram_010d5b3f == '\0')) &&
           (iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bd994)[uVar4])(3,&DAT_ram_010d5b3f),
           iVar3 != 0)) {
          iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bd994)[uVar4])(1,0);
          if (iVar3 == 0) {
            sprintf(&DAT_ram_010d5ccf,&DAT_ram_000bdbfc,&DAT_ram_010d5b3f);
          }
          else {
            sprintf(&DAT_ram_010d5ccf,"- %s\r\n",&DAT_ram_010d5b3f);
          }
          shell_print(&DAT_ram_010d5ccf);
        }
      }
      bVar2 = true;
    }
    else {
      bVar1 = false;
      uVar4 = 0;
      while (((&PTR_shell_cmd_alias_ram_000bd994)[uVar4] != (undefined *)0x0 && (!bVar1))) {
        iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bd994)[uVar4])(4,&DAT_ram_010d5647);
        if (iVar3 != 0) {
          (*(code *)(&PTR_shell_cmd_alias_ram_000bd994)[uVar4])(0,0);
          bVar1 = true;
          bVar2 = true;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      }
      if (!bVar1) {
        for (uVar4 = 0; (&PTR_shell_cmd_alias_ram_000bd994)[uVar4] != (undefined *)0x0;
            uVar4 = uVar4 + 1 & 0xffff) {
          iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bd994)[uVar4])(2,&DAT_ram_010d5b3f);
          if (((iVar3 != 0) && (iVar3 = strcmp(&DAT_ram_010d5b3f,&DAT_ram_010d5647), iVar3 == 0)) &&
             (iVar3 = (*(code *)(&PTR_shell_cmd_alias_ram_000bd994)[uVar4])(3,&DAT_ram_010d5b3f),
             iVar3 != 0)) {
            sprintf(&DAT_ram_010d5ccf,&DAT_ram_000bdbfc,&DAT_ram_010d5b3f);
            shell_print(&DAT_ram_010d5ccf);
            bVar2 = true;
          }
        }
      }
      if (!bVar2) {
        sprintf(&DAT_ram_010d5b3f,"Unable to find help for %s\n",&DAT_ram_010d5647);
        shell_print(&DAT_ram_010d5b3f);
        bVar2 = true;
      }
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002dcca  add -0x10,sp
ram:0002dccc  st.w lp,0xc[sp]
ram:0002dcd0  st.w r27,0x8[sp]
ram:0002dcd4  st.w r28,0x4[sp]
ram:0002dcd8  st.w r29,0x0[sp]
ram:0002dcdc  mov r7,r29
ram:0002dcde  mov 0x0,r28
ram:0002dce0  mov r6,r10
ram:0002dce2  cmp 0x3,r10
ram:0002dce4  bnc 0x0002dcf2
ram:0002dce6  cmp r0,r10
ram:0002dce8  be 0x0002dd56
ram:0002dcea  cmp 0x2,r10
ram:0002dcec  be 0x0002dd44
ram:0002dcee  jr 0x0002dfb6
ram:0002dcf2  LAB_ram_0002dcf2: cmp 0x4,r10
ram:0002dcf4  bc 0x0002dd00
ram:0002dcf6  be 0x0002dd12
ram:0002dcf8  cmp 0x5,r10
ram:0002dcfa  be 0x0002dd70
ram:0002dcfc  jr 0x0002dfb6
ram:0002dd00  LAB_ram_0002dd00: mov r29,r6
ram:0002dd02  mov 0xbdbe4,r7
ram:0002dd08  jarl 0x000b8f26,lp
ram:0002dd0c  mov 0x1,r28
ram:0002dd0e  jr 0x0002dfb6
ram:0002dd12  LAB_ram_0002dd12: mov 0x1,r28
ram:0002dd14  mov r29,r6
ram:0002dd16  mov 0xbdbec,r7
ram:0002dd1c  jarl 0x000b8f3a,lp
ram:0002dd20  mov r10,r11
ram:0002dd22  cmp r0,r11
ram:0002dd24  be 0x0002dd3a
ram:0002dd26  mov r29,r6
ram:0002dd28  mov 0xbdbe0,r7
ram:0002dd2e  jarl 0x000b8f3a,lp
ram:0002dd32  mov r10,r11
ram:0002dd34  cmp r0,r11
ram:0002dd36  be 0x0002dd3a
ram:0002dd38  mov 0x0,r28
ram:0002dd3a  LAB_ram_0002dd3a: mov r28,r17
ram:0002dd3c  zxb r17
ram:0002dd3e  mov r17,r28
ram:0002dd40  jr 0x0002dfb6
ram:0002dd44  LAB_ram_0002dd44: mov r29,r6
ram:0002dd46  mov 0xbdbe2,r7
ram:0002dd4c  jarl 0x000b8f26,lp
ram:0002dd50  mov 0x1,r28
ram:0002dd52  jr 0x0002dfb6
ram:0002dd56  LAB_ram_0002dd56: mov 0xbdc60,r6
ram:0002dd5c  jarl 0x0002e752,lp
ram:0002dd60  mov 0xbdc04,r6
ram:0002dd66  jarl 0x0002e752,lp
ram:0002dd6a  mov 0x1,r28
ram:0002dd6c  jr 0x0002dfb6
ram:0002dd70  LAB_ram_0002dd70: mov 0x10d55f7,r15
ram:0002dd76  addi 0x50,r15,r16
ram:0002dd7a  ld.b 0x0[r16],r14
ram:0002dd7e  cmp r0,r14
ram:0002dd80  bne 0x0002de62
ram:0002dd82  mov 0x0,r29
ram:0002dd84  mov 0xbdc2c,r6
ram:0002dd8a  jarl 0x0002e752,lp
ram:0002dd8e  br 0x0002de44
ram:0002dd90  LAB_ram_0002dd90: mov r29,r10
ram:0002dd92  shl 0x2,r10
ram:0002dd94  mov 0xbd994,r11
ram:0002dd9a  add r11,r10
ram:0002dd9c  mov 0x2,r6
ram:0002dd9e  mov 0x10d5b3f,r7
ram:0002dda4  ld.w 0x0[r10],r13
ram:0002dda8  mov 0x2ddb0,lp
ram:0002ddae  jmp [r13]
ram:0002ddb0  mov r10,r11
ram:0002ddb2  cmp r0,r11
ram:0002ddb4  be 0x0002de40
ram:0002ddb6  movhi 0x10d,r0,r12
ram:0002ddba  ld.b 0x5b3f[r12],r12
ram:0002ddbe  cmp r0,r12
ram:0002ddc0  bne 0x0002de40
ram:0002ddc2  mov r29,r10
ram:0002ddc4  shl 0x2,r10
ram:0002ddc6  mov 0xbd994,r11
ram:0002ddcc  add r11,r10
ram:0002ddce  mov 0x3,r6
ram:0002ddd0  mov 0x10d5b3f,r7
ram:0002ddd6  ld.w 0x0[r10],r11
ram:0002ddda  mov 0x2dde2,lp
ram:0002dde0  jmp [r11]
ram:0002dde2  mov r10,r11
ram:0002dde4  cmp r0,r11
ram:0002dde6  be 0x0002de40
ram:0002dde8  mov r29,r10
ram:0002ddea  shl 0x2,r10
ram:0002ddec  mov 0xbd994,r11
ram:0002ddf2  add r11,r10
ram:0002ddf4  mov 0x1,r6
ram:0002ddf6  mov 0x0,r7
ram:0002ddf8  ld.w 0x0[r10],r10
ram:0002ddfc  mov 0x2de04,lp
ram:0002de02  jmp [r10]
ram:0002de04  cmp r0,r10
ram:0002de06  be 0x0002de20
ram:0002de08  mov 0x10d5ccf,r6
ram:0002de0e  mov 0xbdbf4,r7
ram:0002de14  mov 0x10d5b3f,r8
ram:0002de1a  jarl 0x000b83e2,lp
ram:0002de1e  br 0x0002de36
ram:0002de20  LAB_ram_0002de20: mov 0x10d5ccf,r6
ram:0002de26  mov 0xbdbfc,r7
ram:0002de2c  mov 0x10d5b3f,r8
ram:0002de32  jarl 0x000b83e2,lp
ram:0002de36  LAB_ram_0002de36: mov 0x10d5ccf,r6
ram:0002de3c  jarl 0x0002e752,lp
ram:0002de40  LAB_ram_0002de40: add 0x1,r29
ram:0002de42  zxh r29
ram:0002de44  LAB_ram_0002de44: mov r29,r16
ram:0002de46  shl 0x2,r16
ram:0002de48  mov r16,r17
ram:0002de4a  mov 0xbd994,r14
ram:0002de50  mov r17,r15
ram:0002de52  add r14,r15
ram:0002de54  ld.w 0x0[r15],r13
ram:0002de58  cmp r0,r13
ram:0002de5a  bne 0x0002dd90
ram:0002de5c  mov 0x1,r28
ram:0002de5e  jr 0x0002dfb6
ram:0002de62  LAB_ram_0002de62: mov 0x0,r27
ram:0002de64  mov 0x0,r29
ram:0002de66  br 0x0002deb8
ram:0002de68  LAB_ram_0002de68: mov r29,r10
ram:0002de6a  shl 0x2,r10
ram:0002de6c  mov 0xbd994,r11
ram:0002de72  add r11,r10
ram:0002de74  mov 0x10d55f7,r11
ram:0002de7a  addi 0x50,r11,r12
ram:0002de7e  mov r12,r7
ram:0002de80  mov 0x4,r6
ram:0002de82  ld.w 0x0[r10],r10
ram:0002de86  mov 0x2de8e,lp
ram:0002de8c  jmp [r10]
ram:0002de8e  mov r10,r11
ram:0002de90  cmp r0,r11
ram:0002de92  be 0x0002deb4
ram:0002de94  mov r29,r10
ram:0002de96  shl 0x2,r10
ram:0002de98  mov 0xbd994,r11
ram:0002de9e  add r11,r10
ram:0002dea0  mov 0x0,r6
ram:0002dea2  mov 0x0,r7
ram:0002dea4  ld.w 0x0[r10],r17
ram:0002dea8  mov 0x2deb0,lp
ram:0002deae  jmp [r17]
ram:0002deb0  mov 0x1,r27
ram:0002deb2  mov 0x1,r28
ram:0002deb4  LAB_ram_0002deb4: add 0x1,r29
ram:0002deb6  zxh r29
ram:0002deb8  LAB_ram_0002deb8: mov r29,r15
ram:0002deba  shl 0x2,r15
ram:0002debc  mov r15,r16
ram:0002debe  mov 0xbd994,r13
ram:0002dec4  mov r16,r14
ram:0002dec6  add r13,r14
ram:0002dec8  ld.w 0x0[r14],r12
ram:0002decc  cmp r0,r12
ram:0002dece  bne 0x0002ded2
ram:0002ded0  br 0x0002ded8
ram:0002ded2  LAB_ram_0002ded2: mov r27,r11
ram:0002ded4  cmp r0,r11
ram:0002ded6  be 0x0002de68
ram:0002ded8  LAB_ram_0002ded8: mov r27,r10
ram:0002deda  cmp r0,r10
ram:0002dedc  bne 0x0002df88
ram:0002dede  mov 0x0,r29
ram:0002dee0  br 0x0002df70
ram:0002dee2  LAB_ram_0002dee2: mov r29,r10
ram:0002dee4  shl 0x2,r10
ram:0002dee6  mov 0xbd994,r11
ram:0002deec  add r11,r10
ram:0002deee  mov 0x2,r6
ram:0002def0  mov 0x10d5b3f,r7
ram:0002def6  ld.w 0x0[r10],r17
ram:0002defa  mov 0x2df02,lp
ram:0002df00  jmp [r17]
ram:0002df02  mov r10,r11
ram:0002df04  cmp r0,r11
ram:0002df06  be 0x0002df6c
ram:0002df08  mov 0x10d55f7,r15
ram:0002df0e  addi 0x50,r15,r16
ram:0002df12  mov r16,r7
ram:0002df14  mov 0x10d5b3f,r6
ram:0002df1a  jarl 0x000b8f3a,lp
ram:0002df1e  mov r10,r11
ram:0002df20  cmp r0,r11
ram:0002df22  bne 0x0002df6c
ram:0002df24  mov r29,r10
ram:0002df26  shl 0x2,r10
ram:0002df28  mov 0xbd994,r11
ram:0002df2e  add r11,r10
ram:0002df30  mov 0x3,r6
ram:0002df32  mov 0x10d5b3f,r7
ram:0002df38  ld.w 0x0[r10],r14
ram:0002df3c  mov 0x2df44,lp
ram:0002df42  jmp [r14]
ram:0002df44  mov r10,r11
ram:0002df46  cmp r0,r11
ram:0002df48  be 0x0002df6c
ram:0002df4a  mov 0x10d5ccf,r6
ram:0002df50  mov 0xbdbfc,r7
ram:0002df56  mov 0x10d5b3f,r8
ram:0002df5c  jarl 0x000b83e2,lp
ram:0002df60  mov 0x10d5ccf,r6
ram:0002df66  jarl 0x0002e752,lp
ram:0002df6a  mov 0x1,r28
ram:0002df6c  LAB_ram_0002df6c: add 0x1,r29
ram:0002df6e  zxh r29
ram:0002df70  LAB_ram_0002df70: mov r29,r12
ram:0002df72  shl 0x2,r12
ram:0002df74  mov r12,r13
ram:0002df76  mov 0xbd994,r10
ram:0002df7c  mov r13,r11
ram:0002df7e  add r10,r11
ram:0002df80  ld.w 0x0[r11],r17
ram:0002df84  cmp r0,r17
ram:0002df86  bne 0x0002dee2
ram:0002df88  LAB_ram_0002df88: mov r28,r16
ram:0002df8a  cmp r0,r16
ram:0002df8c  bne 0x0002dfb6
ram:0002df8e  mov 0x10d55f7,r14
ram:0002df94  addi 0x50,r14,r15
ram:0002df98  mov r15,r8
ram:0002df9a  mov 0x10d5b3f,r6
ram:0002dfa0  mov 0xbdc10,r7
ram:0002dfa6  jarl 0x000b83e2,lp
ram:0002dfaa  mov 0x10d5b3f,r6
ram:0002dfb0  jarl 0x0002e752,lp
ram:0002dfb4  mov 0x1,r28
ram:0002dfb6  LAB_ram_0002dfb6: mov r28,r13
ram:0002dfb8  mov r13,r11
ram:0002dfba  zxb r11
ram:0002dfbc  mov r11,r10
ram:0002dfbe  ld.w 0xc[sp],lp
ram:0002dfc2  ld.w 0x0[sp],r29
ram:0002dfc6  ld.w 0x4[sp],r28
ram:0002dfca  ld.w 0x8[sp],r27
ram:0002dfce  addi 0x10,sp,sp
ram:0002dfd2  jmp [lp]
*/
