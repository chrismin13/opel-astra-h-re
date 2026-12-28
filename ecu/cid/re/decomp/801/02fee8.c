// shell_cmd_modulelogging @ ram:0002fee8  (2276 bytes)

/* Command SetModuleLogging: start, stop, info, print, levels per module */

undefined4 shell_cmd_modulelogging(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  
  uVar3 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SetModuleLogging:\r\n");
      shell_print(" SetModuleLogging [\'start\' | \'stop\' | module | \'print\'] [level]\r\n");
      shell_print(" SetModuleLogging [\'info on\' | \'info off\']\r\n");
      shell_print("alias: sml\r\n");
      shell_print("module is any of the following:\r\n");
      shell_print("  All\r\n");
      uVar5 = 0;
      do {
        if (((&DAT_ram_010d5787)[(short)uVar5 * 0x1c] != '\0') &&
           ((&DAT_ram_010d5796)[(short)uVar5 * 0x1c] != '\0')) {
          sprintf(&DAT_ram_010d5b3f,"  %s\r\n",&DAT_ram_010d5796 + (short)uVar5 * 0x1c);
          shell_print(&DAT_ram_010d5b3f);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x22);
      shell_print("level is any of the following:\r\n");
      shell_print("  none | n,\r\n");
      shell_print("  all | a,\r\n");
      shell_print("  error | e,\r\n");
      shell_print("  warning | w,\r\n");
      shell_print("  general | g,\r\n");
      shell_print("  verbose | v,\r\n");
      shell_print("  special | s,\r\n");
      shell_print("  function | f,\r\n");
      shell_print("  message | m\r\n");
      shell_print("Except for \'none\' and \'all\' the level wil be or\'ed\r\n");
      shell_print("with the current log level of that module.\r\n");
      uVar3 = 1;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bef5a);
      uVar3 = 1;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"SetModuleLogging");
    uVar3 = 1;
  }
  else if (param_1 == 4) {
    uVar3 = 1;
    iVar1 = strcmp(param_2,"setmodulelogging");
    if ((iVar1 != 0) && (iVar1 = strcmp(param_2,&PTR_DAT_ram_006c6d73_ram_000bef18), iVar1 != 0)) {
      uVar3 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(&DAT_ram_010d5647,"start");
    if (iVar1 == 0) {
      shell_print("Debug logging started!\r\n");
      DAT_ram_010801b5 = 1;
      uVar3 = 1;
    }
    else {
      iVar1 = strcmp(&DAT_ram_010d5647,&DAT_ram_000bef64);
      if (iVar1 == 0) {
        shell_print("Debug logging stopped!\r\n");
        DAT_ram_010801b5 = 0;
        uVar3 = 1;
      }
      else {
        iVar1 = strcmp(&DAT_ram_010d5647,&DAT_ram_000bef6c);
        if (iVar1 == 0) {
          iVar1 = strcmp(&DAT_ram_010d5697,&DAT_ram_000bef74);
          if (iVar1 == 0) {
            log_set_info(1);
            shell_print("Info Logging enabled\r\n");
          }
          else {
            iVar1 = strcmp(&DAT_ram_010d5697,&PTR_DAT_ram_0066666f_ram_000bef1c);
            if (iVar1 == 0) {
              log_set_info(0);
              shell_print("Info Logging disabled\r\n");
            }
            else {
              log_set_info(1);
              shell_print("Info Logging enabled\r\n");
            }
          }
          uVar3 = 1;
        }
        else {
          iVar1 = strcmp(&DAT_ram_010d5647,"print");
          if ((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_010d5647,&DAT_ram_000bef5a), iVar1 == 0)) {
            uVar5 = 0;
            do {
              if (((&DAT_ram_010d5787)[(short)uVar5 * 0x1c] != '\0') &&
                 ((&DAT_ram_010d5796)[(short)uVar5 * 0x1c] != '\0')) {
                sprintf(&DAT_ram_010d5b3f,"%s:\r\n",&DAT_ram_010d5796 + (short)uVar5 * 0x1c);
                shell_print(&DAT_ram_010d5b3f);
                if (((&DAT_ram_010d5788)[(short)uVar5 * 0x1c] & 1) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000bef20;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000bef77;
                }
                sprintf(&DAT_ram_010d5b3f," e= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5b3f);
                if (((&DAT_ram_010d5788)[(short)uVar5 * 0x1c] & 2) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000bef20;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000bef77;
                }
                sprintf(&DAT_ram_010d5b3f,"w= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5b3f);
                if (((&DAT_ram_010d5788)[(short)uVar5 * 0x1c] & 4) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000bef20;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000bef77;
                }
                sprintf(&DAT_ram_010d5b3f,"g= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5b3f);
                if (((&DAT_ram_010d5788)[(short)uVar5 * 0x1c] & 8) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000bef20;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000bef77;
                }
                sprintf(&DAT_ram_010d5b3f,"v= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5b3f);
                if (((&DAT_ram_010d5788)[(short)uVar5 * 0x1c] & 0x10) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000bef20;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000bef77;
                }
                sprintf(&DAT_ram_010d5b3f,"s= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5b3f);
                if (((&DAT_ram_010d5788)[(short)uVar5 * 0x1c] & 0x20) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000bef20;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000bef77;
                }
                sprintf(&DAT_ram_010d5b3f,"f= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5b3f);
                if (((&DAT_ram_010d5788)[(short)uVar5 * 0x1c] & 0x40) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000bef20;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000bef77;
                }
                sprintf(&DAT_ram_010d5b3f,"m= %s\r\n",ppuVar2);
                shell_print(&DAT_ram_010d5b3f);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < 0x22);
            uVar3 = 1;
          }
          else {
            if (((DAT_ram_010d5697 == '\0') ||
                (iVar1 = strcmp(&DAT_ram_010d5697,&PTR_DAT_ram_006c6c61_ram_000bef24), iVar1 == 0))
               || (iVar1 = strcmp(&DAT_ram_010d5697,&DAT_ram_000bef40), iVar1 == 0)) {
              bVar4 = 0x7f;
            }
            else {
              iVar1 = strcmp(&DAT_ram_010d5697,&DAT_ram_000bef7c);
              if ((iVar1 == 0) ||
                 (iVar1 = strcmp(&DAT_ram_010d5697,&PTR_DAT_ram_0066666f_ram_000bef1c), iVar1 == 0))
              {
                bVar4 = 0;
              }
              else {
                iVar1 = strcmp(&DAT_ram_010d5697,"error");
                if ((iVar1 == 0) ||
                   (iVar1 = strcmp(&DAT_ram_010d5697,&DAT_ram_000bef4c), iVar1 == 0)) {
                  bVar4 = 1;
                }
                else {
                  iVar1 = strcmp(&DAT_ram_010d5697,"warning");
                  if ((iVar1 == 0) ||
                     (iVar1 = strcmp(&DAT_ram_010d5697,&DAT_ram_000bef4e), iVar1 == 0)) {
                    bVar4 = 2;
                  }
                  else {
                    iVar1 = strcmp(&DAT_ram_010d5697,"general");
                    if ((iVar1 == 0) ||
                       (iVar1 = strcmp(&DAT_ram_010d5697,&DAT_ram_000bef50), iVar1 == 0)) {
                      bVar4 = 4;
                    }
                    else {
                      iVar1 = strcmp(&DAT_ram_010d5697,"verbose");
                      if ((iVar1 == 0) ||
                         (iVar1 = strcmp(&DAT_ram_010d5697,&DAT_ram_000bef52), iVar1 == 0)) {
                        bVar4 = 8;
                      }
                      else {
                        iVar1 = strcmp(&DAT_ram_010d5697,"special");
                        if ((iVar1 == 0) ||
                           (iVar1 = strcmp(&DAT_ram_010d5697,&DAT_ram_000bef54), iVar1 == 0)) {
                          bVar4 = 0x10;
                        }
                        else {
                          iVar1 = strcmp(&DAT_ram_010d5697,"function");
                          if ((iVar1 == 0) ||
                             (iVar1 = strcmp(&DAT_ram_010d5697,&DAT_ram_000bef56), iVar1 == 0)) {
                            bVar4 = 0x20;
                          }
                          else {
                            iVar1 = strcmp(&DAT_ram_010d5697,"message");
                            if ((iVar1 == 0) ||
                               (iVar1 = strcmp(&DAT_ram_010d5697,&DAT_ram_000bef58), iVar1 == 0)) {
                              bVar4 = 0x40;
                            }
                            else {
                              bVar4 = 0xff;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            if (bVar4 != 0xff) {
              uVar5 = 0;
              do {
                if (((&DAT_ram_010d5787)[(short)uVar5 * 0x1c] != '\0') &&
                   (iVar1 = strcmp(&DAT_ram_010d5796 + (short)uVar5 * 0x1c,&DAT_ram_010d5647),
                   iVar1 == 0)) {
                  if (bVar4 == 0) {
                    (&DAT_ram_010d5788)[(short)uVar5 * 0x1c] = 0;
                  }
                  else {
                    (&DAT_ram_010d5788)[(short)uVar5 * 0x1c] =
                         (&DAT_ram_010d5788)[(short)uVar5 * 0x1c] | bVar4;
                  }
                  uVar3 = 1;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < 0x22);
              iVar1 = strcmp(&PTR_DAT_ram_006c6c61_ram_000bef24,&DAT_ram_010d5647);
              if (iVar1 == 0) {
                uVar5 = 0;
                do {
                  if ((&DAT_ram_010d5787)[(short)uVar5 * 0x1c] != '\0') {
                    if (bVar4 == 0) {
                      (&DAT_ram_010d5788)[(short)uVar5 * 0x1c] = 0;
                    }
                    else {
                      (&DAT_ram_010d5788)[(short)uVar5 * 0x1c] =
                           (&DAT_ram_010d5788)[(short)uVar5 * 0x1c] | bVar4;
                    }
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar5 < 0x22);
                uVar3 = 1;
              }
            }
          }
        }
      }
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0002fee8  add -0x10,sp
ram:0002feea  st.w lp,0xc[sp]
ram:0002feee  st.w r27,0x8[sp]
ram:0002fef2  st.w r28,0x4[sp]
ram:0002fef6  st.w r29,0x0[sp]
ram:0002fefa  mov r7,r29
ram:0002fefc  mov 0x0,r27
ram:0002fefe  mov r6,r10
ram:0002ff00  cmp 0x3,r10
ram:0002ff02  bnc 0x0002ff10
ram:0002ff04  cmp r0,r10
ram:0002ff06  be 0x0002ff78
ram:0002ff08  cmp 0x2,r10
ram:0002ff0a  be 0x0002ff66
ram:0002ff0c  jr 0x000307ae
ram:0002ff10  LAB_ram_0002ff10: cmp 0x4,r10
ram:0002ff12  bc 0x0002ff22
ram:0002ff14  be 0x0002ff34
ram:0002ff16  cmp 0x5,r10
ram:0002ff18  bne 0x0002ff1e
ram:0002ff1a  jr 0x000300a4
ram:0002ff1e  LAB_ram_0002ff1e: jr 0x000307ae
ram:0002ff22  LAB_ram_0002ff22: mov r29,r6
ram:0002ff24  mov 0xbf008,r7
ram:0002ff2a  jarl 0x000b8f26,lp
ram:0002ff2e  mov 0x1,r27
ram:0002ff30  jr 0x000307ae
ram:0002ff34  LAB_ram_0002ff34: mov 0x1,r28
ram:0002ff36  mov r29,r6
ram:0002ff38  mov 0xbf01c,r7
ram:0002ff3e  jarl 0x000b8f3a,lp
ram:0002ff42  mov r10,r11
ram:0002ff44  cmp r0,r11
ram:0002ff46  be 0x0002ff5c
ram:0002ff48  mov r29,r6
ram:0002ff4a  mov 0xbef18,r7
ram:0002ff50  jarl 0x000b8f3a,lp
ram:0002ff54  mov r10,r11
ram:0002ff56  cmp r0,r11
ram:0002ff58  be 0x0002ff5c
ram:0002ff5a  mov 0x0,r28
ram:0002ff5c  LAB_ram_0002ff5c: mov r28,r17
ram:0002ff5e  zxb r17
ram:0002ff60  mov r17,r27
ram:0002ff62  jr 0x000307ae
ram:0002ff66  LAB_ram_0002ff66: mov r29,r6
ram:0002ff68  mov 0xbef5a,r7
ram:0002ff6e  jarl 0x000b8f26,lp
ram:0002ff72  mov 0x1,r27
ram:0002ff74  jr 0x000307ae
ram:0002ff78  LAB_ram_0002ff78: mov 0xbefac,r6
ram:0002ff7e  jarl 0x0002e752,lp
ram:0002ff82  mov 0xbf1d4,r6
ram:0002ff88  jarl 0x0002e752,lp
ram:0002ff8c  mov 0xbf030,r6
ram:0002ff92  jarl 0x0002e752,lp
ram:0002ff96  mov 0xbf060,r6
ram:0002ff9c  jarl 0x0002e752,lp
ram:0002ffa0  mov 0xbefc0,r6
ram:0002ffa6  jarl 0x0002e752,lp
ram:0002ffaa  mov 0xbeeb8,r6
ram:0002ffb0  jarl 0x0002e752,lp
ram:0002ffb4  mov 0x0,r29
ram:0002ffb6  LAB_ram_0002ffb6: mov r29,r16
ram:0002ffb8  sxh r16
ram:0002ffba  mulhi 0x1c,r16,r15
ram:0002ffbe  mov 0x10d5787,r13
ram:0002ffc4  mov r15,r14
ram:0002ffc6  add r13,r14
ram:0002ffc8  ld.bu 0x0[r14],r12
ram:0002ffcc  cmp r0,r12
ram:0002ffce  be 0x0003001a
ram:0002ffd0  mov r29,r11
ram:0002ffd2  sxh r11
ram:0002ffd4  mulhi 0x1c,r11,r10
ram:0002ffd8  mov 0x10d5787,r16
ram:0002ffde  mov r10,r17
ram:0002ffe0  add r16,r17
ram:0002ffe2  ld.b 0xf[r17],r15
ram:0002ffe6  cmp r0,r15
ram:0002ffe8  be 0x0003001a
ram:0002ffea  mov r29,r14
ram:0002ffec  sxh r14
ram:0002ffee  mulhi 0x1c,r14,r13
ram:0002fff2  mov 0x10d5787,r11
ram:0002fff8  mov r13,r12
ram:0002fffa  add r11,r12
ram:0002fffc  movea 0xf,r12,r8
ram:00030000  mov 0x10d5b3f,r6
ram:00030006  mov 0xbef5c,r7
ram:0003000c  jarl 0x000b83e2,lp
ram:00030010  mov 0x10d5b3f,r6
ram:00030016  jarl 0x0002e752,lp
ram:0003001a  LAB_ram_0003001a: add 0x1,r29
ram:0003001c  zxh r29
ram:0003001e  mov r29,r10
ram:00030020  addi -0x22,r10,r0
ram:00030024  bnc 0x0002ffb6
ram:00030026  mov 0xbf070,r6
ram:0003002c  jarl 0x0002e752,lp
ram:00030030  mov 0xbefe4,r6
ram:00030036  jarl 0x0002e752,lp
ram:0003003a  mov 0xbf094,r6
ram:00030040  jarl 0x0002e752,lp
ram:00030044  mov 0xbf0a4,r6
ram:0003004a  jarl 0x0002e752,lp
ram:0003004e  mov 0xbf0b4,r6
ram:00030054  jarl 0x0002e752,lp
ram:00030058  mov 0xbf0c8,r6
ram:0003005e  jarl 0x0002e752,lp
ram:00030062  mov 0xbf0dc,r6
ram:00030068  jarl 0x0002e752,lp
ram:0003006c  mov 0xbf0f0,r6
ram:00030072  jarl 0x0002e752,lp
ram:00030076  mov 0xbeff4,r6
ram:0003007c  jarl 0x0002e752,lp
ram:00030080  mov 0xbef84,r6
ram:00030086  jarl 0x0002e752,lp
ram:0003008a  mov 0xbf104,r6
ram:00030090  jarl 0x0002e752,lp
ram:00030094  mov 0xbf13c,r6
ram:0003009a  jarl 0x0002e752,lp
ram:0003009e  mov 0x1,r27
ram:000300a0  jr 0x000307ae
ram:000300a4  LAB_ram_000300a4: mov 0x10d55f7,r16
ram:000300aa  addi 0x50,r16,r17
ram:000300ae  mov r17,r6
ram:000300b0  mov 0xbef28,r7
ram:000300b6  jarl 0x000b8f3a,lp
ram:000300ba  cmp r0,r10
ram:000300bc  bne 0x000300d8
ram:000300be  mov 0xbf16c,r6
ram:000300c4  jarl 0x0002e752,lp
ram:000300c8  mov 0x1,r15
ram:000300ca  movhi 0x108,r0,r1
ram:000300ce  st.b r15,0x1b5[r1]
ram:000300d2  mov 0x1,r27
ram:000300d4  jr 0x000307ae
ram:000300d8  LAB_ram_000300d8: mov 0x10d55f7,r13
ram:000300de  addi 0x50,r13,r14
ram:000300e2  mov r14,r6
ram:000300e4  mov 0xbef64,r7
ram:000300ea  jarl 0x000b8f3a,lp
ram:000300ee  cmp r0,r10
ram:000300f0  bne 0x0003010a
ram:000300f2  mov 0xbf188,r6
ram:000300f8  jarl 0x0002e752,lp
ram:000300fc  movhi 0x108,r0,r1
ram:00030100  st.b r0,0x1b5[r1]
ram:00030104  mov 0x1,r27
ram:00030106  jr 0x000307ae
ram:0003010a  LAB_ram_0003010a: mov 0x10d55f7,r11
ram:00030110  addi 0x50,r11,r12
ram:00030114  mov r12,r6
ram:00030116  mov 0xbef6c,r7
ram:0003011c  jarl 0x000b8f3a,lp
ram:00030120  cmp r0,r10
ram:00030122  bne 0x00030192
ram:00030124  mov 0x10d55f7,r17
ram:0003012a  addi 0xa0,r17,r10
ram:0003012e  mov r10,r6
ram:00030130  mov 0xbef74,r7
ram:00030136  jarl 0x000b8f3a,lp
ram:0003013a  cmp r0,r10
ram:0003013c  bne 0x00030150
ram:0003013e  mov 0x1,r6
ram:00030140  jarl 0x0002e65c,lp
ram:00030144  mov 0xbf1a4,r6
ram:0003014a  jarl 0x0002e752,lp
ram:0003014e  br 0x0003018c
ram:00030150  LAB_ram_00030150: mov 0x10d55f7,r15
ram:00030156  addi 0xa0,r15,r16
ram:0003015a  mov r16,r6
ram:0003015c  mov 0xbef1c,r7
ram:00030162  jarl 0x000b8f3a,lp
ram:00030166  cmp r0,r10
ram:00030168  bne 0x0003017c
ram:0003016a  mov 0x0,r6
ram:0003016c  jarl 0x0002e65c,lp
ram:00030170  mov 0xbef94,r6
ram:00030176  jarl 0x0002e752,lp
ram:0003017a  br 0x0003018c
ram:0003017c  LAB_ram_0003017c: mov 0x1,r6
ram:0003017e  jarl 0x0002e65c,lp
ram:00030182  mov 0xbf1a4,r6
ram:00030188  jarl 0x0002e752,lp
ram:0003018c  LAB_ram_0003018c: mov 0x1,r27
ram:0003018e  jr 0x000307ae
ram:00030192  LAB_ram_00030192: mov 0x10d55f7,r13
ram:00030198  addi 0x50,r13,r14
ram:0003019c  mov r14,r6
ram:0003019e  mov 0xbef30,r7
ram:000301a4  jarl 0x000b8f3a,lp
ram:000301a8  mov r10,r11
ram:000301aa  cmp r0,r11
ram:000301ac  be 0x000301ce
ram:000301ae  mov 0x10d55f7,r11
ram:000301b4  addi 0x50,r11,r12
ram:000301b8  mov r12,r6
ram:000301ba  mov 0xbef5a,r7
ram:000301c0  jarl 0x000b8f3a,lp
ram:000301c4  mov r10,r11
ram:000301c6  cmp r0,r11
ram:000301c8  be 0x000301ce
ram:000301ca  jr 0x0003044a
ram:000301ce  LAB_ram_000301ce: mov 0x0,r29
ram:000301d0  LAB_ram_000301d0: mov r29,r10
ram:000301d2  sxh r10
ram:000301d4  mulhi 0x1c,r10,r17
ram:000301d8  mov 0x10d5787,r15
ram:000301de  mov r17,r16
ram:000301e0  add r15,r16
ram:000301e2  ld.bu 0x0[r16],r14
ram:000301e6  cmp r0,r14
ram:000301e8  bne 0x000301ee
ram:000301ea  jr 0x00030434
ram:000301ee  LAB_ram_000301ee: mov r29,r13
ram:000301f0  sxh r13
ram:000301f2  mulhi 0x1c,r13,r12
ram:000301f6  mov 0x10d5787,r10
ram:000301fc  mov r12,r11
ram:000301fe  add r10,r11
ram:00030200  ld.b 0xf[r11],r17
ram:00030204  cmp r0,r17
ram:00030206  bne 0x0003020c
ram:00030208  jr 0x00030434
ram:0003020c  LAB_ram_0003020c: mov r29,r16
ram:0003020e  sxh r16
ram:00030210  mulhi 0x1c,r16,r15
ram:00030214  mov 0x10d5787,r13
ram:0003021a  mov r15,r14
ram:0003021c  add r13,r14
ram:0003021e  movea 0xf,r14,r8
ram:00030222  mov 0x10d5b3f,r6
ram:00030228  mov 0xbef38,r7
ram:0003022e  jarl 0x000b83e2,lp
ram:00030232  mov 0x10d5b3f,r6
ram:00030238  jarl 0x0002e752,lp
ram:0003023c  mov r29,r12
ram:0003023e  sxh r12
ram:00030240  mulhi 0x1c,r12,r11
ram:00030244  mov 0x10d5787,r17
ram:0003024a  mov r11,r10
ram:0003024c  add r17,r10
ram:0003024e  ld.bu 0x1[r10],r15
ram:00030252  andi 0x1,r15,r16
ram:00030256  cmp r0,r16
ram:00030258  be 0x00030262
ram:0003025a  mov 0xbef77,r10
ram:00030260  br 0x00030268
ram:00030262  LAB_ram_00030262: mov 0xbef20,r10
ram:00030268  LAB_ram_00030268: mov r10,r8
ram:0003026a  mov 0x10d5b3f,r6
ram:00030270  mov 0xbf1bc,r7
ram:00030276  jarl 0x000b83e2,lp
ram:0003027a  mov 0x10d5b3f,r6
ram:00030280  jarl 0x0002e752,lp
ram:00030284  mov r29,r14
ram:00030286  sxh r14
ram:00030288  mulhi 0x1c,r14,r13
ram:0003028c  mov 0x10d5787,r11
ram:00030292  mov r13,r12
ram:00030294  add r11,r12
ram:00030296  ld.bu 0x1[r12],r17
ram:0003029a  andi 0x2,r17,r10
ram:0003029e  cmp r0,r10
ram:000302a0  be 0x000302aa
ram:000302a2  mov 0xbef77,r10
ram:000302a8  br 0x000302b0
ram:000302aa  LAB_ram_000302aa: mov 0xbef20,r10
ram:000302b0  LAB_ram_000302b0: mov r10,r8
ram:000302b2  mov 0x10d5b3f,r6
ram:000302b8  mov 0xbeec0,r7
ram:000302be  jarl 0x000b83e2,lp
ram:000302c2  mov 0x10d5b3f,r6
ram:000302c8  jarl 0x0002e752,lp
ram:000302cc  mov r29,r16
ram:000302ce  sxh r16
ram:000302d0  mulhi 0x1c,r16,r15
ram:000302d4  mov 0x10d5787,r13
ram:000302da  mov r15,r14
ram:000302dc  add r13,r14
ram:000302de  ld.bu 0x1[r14],r11
ram:000302e2  andi 0x4,r11,r12
ram:000302e6  cmp r0,r12
ram:000302e8  be 0x000302f2
ram:000302ea  mov 0xbef77,r10
ram:000302f0  br 0x000302f8
ram:000302f2  LAB_ram_000302f2: mov 0xbef20,r10
ram:000302f8  LAB_ram_000302f8: mov r10,r8
ram:000302fa  mov 0x10d5b3f,r6
ram:00030300  mov 0xbeec8,r7
ram:00030306  jarl 0x000b83e2,lp
ram:0003030a  mov 0x10d5b3f,r6
ram:00030310  jarl 0x0002e752,lp
ram:00030314  mov r29,r10
ram:00030316  sxh r10
ram:00030318  mulhi 0x1c,r10,r17
ram:0003031c  mov 0x10d5787,r15
ram:00030322  mov r17,r16
ram:00030324  add r15,r16
ram:00030326  ld.bu 0x1[r16],r13
ram:0003032a  andi 0x8,r13,r14
ram:0003032e  cmp r0,r14
ram:00030330  be 0x0003033a
ram:00030332  mov 0xbef77,r10
ram:00030338  br 0x00030340
ram:0003033a  LAB_ram_0003033a: mov 0xbef20,r10
ram:00030340  LAB_ram_00030340: mov r10,r8
ram:00030342  mov 0x10d5b3f,r6
ram:00030348  mov 0xbeed0,r7
ram:0003034e  jarl 0x000b83e2,lp
ram:00030352  mov 0x10d5b3f,r6
ram:00030358  jarl 0x0002e752,lp
ram:0003035c  mov r29,r12
ram:0003035e  sxh r12
ram:00030360  mulhi 0x1c,r12,r11
ram:00030364  mov 0x10d5787,r17
ram:0003036a  mov r11,r10
ram:0003036c  add r17,r10
ram:0003036e  ld.bu 0x1[r10],r15
ram:00030372  andi 0x10,r15,r16
ram:00030376  cmp r0,r16
ram:00030378  be 0x00030382
ram:0003037a  mov 0xbef77,r10
ram:00030380  br 0x00030388
ram:00030382  LAB_ram_00030382: mov 0xbef20,r10
ram:00030388  LAB_ram_00030388: mov r10,r8
ram:0003038a  mov 0x10d5b3f,r6
ram:00030390  mov 0xbeed8,r7
ram:00030396  jarl 0x000b83e2,lp
ram:0003039a  mov 0x10d5b3f,r6
ram:000303a0  jarl 0x0002e752,lp
ram:000303a4  mov r29,r14
ram:000303a6  sxh r14
ram:000303a8  mulhi 0x1c,r14,r13
ram:000303ac  mov 0x10d5787,r11
ram:000303b2  mov r13,r12
ram:000303b4  add r11,r12
ram:000303b6  ld.bu 0x1[r12],r17
ram:000303ba  andi 0x20,r17,r10
ram:000303be  cmp r0,r10
ram:000303c0  be 0x000303ca
ram:000303c2  mov 0xbef77,r10
ram:000303c8  br 0x000303d0
ram:000303ca  LAB_ram_000303ca: mov 0xbef20,r10
ram:000303d0  LAB_ram_000303d0: mov r10,r8
ram:000303d2  mov 0x10d5b3f,r6
ram:000303d8  mov 0xbeee0,r7
ram:000303de  jarl 0x000b83e2,lp
ram:000303e2  mov 0x10d5b3f,r6
ram:000303e8  jarl 0x0002e752,lp
ram:000303ec  mov r29,r16
ram:000303ee  sxh r16
ram:000303f0  mulhi 0x1c,r16,r15
ram:000303f4  mov 0x10d5787,r13
ram:000303fa  mov r15,r14
ram:000303fc  add r13,r14
ram:000303fe  ld.bu 0x1[r14],r11
ram:00030402  andi 0x40,r11,r12
ram:00030406  cmp r0,r12
ram:00030408  be 0x00030412
ram:0003040a  mov 0xbef77,r10
ram:00030410  br 0x00030418
ram:00030412  LAB_ram_00030412: mov 0xbef20,r10
ram:00030418  LAB_ram_00030418: mov r10,r8
ram:0003041a  mov 0x10d5b3f,r6
ram:00030420  mov 0xbeee8,r7
ram:00030426  jarl 0x000b83e2,lp
ram:0003042a  mov 0x10d5b3f,r6
ram:00030430  jarl 0x0002e752,lp
ram:00030434  LAB_ram_00030434: add 0x1,r29
ram:00030436  zxh r29
ram:00030438  mov r29,r10
ram:0003043a  addi -0x22,r10,r0
ram:0003043e  bc 0x00030444
ram:00030440  jr 0x000301d0
ram:00030444  LAB_ram_00030444: mov 0x1,r27
ram:00030446  jr 0x000307ae
ram:0003044a  LAB_ram_0003044a: mov 0x10d55f7,r16
ram:00030450  addi 0xa0,r16,r17
ram:00030454  ld.b 0x0[r17],r15
ram:00030458  cmp r0,r15
ram:0003045a  be 0x00030494
ram:0003045c  mov 0x10d55f7,r13
ram:00030462  addi 0xa0,r13,r14
ram:00030466  mov r14,r6
ram:00030468  mov 0xbef24,r7
ram:0003046e  jarl 0x000b8f3a,lp
ram:00030472  mov r10,r11
ram:00030474  cmp r0,r11
ram:00030476  be 0x00030494
ram:00030478  mov 0x10d55f7,r11
ram:0003047e  addi 0xa0,r11,r12
ram:00030482  mov r12,r6
ram:00030484  mov 0xbef40,r7
ram:0003048a  jarl 0x000b8f3a,lp
ram:0003048e  mov r10,r11
ram:00030490  cmp r0,r11
ram:00030492  bne 0x0003049c
ram:00030494  LAB_ram_00030494: movea 0x7f,r0,r28
ram:00030498  jr 0x0003068c
ram:0003049c  LAB_ram_0003049c: mov 0x10d55f7,r17
ram:000304a2  addi 0xa0,r17,r10
ram:000304a6  mov r10,r6
ram:000304a8  mov 0xbef7c,r7
ram:000304ae  jarl 0x000b8f3a,lp
ram:000304b2  mov r10,r11
ram:000304b4  cmp r0,r11
ram:000304b6  be 0x000304d4
ram:000304b8  mov 0x10d55f7,r15
ram:000304be  addi 0xa0,r15,r16
ram:000304c2  mov r16,r6
ram:000304c4  mov 0xbef1c,r7
ram:000304ca  jarl 0x000b8f3a,lp
ram:000304ce  mov r10,r11
ram:000304d0  cmp r0,r11
ram:000304d2  bne 0x000304da
ram:000304d4  LAB_ram_000304d4: mov 0x0,r28
ram:000304d6  jr 0x0003068c
ram:000304da  LAB_ram_000304da: mov 0x10d55f7,r13
ram:000304e0  addi 0xa0,r13,r14
ram:000304e4  mov r14,r6
ram:000304e6  mov 0xbef44,r7
ram:000304ec  jarl 0x000b8f3a,lp
ram:000304f0  mov r10,r11
ram:000304f2  cmp r0,r11
ram:000304f4  be 0x00030512
ram:000304f6  mov 0x10d55f7,r11
ram:000304fc  addi 0xa0,r11,r12
ram:00030500  mov r12,r6
ram:00030502  mov 0xbef4c,r7
ram:00030508  jarl 0x000b8f3a,lp
ram:0003050c  mov r10,r11
ram:0003050e  cmp r0,r11
ram:00030510  bne 0x00030518
ram:00030512  LAB_ram_00030512: mov 0x1,r28
ram:00030514  jr 0x0003068c
ram:00030518  LAB_ram_00030518: mov 0x10d55f7,r17
ram:0003051e  addi 0xa0,r17,r10
ram:00030522  mov r10,r6
ram:00030524  mov 0xbeef0,r7
ram:0003052a  jarl 0x000b8f3a,lp
ram:0003052e  mov r10,r11
ram:00030530  cmp r0,r11
ram:00030532  be 0x00030550
ram:00030534  mov 0x10d55f7,r15
ram:0003053a  addi 0xa0,r15,r16
ram:0003053e  mov r16,r6
ram:00030540  mov 0xbef4e,r7
ram:00030546  jarl 0x000b8f3a,lp
ram:0003054a  mov r10,r11
ram:0003054c  cmp r0,r11
ram:0003054e  bne 0x00030556
ram:00030550  LAB_ram_00030550: mov 0x2,r28
ram:00030552  jr 0x0003068c
ram:00030556  LAB_ram_00030556: mov 0x10d55f7,r13
ram:0003055c  addi 0xa0,r13,r14
ram:00030560  mov r14,r6
ram:00030562  mov 0xbeef8,r7
ram:00030568  jarl 0x000b8f3a,lp
ram:0003056c  mov r10,r11
ram:0003056e  cmp r0,r11
ram:00030570  be 0x0003058e
ram:00030572  mov 0x10d55f7,r11
ram:00030578  addi 0xa0,r11,r12
ram:0003057c  mov r12,r6
ram:0003057e  mov 0xbef50,r7
ram:00030584  jarl 0x000b8f3a,lp
ram:00030588  mov r10,r11
ram:0003058a  cmp r0,r11
ram:0003058c  bne 0x00030592
ram:0003058e  LAB_ram_0003058e: mov 0x4,r28
ram:00030590  br 0x0003068c
ram:00030592  LAB_ram_00030592: mov 0x10d55f7,r17
ram:00030598  addi 0xa0,r17,r10
ram:0003059c  mov r10,r6
ram:0003059e  mov 0xbef00,r7
ram:000305a4  jarl 0x000b8f3a,lp
ram:000305a8  mov r10,r11
ram:000305aa  cmp r0,r11
ram:000305ac  be 0x000305ca
ram:000305ae  mov 0x10d55f7,r15
ram:000305b4  addi 0xa0,r15,r16
ram:000305b8  mov r16,r6
ram:000305ba  mov 0xbef52,r7
ram:000305c0  jarl 0x000b8f3a,lp
ram:000305c4  mov r10,r11
ram:000305c6  cmp r0,r11
ram:000305c8  bne 0x000305ce
ram:000305ca  LAB_ram_000305ca: mov 0x8,r28
ram:000305cc  br 0x0003068c
ram:000305ce  LAB_ram_000305ce: mov 0x10d55f7,r13
ram:000305d4  addi 0xa0,r13,r14
ram:000305d8  mov r14,r6
ram:000305da  mov 0xbef08,r7
ram:000305e0  jarl 0x000b8f3a,lp
ram:000305e4  mov r10,r11
ram:000305e6  cmp r0,r11
ram:000305e8  be 0x00030606
ram:000305ea  mov 0x10d55f7,r11
ram:000305f0  addi 0xa0,r11,r12
ram:000305f4  mov r12,r6
ram:000305f6  mov 0xbef54,r7
ram:000305fc  jarl 0x000b8f3a,lp
ram:00030600  mov r10,r11
ram:00030602  cmp r0,r11
ram:00030604  bne 0x0003060c
ram:00030606  LAB_ram_00030606: movea 0x10,r0,r28
ram:0003060a  br 0x0003068c
ram:0003060c  LAB_ram_0003060c: mov 0x10d55f7,r17
ram:00030612  addi 0xa0,r17,r10
ram:00030616  mov r10,r6
ram:00030618  mov 0xbf1c8,r7
ram:0003061e  jarl 0x000b8f3a,lp
ram:00030622  mov r10,r11
ram:00030624  cmp r0,r11
ram:00030626  be 0x00030644
ram:00030628  mov 0x10d55f7,r15
ram:0003062e  addi 0xa0,r15,r16
ram:00030632  mov r16,r6
ram:00030634  mov 0xbef56,r7
ram:0003063a  jarl 0x000b8f3a,lp
ram:0003063e  mov r10,r11
ram:00030640  cmp r0,r11
ram:00030642  bne 0x0003064a
ram:00030644  LAB_ram_00030644: movea 0x20,r0,r28
ram:00030648  br 0x0003068c
ram:0003064a  LAB_ram_0003064a: mov 0x10d55f7,r13
ram:00030650  addi 0xa0,r13,r14
ram:00030654  mov r14,r6
ram:00030656  mov 0xbef10,r7
ram:0003065c  jarl 0x000b8f3a,lp
ram:00030660  mov r10,r11
ram:00030662  cmp r0,r11
ram:00030664  be 0x00030682
ram:00030666  mov 0x10d55f7,r11
ram:0003066c  addi 0xa0,r11,r12
ram:00030670  mov r12,r6
ram:00030672  mov 0xbef58,r7
ram:00030678  jarl 0x000b8f3a,lp
ram:0003067c  mov r10,r11
ram:0003067e  cmp r0,r11
ram:00030680  bne 0x00030688
ram:00030682  LAB_ram_00030682: movea 0x40,r0,r28
ram:00030686  br 0x0003068c
ram:00030688  LAB_ram_00030688: movea 0xff,r0,r28
ram:0003068c  LAB_ram_0003068c: mov r28,r10
ram:0003068e  addi -0xff,r10,r0
ram:00030692  bne 0x00030698
ram:00030694  jr 0x000307ae
ram:00030698  LAB_ram_00030698: mov 0x0,r29
ram:0003069a  LAB_ram_0003069a: mov r29,r17
ram:0003069c  sxh r17
ram:0003069e  mulhi 0x1c,r17,r16
ram:000306a2  mov 0x10d5787,r14
ram:000306a8  mov r16,r15
ram:000306aa  add r14,r15
ram:000306ac  ld.bu 0x0[r15],r13
ram:000306b0  cmp r0,r13
ram:000306b2  be 0x0003071e
ram:000306b4  mov r29,r12
ram:000306b6  sxh r12
ram:000306b8  mulhi 0x1c,r12,r11
ram:000306bc  mov 0x10d5787,r17
ram:000306c2  mov r11,r10
ram:000306c4  add r17,r10
ram:000306c6  movea 0xf,r10,r6
ram:000306ca  mov 0x10d55f7,r15
ram:000306d0  addi 0x50,r15,r16
ram:000306d4  mov r16,r7
ram:000306d6  jarl 0x000b8f3a,lp
ram:000306da  cmp r0,r10
ram:000306dc  bne 0x0003071e
ram:000306de  mov r28,r14
ram:000306e0  cmp r0,r14
ram:000306e2  be 0x00030706
ram:000306e4  mov r28,r13
ram:000306e6  mov r13,r12
ram:000306e8  mov r29,r11
ram:000306ea  sxh r11
ram:000306ec  mulhi 0x1c,r11,r10
ram:000306f0  mov 0x10d5787,r16
ram:000306f6  mov r10,r17
ram:000306f8  add r16,r17
ram:000306fa  ld.bu 0x1[r17],r15
ram:000306fe  or r12,r15
ram:00030700  st.b r15,0x1[r17]
ram:00030704  br 0x0003071c
ram:00030706  LAB_ram_00030706: mov r29,r14
ram:00030708  sxh r14
ram:0003070a  mulhi 0x1c,r14,r13
ram:0003070e  mov 0x10d5787,r11
ram:00030714  mov r13,r12
ram:00030716  add r11,r12
ram:00030718  st.b r0,0x1[r12]
ram:0003071c  LAB_ram_0003071c: mov 0x1,r27
ram:0003071e  LAB_ram_0003071e: add 0x1,r29
ram:00030720  zxh r29
ram:00030722  mov r29,r10
ram:00030724  addi -0x22,r10,r0
ram:00030728  bnc 0x0003069a
ram:0003072a  mov 0x10d55f7,r16
ram:00030730  addi 0x50,r16,r17
ram:00030734  mov r17,r7
ram:00030736  mov 0xbef24,r6
ram:0003073c  jarl 0x000b8f3a,lp
ram:00030740  mov r10,r11
ram:00030742  cmp r0,r11
ram:00030744  bne 0x000307ae
ram:00030746  mov 0x0,r29
ram:00030748  LAB_ram_00030748: mov r29,r15
ram:0003074a  sxh r15
ram:0003074c  mulhi 0x1c,r15,r14
ram:00030750  mov 0x10d5787,r12
ram:00030756  mov r14,r13
ram:00030758  add r12,r13
ram:0003075a  ld.bu 0x0[r13],r11
ram:0003075e  cmp r0,r11
ram:00030760  be 0x000307a0
ram:00030762  mov r28,r10
ram:00030764  cmp r0,r10
ram:00030766  be 0x0003078a
ram:00030768  mov r28,r17
ram:0003076a  mov r17,r16
ram:0003076c  mov r29,r15
ram:0003076e  sxh r15
ram:00030770  mulhi 0x1c,r15,r14
ram:00030774  mov 0x10d5787,r12
ram:0003077a  mov r14,r13
ram:0003077c  add r12,r13
ram:0003077e  ld.bu 0x1[r13],r11
ram:00030782  or r16,r11
ram:00030784  st.b r11,0x1[r13]
ram:00030788  br 0x000307a0
ram:0003078a  LAB_ram_0003078a: mov r29,r10
ram:0003078c  sxh r10
ram:0003078e  mulhi 0x1c,r10,r17
ram:00030792  mov 0x10d5787,r15
ram:00030798  mov r17,r16
ram:0003079a  add r15,r16
ram:0003079c  st.b r0,0x1[r16]
ram:000307a0  LAB_ram_000307a0: add 0x1,r29
ram:000307a2  zxh r29
ram:000307a4  mov r29,r14
ram:000307a6  addi -0x22,r14,r0
ram:000307aa  bnc 0x00030748
ram:000307ac  mov 0x1,r27
ram:000307ae  LAB_ram_000307ae: mov r27,r13
ram:000307b0  mov r13,r11
ram:000307b2  zxb r11
ram:000307b4  mov r11,r10
ram:000307b6  ld.w 0xc[sp],lp
ram:000307ba  ld.w 0x0[sp],r29
ram:000307be  ld.w 0x4[sp],r28
ram:000307c2  ld.w 0x8[sp],r27
ram:000307c6  addi 0x10,sp,sp
ram:000307ca  jmp [lp]
*/
