// shell_cmd_modulelogging @ ram:0002fed6  (2276 bytes)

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
        if (((&DAT_ram_010d4e5f)[(short)uVar5 * 0x1c] != '\0') &&
           ((&DAT_ram_010d4e6e)[(short)uVar5 * 0x1c] != '\0')) {
          sprintf(&DAT_ram_010d5217,"  %s\r\n",&DAT_ram_010d4e6e + (short)uVar5 * 0x1c);
          shell_print(&DAT_ram_010d5217);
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
      strcpy(param_2,&DAT_ram_000be08e);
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
    if ((iVar1 != 0) && (iVar1 = strcmp(param_2,&PTR_DAT_ram_006c6d73_ram_000be04c), iVar1 != 0)) {
      uVar3 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(&DAT_ram_010d4d1f,"start");
    if (iVar1 == 0) {
      shell_print("Debug logging started!\r\n");
      DAT_ram_010801b5 = 1;
      uVar3 = 1;
    }
    else {
      iVar1 = strcmp(&DAT_ram_010d4d1f,&DAT_ram_000be098);
      if (iVar1 == 0) {
        shell_print("Debug logging stopped!\r\n");
        DAT_ram_010801b5 = 0;
        uVar3 = 1;
      }
      else {
        iVar1 = strcmp(&DAT_ram_010d4d1f,&DAT_ram_000be0a0);
        if (iVar1 == 0) {
          iVar1 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000be0a8);
          if (iVar1 == 0) {
            log_set_info(1);
            shell_print("Info Logging enabled\r\n");
          }
          else {
            iVar1 = strcmp(&DAT_ram_010d4d6f,&PTR_DAT_ram_0066666f_ram_000be050);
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
          iVar1 = strcmp(&DAT_ram_010d4d1f,"print");
          if ((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_010d4d1f,&DAT_ram_000be08e), iVar1 == 0)) {
            uVar5 = 0;
            do {
              if (((&DAT_ram_010d4e5f)[(short)uVar5 * 0x1c] != '\0') &&
                 ((&DAT_ram_010d4e6e)[(short)uVar5 * 0x1c] != '\0')) {
                sprintf(&DAT_ram_010d5217,"%s:\r\n",&DAT_ram_010d4e6e + (short)uVar5 * 0x1c);
                shell_print(&DAT_ram_010d5217);
                if (((&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] & 1) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000be054;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000be0ab;
                }
                sprintf(&DAT_ram_010d5217," e= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5217);
                if (((&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] & 2) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000be054;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000be0ab;
                }
                sprintf(&DAT_ram_010d5217,"w= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5217);
                if (((&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] & 4) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000be054;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000be0ab;
                }
                sprintf(&DAT_ram_010d5217,"g= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5217);
                if (((&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] & 8) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000be054;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000be0ab;
                }
                sprintf(&DAT_ram_010d5217,"v= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5217);
                if (((&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] & 0x10) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000be054;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000be0ab;
                }
                sprintf(&DAT_ram_010d5217,"s= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5217);
                if (((&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] & 0x20) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000be054;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000be0ab;
                }
                sprintf(&DAT_ram_010d5217,"f= %s, ",ppuVar2);
                shell_print(&DAT_ram_010d5217);
                if (((&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] & 0x40) == 0) {
                  ppuVar2 = &PTR_DAT_ram_0046464f_ram_000be054;
                }
                else {
                  ppuVar2 = (undefined **)&DAT_ram_000be0ab;
                }
                sprintf(&DAT_ram_010d5217,"m= %s\r\n",ppuVar2);
                shell_print(&DAT_ram_010d5217);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < 0x22);
            uVar3 = 1;
          }
          else {
            if (((DAT_ram_010d4d6f == '\0') ||
                (iVar1 = strcmp(&DAT_ram_010d4d6f,&PTR_DAT_ram_006c6c61_ram_000be058), iVar1 == 0))
               || (iVar1 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000be074), iVar1 == 0)) {
              bVar4 = 0x7f;
            }
            else {
              iVar1 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000be0b0);
              if ((iVar1 == 0) ||
                 (iVar1 = strcmp(&DAT_ram_010d4d6f,&PTR_DAT_ram_0066666f_ram_000be050), iVar1 == 0))
              {
                bVar4 = 0;
              }
              else {
                iVar1 = strcmp(&DAT_ram_010d4d6f,"error");
                if ((iVar1 == 0) ||
                   (iVar1 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000be080), iVar1 == 0)) {
                  bVar4 = 1;
                }
                else {
                  iVar1 = strcmp(&DAT_ram_010d4d6f,"warning");
                  if ((iVar1 == 0) ||
                     (iVar1 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000be082), iVar1 == 0)) {
                    bVar4 = 2;
                  }
                  else {
                    iVar1 = strcmp(&DAT_ram_010d4d6f,"general");
                    if ((iVar1 == 0) ||
                       (iVar1 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000be084), iVar1 == 0)) {
                      bVar4 = 4;
                    }
                    else {
                      iVar1 = strcmp(&DAT_ram_010d4d6f,"verbose");
                      if ((iVar1 == 0) ||
                         (iVar1 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000be086), iVar1 == 0)) {
                        bVar4 = 8;
                      }
                      else {
                        iVar1 = strcmp(&DAT_ram_010d4d6f,"special");
                        if ((iVar1 == 0) ||
                           (iVar1 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000be088), iVar1 == 0)) {
                          bVar4 = 0x10;
                        }
                        else {
                          iVar1 = strcmp(&DAT_ram_010d4d6f,"function");
                          if ((iVar1 == 0) ||
                             (iVar1 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000be08a), iVar1 == 0)) {
                            bVar4 = 0x20;
                          }
                          else {
                            iVar1 = strcmp(&DAT_ram_010d4d6f,"message");
                            if ((iVar1 == 0) ||
                               (iVar1 = strcmp(&DAT_ram_010d4d6f,&DAT_ram_000be08c), iVar1 == 0)) {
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
                if (((&DAT_ram_010d4e5f)[(short)uVar5 * 0x1c] != '\0') &&
                   (iVar1 = strcmp(&DAT_ram_010d4e6e + (short)uVar5 * 0x1c,&DAT_ram_010d4d1f),
                   iVar1 == 0)) {
                  if (bVar4 == 0) {
                    (&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] = 0;
                  }
                  else {
                    (&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] =
                         (&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] | bVar4;
                  }
                  uVar3 = 1;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < 0x22);
              iVar1 = strcmp(&PTR_DAT_ram_006c6c61_ram_000be058,&DAT_ram_010d4d1f);
              if (iVar1 == 0) {
                uVar5 = 0;
                do {
                  if ((&DAT_ram_010d4e5f)[(short)uVar5 * 0x1c] != '\0') {
                    if (bVar4 == 0) {
                      (&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] = 0;
                    }
                    else {
                      (&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] =
                           (&DAT_ram_010d4e60)[(short)uVar5 * 0x1c] | bVar4;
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
ram:0002fed6  add -0x10,sp
ram:0002fed8  st.w lp,0xc[sp]
ram:0002fedc  st.w r27,0x8[sp]
ram:0002fee0  st.w r28,0x4[sp]
ram:0002fee4  st.w r29,0x0[sp]
ram:0002fee8  mov r7,r29
ram:0002feea  mov 0x0,r27
ram:0002feec  mov r6,r10
ram:0002feee  cmp 0x3,r10
ram:0002fef0  bnc 0x0002fefe
ram:0002fef2  cmp r0,r10
ram:0002fef4  be 0x0002ff66
ram:0002fef6  cmp 0x2,r10
ram:0002fef8  be 0x0002ff54
ram:0002fefa  jr 0x0003079c
ram:0002fefe  LAB_ram_0002fefe: cmp 0x4,r10
ram:0002ff00  bc 0x0002ff10
ram:0002ff02  be 0x0002ff22
ram:0002ff04  cmp 0x5,r10
ram:0002ff06  bne 0x0002ff0c
ram:0002ff08  jr 0x00030092
ram:0002ff0c  LAB_ram_0002ff0c: jr 0x0003079c
ram:0002ff10  LAB_ram_0002ff10: mov r29,r6
ram:0002ff12  mov 0xbe13c,r7
ram:0002ff18  jarl 0x000b8076,lp
ram:0002ff1c  mov 0x1,r27
ram:0002ff1e  jr 0x0003079c
ram:0002ff22  LAB_ram_0002ff22: mov 0x1,r28
ram:0002ff24  mov r29,r6
ram:0002ff26  mov 0xbe150,r7
ram:0002ff2c  jarl 0x000b808a,lp
ram:0002ff30  mov r10,r11
ram:0002ff32  cmp r0,r11
ram:0002ff34  be 0x0002ff4a
ram:0002ff36  mov r29,r6
ram:0002ff38  mov 0xbe04c,r7
ram:0002ff3e  jarl 0x000b808a,lp
ram:0002ff42  mov r10,r11
ram:0002ff44  cmp r0,r11
ram:0002ff46  be 0x0002ff4a
ram:0002ff48  mov 0x0,r28
ram:0002ff4a  LAB_ram_0002ff4a: mov r28,r17
ram:0002ff4c  zxb r17
ram:0002ff4e  mov r17,r27
ram:0002ff50  jr 0x0003079c
ram:0002ff54  LAB_ram_0002ff54: mov r29,r6
ram:0002ff56  mov 0xbe08e,r7
ram:0002ff5c  jarl 0x000b8076,lp
ram:0002ff60  mov 0x1,r27
ram:0002ff62  jr 0x0003079c
ram:0002ff66  LAB_ram_0002ff66: mov 0xbe0e0,r6
ram:0002ff6c  jarl 0x0002e740,lp
ram:0002ff70  mov 0xbe308,r6
ram:0002ff76  jarl 0x0002e740,lp
ram:0002ff7a  mov 0xbe164,r6
ram:0002ff80  jarl 0x0002e740,lp
ram:0002ff84  mov 0xbe194,r6
ram:0002ff8a  jarl 0x0002e740,lp
ram:0002ff8e  mov 0xbe0f4,r6
ram:0002ff94  jarl 0x0002e740,lp
ram:0002ff98  mov 0xbdfec,r6
ram:0002ff9e  jarl 0x0002e740,lp
ram:0002ffa2  mov 0x0,r29
ram:0002ffa4  LAB_ram_0002ffa4: mov r29,r16
ram:0002ffa6  sxh r16
ram:0002ffa8  mulhi 0x1c,r16,r15
ram:0002ffac  mov 0x10d4e5f,r13
ram:0002ffb2  mov r15,r14
ram:0002ffb4  add r13,r14
ram:0002ffb6  ld.bu 0x0[r14],r12
ram:0002ffba  cmp r0,r12
ram:0002ffbc  be 0x00030008
ram:0002ffbe  mov r29,r11
ram:0002ffc0  sxh r11
ram:0002ffc2  mulhi 0x1c,r11,r10
ram:0002ffc6  mov 0x10d4e5f,r16
ram:0002ffcc  mov r10,r17
ram:0002ffce  add r16,r17
ram:0002ffd0  ld.b 0xf[r17],r15
ram:0002ffd4  cmp r0,r15
ram:0002ffd6  be 0x00030008
ram:0002ffd8  mov r29,r14
ram:0002ffda  sxh r14
ram:0002ffdc  mulhi 0x1c,r14,r13
ram:0002ffe0  mov 0x10d4e5f,r11
ram:0002ffe6  mov r13,r12
ram:0002ffe8  add r11,r12
ram:0002ffea  movea 0xf,r12,r8
ram:0002ffee  mov 0x10d5217,r6
ram:0002fff4  mov 0xbe090,r7
ram:0002fffa  jarl 0x000b7532,lp
ram:0002fffe  mov 0x10d5217,r6
ram:00030004  jarl 0x0002e740,lp
ram:00030008  LAB_ram_00030008: add 0x1,r29
ram:0003000a  zxh r29
ram:0003000c  mov r29,r10
ram:0003000e  addi -0x22,r10,r0
ram:00030012  bnc 0x0002ffa4
ram:00030014  mov 0xbe1a4,r6
ram:0003001a  jarl 0x0002e740,lp
ram:0003001e  mov 0xbe118,r6
ram:00030024  jarl 0x0002e740,lp
ram:00030028  mov 0xbe1c8,r6
ram:0003002e  jarl 0x0002e740,lp
ram:00030032  mov 0xbe1d8,r6
ram:00030038  jarl 0x0002e740,lp
ram:0003003c  mov 0xbe1e8,r6
ram:00030042  jarl 0x0002e740,lp
ram:00030046  mov 0xbe1fc,r6
ram:0003004c  jarl 0x0002e740,lp
ram:00030050  mov 0xbe210,r6
ram:00030056  jarl 0x0002e740,lp
ram:0003005a  mov 0xbe224,r6
ram:00030060  jarl 0x0002e740,lp
ram:00030064  mov 0xbe128,r6
ram:0003006a  jarl 0x0002e740,lp
ram:0003006e  mov 0xbe0b8,r6
ram:00030074  jarl 0x0002e740,lp
ram:00030078  mov 0xbe238,r6
ram:0003007e  jarl 0x0002e740,lp
ram:00030082  mov 0xbe270,r6
ram:00030088  jarl 0x0002e740,lp
ram:0003008c  mov 0x1,r27
ram:0003008e  jr 0x0003079c
ram:00030092  LAB_ram_00030092: mov 0x10d4ccf,r16
ram:00030098  addi 0x50,r16,r17
ram:0003009c  mov r17,r6
ram:0003009e  mov 0xbe05c,r7
ram:000300a4  jarl 0x000b808a,lp
ram:000300a8  cmp r0,r10
ram:000300aa  bne 0x000300c6
ram:000300ac  mov 0xbe2a0,r6
ram:000300b2  jarl 0x0002e740,lp
ram:000300b6  mov 0x1,r15
ram:000300b8  movhi 0x108,r0,r1
ram:000300bc  st.b r15,0x1b5[r1]
ram:000300c0  mov 0x1,r27
ram:000300c2  jr 0x0003079c
ram:000300c6  LAB_ram_000300c6: mov 0x10d4ccf,r13
ram:000300cc  addi 0x50,r13,r14
ram:000300d0  mov r14,r6
ram:000300d2  mov 0xbe098,r7
ram:000300d8  jarl 0x000b808a,lp
ram:000300dc  cmp r0,r10
ram:000300de  bne 0x000300f8
ram:000300e0  mov 0xbe2bc,r6
ram:000300e6  jarl 0x0002e740,lp
ram:000300ea  movhi 0x108,r0,r1
ram:000300ee  st.b r0,0x1b5[r1]
ram:000300f2  mov 0x1,r27
ram:000300f4  jr 0x0003079c
ram:000300f8  LAB_ram_000300f8: mov 0x10d4ccf,r11
ram:000300fe  addi 0x50,r11,r12
ram:00030102  mov r12,r6
ram:00030104  mov 0xbe0a0,r7
ram:0003010a  jarl 0x000b808a,lp
ram:0003010e  cmp r0,r10
ram:00030110  bne 0x00030180
ram:00030112  mov 0x10d4ccf,r17
ram:00030118  addi 0xa0,r17,r10
ram:0003011c  mov r10,r6
ram:0003011e  mov 0xbe0a8,r7
ram:00030124  jarl 0x000b808a,lp
ram:00030128  cmp r0,r10
ram:0003012a  bne 0x0003013e
ram:0003012c  mov 0x1,r6
ram:0003012e  jarl 0x0002e64a,lp
ram:00030132  mov 0xbe2d8,r6
ram:00030138  jarl 0x0002e740,lp
ram:0003013c  br 0x0003017a
ram:0003013e  LAB_ram_0003013e: mov 0x10d4ccf,r15
ram:00030144  addi 0xa0,r15,r16
ram:00030148  mov r16,r6
ram:0003014a  mov 0xbe050,r7
ram:00030150  jarl 0x000b808a,lp
ram:00030154  cmp r0,r10
ram:00030156  bne 0x0003016a
ram:00030158  mov 0x0,r6
ram:0003015a  jarl 0x0002e64a,lp
ram:0003015e  mov 0xbe0c8,r6
ram:00030164  jarl 0x0002e740,lp
ram:00030168  br 0x0003017a
ram:0003016a  LAB_ram_0003016a: mov 0x1,r6
ram:0003016c  jarl 0x0002e64a,lp
ram:00030170  mov 0xbe2d8,r6
ram:00030176  jarl 0x0002e740,lp
ram:0003017a  LAB_ram_0003017a: mov 0x1,r27
ram:0003017c  jr 0x0003079c
ram:00030180  LAB_ram_00030180: mov 0x10d4ccf,r13
ram:00030186  addi 0x50,r13,r14
ram:0003018a  mov r14,r6
ram:0003018c  mov 0xbe064,r7
ram:00030192  jarl 0x000b808a,lp
ram:00030196  mov r10,r11
ram:00030198  cmp r0,r11
ram:0003019a  be 0x000301bc
ram:0003019c  mov 0x10d4ccf,r11
ram:000301a2  addi 0x50,r11,r12
ram:000301a6  mov r12,r6
ram:000301a8  mov 0xbe08e,r7
ram:000301ae  jarl 0x000b808a,lp
ram:000301b2  mov r10,r11
ram:000301b4  cmp r0,r11
ram:000301b6  be 0x000301bc
ram:000301b8  jr 0x00030438
ram:000301bc  LAB_ram_000301bc: mov 0x0,r29
ram:000301be  LAB_ram_000301be: mov r29,r10
ram:000301c0  sxh r10
ram:000301c2  mulhi 0x1c,r10,r17
ram:000301c6  mov 0x10d4e5f,r15
ram:000301cc  mov r17,r16
ram:000301ce  add r15,r16
ram:000301d0  ld.bu 0x0[r16],r14
ram:000301d4  cmp r0,r14
ram:000301d6  bne 0x000301dc
ram:000301d8  jr 0x00030422
ram:000301dc  LAB_ram_000301dc: mov r29,r13
ram:000301de  sxh r13
ram:000301e0  mulhi 0x1c,r13,r12
ram:000301e4  mov 0x10d4e5f,r10
ram:000301ea  mov r12,r11
ram:000301ec  add r10,r11
ram:000301ee  ld.b 0xf[r11],r17
ram:000301f2  cmp r0,r17
ram:000301f4  bne 0x000301fa
ram:000301f6  jr 0x00030422
ram:000301fa  LAB_ram_000301fa: mov r29,r16
ram:000301fc  sxh r16
ram:000301fe  mulhi 0x1c,r16,r15
ram:00030202  mov 0x10d4e5f,r13
ram:00030208  mov r15,r14
ram:0003020a  add r13,r14
ram:0003020c  movea 0xf,r14,r8
ram:00030210  mov 0x10d5217,r6
ram:00030216  mov 0xbe06c,r7
ram:0003021c  jarl 0x000b7532,lp
ram:00030220  mov 0x10d5217,r6
ram:00030226  jarl 0x0002e740,lp
ram:0003022a  mov r29,r12
ram:0003022c  sxh r12
ram:0003022e  mulhi 0x1c,r12,r11
ram:00030232  mov 0x10d4e5f,r17
ram:00030238  mov r11,r10
ram:0003023a  add r17,r10
ram:0003023c  ld.bu 0x1[r10],r15
ram:00030240  andi 0x1,r15,r16
ram:00030244  cmp r0,r16
ram:00030246  be 0x00030250
ram:00030248  mov 0xbe0ab,r10
ram:0003024e  br 0x00030256
ram:00030250  LAB_ram_00030250: mov 0xbe054,r10
ram:00030256  LAB_ram_00030256: mov r10,r8
ram:00030258  mov 0x10d5217,r6
ram:0003025e  mov 0xbe2f0,r7
ram:00030264  jarl 0x000b7532,lp
ram:00030268  mov 0x10d5217,r6
ram:0003026e  jarl 0x0002e740,lp
ram:00030272  mov r29,r14
ram:00030274  sxh r14
ram:00030276  mulhi 0x1c,r14,r13
ram:0003027a  mov 0x10d4e5f,r11
ram:00030280  mov r13,r12
ram:00030282  add r11,r12
ram:00030284  ld.bu 0x1[r12],r17
ram:00030288  andi 0x2,r17,r10
ram:0003028c  cmp r0,r10
ram:0003028e  be 0x00030298
ram:00030290  mov 0xbe0ab,r10
ram:00030296  br 0x0003029e
ram:00030298  LAB_ram_00030298: mov 0xbe054,r10
ram:0003029e  LAB_ram_0003029e: mov r10,r8
ram:000302a0  mov 0x10d5217,r6
ram:000302a6  mov 0xbdff4,r7
ram:000302ac  jarl 0x000b7532,lp
ram:000302b0  mov 0x10d5217,r6
ram:000302b6  jarl 0x0002e740,lp
ram:000302ba  mov r29,r16
ram:000302bc  sxh r16
ram:000302be  mulhi 0x1c,r16,r15
ram:000302c2  mov 0x10d4e5f,r13
ram:000302c8  mov r15,r14
ram:000302ca  add r13,r14
ram:000302cc  ld.bu 0x1[r14],r11
ram:000302d0  andi 0x4,r11,r12
ram:000302d4  cmp r0,r12
ram:000302d6  be 0x000302e0
ram:000302d8  mov 0xbe0ab,r10
ram:000302de  br 0x000302e6
ram:000302e0  LAB_ram_000302e0: mov 0xbe054,r10
ram:000302e6  LAB_ram_000302e6: mov r10,r8
ram:000302e8  mov 0x10d5217,r6
ram:000302ee  mov 0xbdffc,r7
ram:000302f4  jarl 0x000b7532,lp
ram:000302f8  mov 0x10d5217,r6
ram:000302fe  jarl 0x0002e740,lp
ram:00030302  mov r29,r10
ram:00030304  sxh r10
ram:00030306  mulhi 0x1c,r10,r17
ram:0003030a  mov 0x10d4e5f,r15
ram:00030310  mov r17,r16
ram:00030312  add r15,r16
ram:00030314  ld.bu 0x1[r16],r13
ram:00030318  andi 0x8,r13,r14
ram:0003031c  cmp r0,r14
ram:0003031e  be 0x00030328
ram:00030320  mov 0xbe0ab,r10
ram:00030326  br 0x0003032e
ram:00030328  LAB_ram_00030328: mov 0xbe054,r10
ram:0003032e  LAB_ram_0003032e: mov r10,r8
ram:00030330  mov 0x10d5217,r6
ram:00030336  mov 0xbe004,r7
ram:0003033c  jarl 0x000b7532,lp
ram:00030340  mov 0x10d5217,r6
ram:00030346  jarl 0x0002e740,lp
ram:0003034a  mov r29,r12
ram:0003034c  sxh r12
ram:0003034e  mulhi 0x1c,r12,r11
ram:00030352  mov 0x10d4e5f,r17
ram:00030358  mov r11,r10
ram:0003035a  add r17,r10
ram:0003035c  ld.bu 0x1[r10],r15
ram:00030360  andi 0x10,r15,r16
ram:00030364  cmp r0,r16
ram:00030366  be 0x00030370
ram:00030368  mov 0xbe0ab,r10
ram:0003036e  br 0x00030376
ram:00030370  LAB_ram_00030370: mov 0xbe054,r10
ram:00030376  LAB_ram_00030376: mov r10,r8
ram:00030378  mov 0x10d5217,r6
ram:0003037e  mov 0xbe00c,r7
ram:00030384  jarl 0x000b7532,lp
ram:00030388  mov 0x10d5217,r6
ram:0003038e  jarl 0x0002e740,lp
ram:00030392  mov r29,r14
ram:00030394  sxh r14
ram:00030396  mulhi 0x1c,r14,r13
ram:0003039a  mov 0x10d4e5f,r11
ram:000303a0  mov r13,r12
ram:000303a2  add r11,r12
ram:000303a4  ld.bu 0x1[r12],r17
ram:000303a8  andi 0x20,r17,r10
ram:000303ac  cmp r0,r10
ram:000303ae  be 0x000303b8
ram:000303b0  mov 0xbe0ab,r10
ram:000303b6  br 0x000303be
ram:000303b8  LAB_ram_000303b8: mov 0xbe054,r10
ram:000303be  LAB_ram_000303be: mov r10,r8
ram:000303c0  mov 0x10d5217,r6
ram:000303c6  mov 0xbe014,r7
ram:000303cc  jarl 0x000b7532,lp
ram:000303d0  mov 0x10d5217,r6
ram:000303d6  jarl 0x0002e740,lp
ram:000303da  mov r29,r16
ram:000303dc  sxh r16
ram:000303de  mulhi 0x1c,r16,r15
ram:000303e2  mov 0x10d4e5f,r13
ram:000303e8  mov r15,r14
ram:000303ea  add r13,r14
ram:000303ec  ld.bu 0x1[r14],r11
ram:000303f0  andi 0x40,r11,r12
ram:000303f4  cmp r0,r12
ram:000303f6  be 0x00030400
ram:000303f8  mov 0xbe0ab,r10
ram:000303fe  br 0x00030406
ram:00030400  LAB_ram_00030400: mov 0xbe054,r10
ram:00030406  LAB_ram_00030406: mov r10,r8
ram:00030408  mov 0x10d5217,r6
ram:0003040e  mov 0xbe01c,r7
ram:00030414  jarl 0x000b7532,lp
ram:00030418  mov 0x10d5217,r6
ram:0003041e  jarl 0x0002e740,lp
ram:00030422  LAB_ram_00030422: add 0x1,r29
ram:00030424  zxh r29
ram:00030426  mov r29,r10
ram:00030428  addi -0x22,r10,r0
ram:0003042c  bc 0x00030432
ram:0003042e  jr 0x000301be
ram:00030432  LAB_ram_00030432: mov 0x1,r27
ram:00030434  jr 0x0003079c
ram:00030438  LAB_ram_00030438: mov 0x10d4ccf,r16
ram:0003043e  addi 0xa0,r16,r17
ram:00030442  ld.b 0x0[r17],r15
ram:00030446  cmp r0,r15
ram:00030448  be 0x00030482
ram:0003044a  mov 0x10d4ccf,r13
ram:00030450  addi 0xa0,r13,r14
ram:00030454  mov r14,r6
ram:00030456  mov 0xbe058,r7
ram:0003045c  jarl 0x000b808a,lp
ram:00030460  mov r10,r11
ram:00030462  cmp r0,r11
ram:00030464  be 0x00030482
ram:00030466  mov 0x10d4ccf,r11
ram:0003046c  addi 0xa0,r11,r12
ram:00030470  mov r12,r6
ram:00030472  mov 0xbe074,r7
ram:00030478  jarl 0x000b808a,lp
ram:0003047c  mov r10,r11
ram:0003047e  cmp r0,r11
ram:00030480  bne 0x0003048a
ram:00030482  LAB_ram_00030482: movea 0x7f,r0,r28
ram:00030486  jr 0x0003067a
ram:0003048a  LAB_ram_0003048a: mov 0x10d4ccf,r17
ram:00030490  addi 0xa0,r17,r10
ram:00030494  mov r10,r6
ram:00030496  mov 0xbe0b0,r7
ram:0003049c  jarl 0x000b808a,lp
ram:000304a0  mov r10,r11
ram:000304a2  cmp r0,r11
ram:000304a4  be 0x000304c2
ram:000304a6  mov 0x10d4ccf,r15
ram:000304ac  addi 0xa0,r15,r16
ram:000304b0  mov r16,r6
ram:000304b2  mov 0xbe050,r7
ram:000304b8  jarl 0x000b808a,lp
ram:000304bc  mov r10,r11
ram:000304be  cmp r0,r11
ram:000304c0  bne 0x000304c8
ram:000304c2  LAB_ram_000304c2: mov 0x0,r28
ram:000304c4  jr 0x0003067a
ram:000304c8  LAB_ram_000304c8: mov 0x10d4ccf,r13
ram:000304ce  addi 0xa0,r13,r14
ram:000304d2  mov r14,r6
ram:000304d4  mov 0xbe078,r7
ram:000304da  jarl 0x000b808a,lp
ram:000304de  mov r10,r11
ram:000304e0  cmp r0,r11
ram:000304e2  be 0x00030500
ram:000304e4  mov 0x10d4ccf,r11
ram:000304ea  addi 0xa0,r11,r12
ram:000304ee  mov r12,r6
ram:000304f0  mov 0xbe080,r7
ram:000304f6  jarl 0x000b808a,lp
ram:000304fa  mov r10,r11
ram:000304fc  cmp r0,r11
ram:000304fe  bne 0x00030506
ram:00030500  LAB_ram_00030500: mov 0x1,r28
ram:00030502  jr 0x0003067a
ram:00030506  LAB_ram_00030506: mov 0x10d4ccf,r17
ram:0003050c  addi 0xa0,r17,r10
ram:00030510  mov r10,r6
ram:00030512  mov 0xbe024,r7
ram:00030518  jarl 0x000b808a,lp
ram:0003051c  mov r10,r11
ram:0003051e  cmp r0,r11
ram:00030520  be 0x0003053e
ram:00030522  mov 0x10d4ccf,r15
ram:00030528  addi 0xa0,r15,r16
ram:0003052c  mov r16,r6
ram:0003052e  mov 0xbe082,r7
ram:00030534  jarl 0x000b808a,lp
ram:00030538  mov r10,r11
ram:0003053a  cmp r0,r11
ram:0003053c  bne 0x00030544
ram:0003053e  LAB_ram_0003053e: mov 0x2,r28
ram:00030540  jr 0x0003067a
ram:00030544  LAB_ram_00030544: mov 0x10d4ccf,r13
ram:0003054a  addi 0xa0,r13,r14
ram:0003054e  mov r14,r6
ram:00030550  mov 0xbe02c,r7
ram:00030556  jarl 0x000b808a,lp
ram:0003055a  mov r10,r11
ram:0003055c  cmp r0,r11
ram:0003055e  be 0x0003057c
ram:00030560  mov 0x10d4ccf,r11
ram:00030566  addi 0xa0,r11,r12
ram:0003056a  mov r12,r6
ram:0003056c  mov 0xbe084,r7
ram:00030572  jarl 0x000b808a,lp
ram:00030576  mov r10,r11
ram:00030578  cmp r0,r11
ram:0003057a  bne 0x00030580
ram:0003057c  LAB_ram_0003057c: mov 0x4,r28
ram:0003057e  br 0x0003067a
ram:00030580  LAB_ram_00030580: mov 0x10d4ccf,r17
ram:00030586  addi 0xa0,r17,r10
ram:0003058a  mov r10,r6
ram:0003058c  mov 0xbe034,r7
ram:00030592  jarl 0x000b808a,lp
ram:00030596  mov r10,r11
ram:00030598  cmp r0,r11
ram:0003059a  be 0x000305b8
ram:0003059c  mov 0x10d4ccf,r15
ram:000305a2  addi 0xa0,r15,r16
ram:000305a6  mov r16,r6
ram:000305a8  mov 0xbe086,r7
ram:000305ae  jarl 0x000b808a,lp
ram:000305b2  mov r10,r11
ram:000305b4  cmp r0,r11
ram:000305b6  bne 0x000305bc
ram:000305b8  LAB_ram_000305b8: mov 0x8,r28
ram:000305ba  br 0x0003067a
ram:000305bc  LAB_ram_000305bc: mov 0x10d4ccf,r13
ram:000305c2  addi 0xa0,r13,r14
ram:000305c6  mov r14,r6
ram:000305c8  mov 0xbe03c,r7
ram:000305ce  jarl 0x000b808a,lp
ram:000305d2  mov r10,r11
ram:000305d4  cmp r0,r11
ram:000305d6  be 0x000305f4
ram:000305d8  mov 0x10d4ccf,r11
ram:000305de  addi 0xa0,r11,r12
ram:000305e2  mov r12,r6
ram:000305e4  mov 0xbe088,r7
ram:000305ea  jarl 0x000b808a,lp
ram:000305ee  mov r10,r11
ram:000305f0  cmp r0,r11
ram:000305f2  bne 0x000305fa
ram:000305f4  LAB_ram_000305f4: movea 0x10,r0,r28
ram:000305f8  br 0x0003067a
ram:000305fa  LAB_ram_000305fa: mov 0x10d4ccf,r17
ram:00030600  addi 0xa0,r17,r10
ram:00030604  mov r10,r6
ram:00030606  mov 0xbe2fc,r7
ram:0003060c  jarl 0x000b808a,lp
ram:00030610  mov r10,r11
ram:00030612  cmp r0,r11
ram:00030614  be 0x00030632
ram:00030616  mov 0x10d4ccf,r15
ram:0003061c  addi 0xa0,r15,r16
ram:00030620  mov r16,r6
ram:00030622  mov 0xbe08a,r7
ram:00030628  jarl 0x000b808a,lp
ram:0003062c  mov r10,r11
ram:0003062e  cmp r0,r11
ram:00030630  bne 0x00030638
ram:00030632  LAB_ram_00030632: movea 0x20,r0,r28
ram:00030636  br 0x0003067a
ram:00030638  LAB_ram_00030638: mov 0x10d4ccf,r13
ram:0003063e  addi 0xa0,r13,r14
ram:00030642  mov r14,r6
ram:00030644  mov 0xbe044,r7
ram:0003064a  jarl 0x000b808a,lp
ram:0003064e  mov r10,r11
ram:00030650  cmp r0,r11
ram:00030652  be 0x00030670
ram:00030654  mov 0x10d4ccf,r11
ram:0003065a  addi 0xa0,r11,r12
ram:0003065e  mov r12,r6
ram:00030660  mov 0xbe08c,r7
ram:00030666  jarl 0x000b808a,lp
ram:0003066a  mov r10,r11
ram:0003066c  cmp r0,r11
ram:0003066e  bne 0x00030676
ram:00030670  LAB_ram_00030670: movea 0x40,r0,r28
ram:00030674  br 0x0003067a
ram:00030676  LAB_ram_00030676: movea 0xff,r0,r28
ram:0003067a  LAB_ram_0003067a: mov r28,r10
ram:0003067c  addi -0xff,r10,r0
ram:00030680  bne 0x00030686
ram:00030682  jr 0x0003079c
ram:00030686  LAB_ram_00030686: mov 0x0,r29
ram:00030688  LAB_ram_00030688: mov r29,r17
ram:0003068a  sxh r17
ram:0003068c  mulhi 0x1c,r17,r16
ram:00030690  mov 0x10d4e5f,r14
ram:00030696  mov r16,r15
ram:00030698  add r14,r15
ram:0003069a  ld.bu 0x0[r15],r13
ram:0003069e  cmp r0,r13
ram:000306a0  be 0x0003070c
ram:000306a2  mov r29,r12
ram:000306a4  sxh r12
ram:000306a6  mulhi 0x1c,r12,r11
ram:000306aa  mov 0x10d4e5f,r17
ram:000306b0  mov r11,r10
ram:000306b2  add r17,r10
ram:000306b4  movea 0xf,r10,r6
ram:000306b8  mov 0x10d4ccf,r15
ram:000306be  addi 0x50,r15,r16
ram:000306c2  mov r16,r7
ram:000306c4  jarl 0x000b808a,lp
ram:000306c8  cmp r0,r10
ram:000306ca  bne 0x0003070c
ram:000306cc  mov r28,r14
ram:000306ce  cmp r0,r14
ram:000306d0  be 0x000306f4
ram:000306d2  mov r28,r13
ram:000306d4  mov r13,r12
ram:000306d6  mov r29,r11
ram:000306d8  sxh r11
ram:000306da  mulhi 0x1c,r11,r10
ram:000306de  mov 0x10d4e5f,r16
ram:000306e4  mov r10,r17
ram:000306e6  add r16,r17
ram:000306e8  ld.bu 0x1[r17],r15
ram:000306ec  or r12,r15
ram:000306ee  st.b r15,0x1[r17]
ram:000306f2  br 0x0003070a
ram:000306f4  LAB_ram_000306f4: mov r29,r14
ram:000306f6  sxh r14
ram:000306f8  mulhi 0x1c,r14,r13
ram:000306fc  mov 0x10d4e5f,r11
ram:00030702  mov r13,r12
ram:00030704  add r11,r12
ram:00030706  st.b r0,0x1[r12]
ram:0003070a  LAB_ram_0003070a: mov 0x1,r27
ram:0003070c  LAB_ram_0003070c: add 0x1,r29
ram:0003070e  zxh r29
ram:00030710  mov r29,r10
ram:00030712  addi -0x22,r10,r0
ram:00030716  bnc 0x00030688
ram:00030718  mov 0x10d4ccf,r16
ram:0003071e  addi 0x50,r16,r17
ram:00030722  mov r17,r7
ram:00030724  mov 0xbe058,r6
ram:0003072a  jarl 0x000b808a,lp
ram:0003072e  mov r10,r11
ram:00030730  cmp r0,r11
ram:00030732  bne 0x0003079c
ram:00030734  mov 0x0,r29
ram:00030736  LAB_ram_00030736: mov r29,r15
ram:00030738  sxh r15
ram:0003073a  mulhi 0x1c,r15,r14
ram:0003073e  mov 0x10d4e5f,r12
ram:00030744  mov r14,r13
ram:00030746  add r12,r13
ram:00030748  ld.bu 0x0[r13],r11
ram:0003074c  cmp r0,r11
ram:0003074e  be 0x0003078e
ram:00030750  mov r28,r10
ram:00030752  cmp r0,r10
ram:00030754  be 0x00030778
ram:00030756  mov r28,r17
ram:00030758  mov r17,r16
ram:0003075a  mov r29,r15
ram:0003075c  sxh r15
ram:0003075e  mulhi 0x1c,r15,r14
ram:00030762  mov 0x10d4e5f,r12
ram:00030768  mov r14,r13
ram:0003076a  add r12,r13
ram:0003076c  ld.bu 0x1[r13],r11
ram:00030770  or r16,r11
ram:00030772  st.b r11,0x1[r13]
ram:00030776  br 0x0003078e
ram:00030778  LAB_ram_00030778: mov r29,r10
ram:0003077a  sxh r10
ram:0003077c  mulhi 0x1c,r10,r17
ram:00030780  mov 0x10d4e5f,r15
ram:00030786  mov r17,r16
ram:00030788  add r15,r16
ram:0003078a  st.b r0,0x1[r16]
ram:0003078e  LAB_ram_0003078e: add 0x1,r29
ram:00030790  zxh r29
ram:00030792  mov r29,r14
ram:00030794  addi -0x22,r14,r0
ram:00030798  bnc 0x00030736
ram:0003079a  mov 0x1,r27
ram:0003079c  LAB_ram_0003079c: mov r27,r13
ram:0003079e  mov r13,r11
ram:000307a0  zxb r11
ram:000307a2  mov r11,r10
ram:000307a4  ld.w 0xc[sp],lp
ram:000307a8  ld.w 0x0[sp],r29
ram:000307ac  ld.w 0x4[sp],r28
ram:000307b0  ld.w 0x8[sp],r27
ram:000307b4  addi 0x10,sp,sp
ram:000307b8  jmp [lp]
*/
