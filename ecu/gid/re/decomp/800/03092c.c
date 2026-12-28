// FUN_ram_0003092c @ ram:0003092c  (2276 bytes)

undefined4 FUN_ram_0003092c(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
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
        if (((&DAT_ram_01045c4f)[(short)uVar5 * 0x1c] != '\0') &&
           ((&DAT_ram_01045c5e)[(short)uVar5 * 0x1c] != '\0')) {
          FUN_ram_000bcaae(&DAT_ram_01046007,"  %s\r\n",&DAT_ram_01045c5e + (short)uVar5 * 0x1c);
          shell_print(&DAT_ram_01046007);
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
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c3b46);
      uVar3 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"SetModuleLogging");
    uVar3 = 1;
  }
  else if (param_1 == 4) {
    uVar3 = 1;
    iVar1 = FUN_ram_000bd606(param_2,"setmodulelogging");
    if ((iVar1 != 0) && (iVar1 = FUN_ram_000bd606(param_2,&DAT_ram_000c3b04), iVar1 != 0)) {
      uVar3 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,"start");
    if (iVar1 == 0) {
      shell_print("Debug logging started!\r\n");
      DAT_ram_010001b5 = 1;
      uVar3 = 1;
    }
    else {
      iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c3b50);
      if (iVar1 == 0) {
        shell_print("Debug logging stopped!\r\n");
        DAT_ram_010001b5 = 0;
        uVar3 = 1;
      }
      else {
        iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c3b58);
        if (iVar1 == 0) {
          iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b60);
          if (iVar1 == 0) {
            FUN_ram_0002f18e(1);
            shell_print("Info Logging enabled\r\n");
          }
          else {
            iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b08);
            if (iVar1 == 0) {
              FUN_ram_0002f18e(0);
              shell_print("Info Logging disabled\r\n");
            }
            else {
              FUN_ram_0002f18e(1);
              shell_print("Info Logging enabled\r\n");
            }
          }
          uVar3 = 1;
        }
        else {
          iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,"print");
          if ((iVar1 == 0) ||
             (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c3b46), iVar1 == 0)) {
            uVar5 = 0;
            do {
              if (((&DAT_ram_01045c4f)[(short)uVar5 * 0x1c] != '\0') &&
                 ((&DAT_ram_01045c5e)[(short)uVar5 * 0x1c] != '\0')) {
                FUN_ram_000bcaae(&DAT_ram_01046007,"%s:\r\n",&DAT_ram_01045c5e + (short)uVar5 * 0x1c
                                );
                shell_print(&DAT_ram_01046007);
                if (((&DAT_ram_01045c50)[(short)uVar5 * 0x1c] & 1) == 0) {
                  puVar2 = &DAT_ram_000c3b0c;
                }
                else {
                  puVar2 = &DAT_ram_000c3b63;
                }
                FUN_ram_000bcaae(&DAT_ram_01046007," e= %s, ",puVar2);
                shell_print(&DAT_ram_01046007);
                if (((&DAT_ram_01045c50)[(short)uVar5 * 0x1c] & 2) == 0) {
                  puVar2 = &DAT_ram_000c3b0c;
                }
                else {
                  puVar2 = &DAT_ram_000c3b63;
                }
                FUN_ram_000bcaae(&DAT_ram_01046007,"w= %s, ",puVar2);
                shell_print(&DAT_ram_01046007);
                if (((&DAT_ram_01045c50)[(short)uVar5 * 0x1c] & 4) == 0) {
                  puVar2 = &DAT_ram_000c3b0c;
                }
                else {
                  puVar2 = &DAT_ram_000c3b63;
                }
                FUN_ram_000bcaae(&DAT_ram_01046007,"g= %s, ",puVar2);
                shell_print(&DAT_ram_01046007);
                if (((&DAT_ram_01045c50)[(short)uVar5 * 0x1c] & 8) == 0) {
                  puVar2 = &DAT_ram_000c3b0c;
                }
                else {
                  puVar2 = &DAT_ram_000c3b63;
                }
                FUN_ram_000bcaae(&DAT_ram_01046007,"v= %s, ",puVar2);
                shell_print(&DAT_ram_01046007);
                if (((&DAT_ram_01045c50)[(short)uVar5 * 0x1c] & 0x10) == 0) {
                  puVar2 = &DAT_ram_000c3b0c;
                }
                else {
                  puVar2 = &DAT_ram_000c3b63;
                }
                FUN_ram_000bcaae(&DAT_ram_01046007,"s= %s, ",puVar2);
                shell_print(&DAT_ram_01046007);
                if (((&DAT_ram_01045c50)[(short)uVar5 * 0x1c] & 0x20) == 0) {
                  puVar2 = &DAT_ram_000c3b0c;
                }
                else {
                  puVar2 = &DAT_ram_000c3b63;
                }
                FUN_ram_000bcaae(&DAT_ram_01046007,"f= %s, ",puVar2);
                shell_print(&DAT_ram_01046007);
                if (((&DAT_ram_01045c50)[(short)uVar5 * 0x1c] & 0x40) == 0) {
                  puVar2 = &DAT_ram_000c3b0c;
                }
                else {
                  puVar2 = &DAT_ram_000c3b63;
                }
                FUN_ram_000bcaae(&DAT_ram_01046007,"m= %s\r\n",puVar2);
                shell_print(&DAT_ram_01046007);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < 0x22);
            uVar3 = 1;
          }
          else {
            if (((DAT_ram_01045b5f == '\0') ||
                (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b10), iVar1 == 0)) ||
               (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b2c), iVar1 == 0)) {
              bVar4 = 0x7f;
            }
            else {
              iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b68);
              if ((iVar1 == 0) ||
                 (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b08), iVar1 == 0)) {
                bVar4 = 0;
              }
              else {
                iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,"error");
                if ((iVar1 == 0) ||
                   (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b38), iVar1 == 0)) {
                  bVar4 = 1;
                }
                else {
                  iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,"warning");
                  if ((iVar1 == 0) ||
                     (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b3a), iVar1 == 0)) {
                    bVar4 = 2;
                  }
                  else {
                    iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,"general");
                    if ((iVar1 == 0) ||
                       (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b3c), iVar1 == 0))
                    {
                      bVar4 = 4;
                    }
                    else {
                      iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,"verbose");
                      if ((iVar1 == 0) ||
                         (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b3e), iVar1 == 0)
                         ) {
                        bVar4 = 8;
                      }
                      else {
                        iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,"special");
                        if ((iVar1 == 0) ||
                           (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b40),
                           iVar1 == 0)) {
                          bVar4 = 0x10;
                        }
                        else {
                          iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,"function");
                          if ((iVar1 == 0) ||
                             (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b42),
                             iVar1 == 0)) {
                            bVar4 = 0x20;
                          }
                          else {
                            iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,"message");
                            if ((iVar1 == 0) ||
                               (iVar1 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c3b44),
                               iVar1 == 0)) {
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
                if (((&DAT_ram_01045c4f)[(short)uVar5 * 0x1c] != '\0') &&
                   (iVar1 = FUN_ram_000bd606(&DAT_ram_01045c5e + (short)uVar5 * 0x1c,
                                             &DAT_ram_01045b0f), iVar1 == 0)) {
                  if (bVar4 == 0) {
                    (&DAT_ram_01045c50)[(short)uVar5 * 0x1c] = 0;
                  }
                  else {
                    (&DAT_ram_01045c50)[(short)uVar5 * 0x1c] =
                         (&DAT_ram_01045c50)[(short)uVar5 * 0x1c] | bVar4;
                  }
                  uVar3 = 1;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < 0x22);
              iVar1 = FUN_ram_000bd606(&DAT_ram_000c3b10,&DAT_ram_01045b0f);
              if (iVar1 == 0) {
                uVar5 = 0;
                do {
                  if ((&DAT_ram_01045c4f)[(short)uVar5 * 0x1c] != '\0') {
                    if (bVar4 == 0) {
                      (&DAT_ram_01045c50)[(short)uVar5 * 0x1c] = 0;
                    }
                    else {
                      (&DAT_ram_01045c50)[(short)uVar5 * 0x1c] =
                           (&DAT_ram_01045c50)[(short)uVar5 * 0x1c] | bVar4;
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
ram:0003092c  add -0x10,sp
ram:0003092e  st.w lp,0xc[sp]
ram:00030932  st.w r27,0x8[sp]
ram:00030936  st.w r28,0x4[sp]
ram:0003093a  st.w r29,0x0[sp]
ram:0003093e  mov r7,r29
ram:00030940  mov 0x0,r27
ram:00030942  mov r6,r10
ram:00030944  cmp 0x3,r10
ram:00030946  bnc 0x00030954
ram:00030948  cmp r0,r10
ram:0003094a  be 0x000309bc
ram:0003094c  cmp 0x2,r10
ram:0003094e  be 0x000309aa
ram:00030950  jr 0x000311f2
ram:00030954  LAB_ram_00030954: cmp 0x4,r10
ram:00030956  bc 0x00030966
ram:00030958  be 0x00030978
ram:0003095a  cmp 0x5,r10
ram:0003095c  bne 0x00030962
ram:0003095e  jr 0x00030ae8
ram:00030962  LAB_ram_00030962: jr 0x000311f2
ram:00030966  LAB_ram_00030966: mov r29,r6
ram:00030968  mov 0xc3bf4,r7
ram:0003096e  jarl 0x000bd5f2,lp
ram:00030972  mov 0x1,r27
ram:00030974  jr 0x000311f2
ram:00030978  LAB_ram_00030978: mov 0x1,r28
ram:0003097a  mov r29,r6
ram:0003097c  mov 0xc3c08,r7
ram:00030982  jarl 0x000bd606,lp
ram:00030986  mov r10,r11
ram:00030988  cmp r0,r11
ram:0003098a  be 0x000309a0
ram:0003098c  mov r29,r6
ram:0003098e  mov 0xc3b04,r7
ram:00030994  jarl 0x000bd606,lp
ram:00030998  mov r10,r11
ram:0003099a  cmp r0,r11
ram:0003099c  be 0x000309a0
ram:0003099e  mov 0x0,r28
ram:000309a0  LAB_ram_000309a0: mov r28,r17
ram:000309a2  zxb r17
ram:000309a4  mov r17,r27
ram:000309a6  jr 0x000311f2
ram:000309aa  LAB_ram_000309aa: mov r29,r6
ram:000309ac  mov 0xc3b46,r7
ram:000309b2  jarl 0x000bd5f2,lp
ram:000309b6  mov 0x1,r27
ram:000309b8  jr 0x000311f2
ram:000309bc  LAB_ram_000309bc: mov 0xc3b98,r6
ram:000309c2  jarl 0x0002f284,lp
ram:000309c6  mov 0xc3dc0,r6
ram:000309cc  jarl 0x0002f284,lp
ram:000309d0  mov 0xc3c1c,r6
ram:000309d6  jarl 0x0002f284,lp
ram:000309da  mov 0xc3c4c,r6
ram:000309e0  jarl 0x0002f284,lp
ram:000309e4  mov 0xc3bac,r6
ram:000309ea  jarl 0x0002f284,lp
ram:000309ee  mov 0xc3aa4,r6
ram:000309f4  jarl 0x0002f284,lp
ram:000309f8  mov 0x0,r29
ram:000309fa  LAB_ram_000309fa: mov r29,r16
ram:000309fc  sxh r16
ram:000309fe  mulhi 0x1c,r16,r15
ram:00030a02  mov 0x1045c4f,r13
ram:00030a08  mov r15,r14
ram:00030a0a  add r13,r14
ram:00030a0c  ld.bu 0x0[r14],r12
ram:00030a10  cmp r0,r12
ram:00030a12  be 0x00030a5e
ram:00030a14  mov r29,r11
ram:00030a16  sxh r11
ram:00030a18  mulhi 0x1c,r11,r10
ram:00030a1c  mov 0x1045c4f,r16
ram:00030a22  mov r10,r17
ram:00030a24  add r16,r17
ram:00030a26  ld.b 0xf[r17],r15
ram:00030a2a  cmp r0,r15
ram:00030a2c  be 0x00030a5e
ram:00030a2e  mov r29,r14
ram:00030a30  sxh r14
ram:00030a32  mulhi 0x1c,r14,r13
ram:00030a36  mov 0x1045c4f,r11
ram:00030a3c  mov r13,r12
ram:00030a3e  add r11,r12
ram:00030a40  movea 0xf,r12,r8
ram:00030a44  mov 0x1046007,r6
ram:00030a4a  mov 0xc3b48,r7
ram:00030a50  jarl 0x000bcaae,lp
ram:00030a54  mov 0x1046007,r6
ram:00030a5a  jarl 0x0002f284,lp
ram:00030a5e  LAB_ram_00030a5e: add 0x1,r29
ram:00030a60  zxh r29
ram:00030a62  mov r29,r10
ram:00030a64  addi -0x22,r10,r0
ram:00030a68  bnc 0x000309fa
ram:00030a6a  mov 0xc3c5c,r6
ram:00030a70  jarl 0x0002f284,lp
ram:00030a74  mov 0xc3bd0,r6
ram:00030a7a  jarl 0x0002f284,lp
ram:00030a7e  mov 0xc3c80,r6
ram:00030a84  jarl 0x0002f284,lp
ram:00030a88  mov 0xc3c90,r6
ram:00030a8e  jarl 0x0002f284,lp
ram:00030a92  mov 0xc3ca0,r6
ram:00030a98  jarl 0x0002f284,lp
ram:00030a9c  mov 0xc3cb4,r6
ram:00030aa2  jarl 0x0002f284,lp
ram:00030aa6  mov 0xc3cc8,r6
ram:00030aac  jarl 0x0002f284,lp
ram:00030ab0  mov 0xc3cdc,r6
ram:00030ab6  jarl 0x0002f284,lp
ram:00030aba  mov 0xc3be0,r6
ram:00030ac0  jarl 0x0002f284,lp
ram:00030ac4  mov 0xc3b70,r6
ram:00030aca  jarl 0x0002f284,lp
ram:00030ace  mov 0xc3cf0,r6
ram:00030ad4  jarl 0x0002f284,lp
ram:00030ad8  mov 0xc3d28,r6
ram:00030ade  jarl 0x0002f284,lp
ram:00030ae2  mov 0x1,r27
ram:00030ae4  jr 0x000311f2
ram:00030ae8  LAB_ram_00030ae8: mov 0x1045abf,r16
ram:00030aee  addi 0x50,r16,r17
ram:00030af2  mov r17,r6
ram:00030af4  mov 0xc3b14,r7
ram:00030afa  jarl 0x000bd606,lp
ram:00030afe  cmp r0,r10
ram:00030b00  bne 0x00030b1c
ram:00030b02  mov 0xc3d58,r6
ram:00030b08  jarl 0x0002f284,lp
ram:00030b0c  mov 0x1,r15
ram:00030b0e  movhi 0x100,r0,r1
ram:00030b12  st.b r15,0x1b5[r1]
ram:00030b16  mov 0x1,r27
ram:00030b18  jr 0x000311f2
ram:00030b1c  LAB_ram_00030b1c: mov 0x1045abf,r13
ram:00030b22  addi 0x50,r13,r14
ram:00030b26  mov r14,r6
ram:00030b28  mov 0xc3b50,r7
ram:00030b2e  jarl 0x000bd606,lp
ram:00030b32  cmp r0,r10
ram:00030b34  bne 0x00030b4e
ram:00030b36  mov 0xc3d74,r6
ram:00030b3c  jarl 0x0002f284,lp
ram:00030b40  movhi 0x100,r0,r1
ram:00030b44  st.b r0,0x1b5[r1]
ram:00030b48  mov 0x1,r27
ram:00030b4a  jr 0x000311f2
ram:00030b4e  LAB_ram_00030b4e: mov 0x1045abf,r11
ram:00030b54  addi 0x50,r11,r12
ram:00030b58  mov r12,r6
ram:00030b5a  mov 0xc3b58,r7
ram:00030b60  jarl 0x000bd606,lp
ram:00030b64  cmp r0,r10
ram:00030b66  bne 0x00030bd6
ram:00030b68  mov 0x1045abf,r17
ram:00030b6e  addi 0xa0,r17,r10
ram:00030b72  mov r10,r6
ram:00030b74  mov 0xc3b60,r7
ram:00030b7a  jarl 0x000bd606,lp
ram:00030b7e  cmp r0,r10
ram:00030b80  bne 0x00030b94
ram:00030b82  mov 0x1,r6
ram:00030b84  jarl 0x0002f18e,lp
ram:00030b88  mov 0xc3d90,r6
ram:00030b8e  jarl 0x0002f284,lp
ram:00030b92  br 0x00030bd0
ram:00030b94  LAB_ram_00030b94: mov 0x1045abf,r15
ram:00030b9a  addi 0xa0,r15,r16
ram:00030b9e  mov r16,r6
ram:00030ba0  mov 0xc3b08,r7
ram:00030ba6  jarl 0x000bd606,lp
ram:00030baa  cmp r0,r10
ram:00030bac  bne 0x00030bc0
ram:00030bae  mov 0x0,r6
ram:00030bb0  jarl 0x0002f18e,lp
ram:00030bb4  mov 0xc3b80,r6
ram:00030bba  jarl 0x0002f284,lp
ram:00030bbe  br 0x00030bd0
ram:00030bc0  LAB_ram_00030bc0: mov 0x1,r6
ram:00030bc2  jarl 0x0002f18e,lp
ram:00030bc6  mov 0xc3d90,r6
ram:00030bcc  jarl 0x0002f284,lp
ram:00030bd0  LAB_ram_00030bd0: mov 0x1,r27
ram:00030bd2  jr 0x000311f2
ram:00030bd6  LAB_ram_00030bd6: mov 0x1045abf,r13
ram:00030bdc  addi 0x50,r13,r14
ram:00030be0  mov r14,r6
ram:00030be2  mov 0xc3b1c,r7
ram:00030be8  jarl 0x000bd606,lp
ram:00030bec  mov r10,r11
ram:00030bee  cmp r0,r11
ram:00030bf0  be 0x00030c12
ram:00030bf2  mov 0x1045abf,r11
ram:00030bf8  addi 0x50,r11,r12
ram:00030bfc  mov r12,r6
ram:00030bfe  mov 0xc3b46,r7
ram:00030c04  jarl 0x000bd606,lp
ram:00030c08  mov r10,r11
ram:00030c0a  cmp r0,r11
ram:00030c0c  be 0x00030c12
ram:00030c0e  jr 0x00030e8e
ram:00030c12  LAB_ram_00030c12: mov 0x0,r29
ram:00030c14  LAB_ram_00030c14: mov r29,r10
ram:00030c16  sxh r10
ram:00030c18  mulhi 0x1c,r10,r17
ram:00030c1c  mov 0x1045c4f,r15
ram:00030c22  mov r17,r16
ram:00030c24  add r15,r16
ram:00030c26  ld.bu 0x0[r16],r14
ram:00030c2a  cmp r0,r14
ram:00030c2c  bne 0x00030c32
ram:00030c2e  jr 0x00030e78
ram:00030c32  LAB_ram_00030c32: mov r29,r13
ram:00030c34  sxh r13
ram:00030c36  mulhi 0x1c,r13,r12
ram:00030c3a  mov 0x1045c4f,r10
ram:00030c40  mov r12,r11
ram:00030c42  add r10,r11
ram:00030c44  ld.b 0xf[r11],r17
ram:00030c48  cmp r0,r17
ram:00030c4a  bne 0x00030c50
ram:00030c4c  jr 0x00030e78
ram:00030c50  LAB_ram_00030c50: mov r29,r16
ram:00030c52  sxh r16
ram:00030c54  mulhi 0x1c,r16,r15
ram:00030c58  mov 0x1045c4f,r13
ram:00030c5e  mov r15,r14
ram:00030c60  add r13,r14
ram:00030c62  movea 0xf,r14,r8
ram:00030c66  mov 0x1046007,r6
ram:00030c6c  mov 0xc3b24,r7
ram:00030c72  jarl 0x000bcaae,lp
ram:00030c76  mov 0x1046007,r6
ram:00030c7c  jarl 0x0002f284,lp
ram:00030c80  mov r29,r12
ram:00030c82  sxh r12
ram:00030c84  mulhi 0x1c,r12,r11
ram:00030c88  mov 0x1045c4f,r17
ram:00030c8e  mov r11,r10
ram:00030c90  add r17,r10
ram:00030c92  ld.bu 0x1[r10],r15
ram:00030c96  andi 0x1,r15,r16
ram:00030c9a  cmp r0,r16
ram:00030c9c  be 0x00030ca6
ram:00030c9e  mov 0xc3b63,r10
ram:00030ca4  br 0x00030cac
ram:00030ca6  LAB_ram_00030ca6: mov 0xc3b0c,r10
ram:00030cac  LAB_ram_00030cac: mov r10,r8
ram:00030cae  mov 0x1046007,r6
ram:00030cb4  mov 0xc3da8,r7
ram:00030cba  jarl 0x000bcaae,lp
ram:00030cbe  mov 0x1046007,r6
ram:00030cc4  jarl 0x0002f284,lp
ram:00030cc8  mov r29,r14
ram:00030cca  sxh r14
ram:00030ccc  mulhi 0x1c,r14,r13
ram:00030cd0  mov 0x1045c4f,r11
ram:00030cd6  mov r13,r12
ram:00030cd8  add r11,r12
ram:00030cda  ld.bu 0x1[r12],r17
ram:00030cde  andi 0x2,r17,r10
ram:00030ce2  cmp r0,r10
ram:00030ce4  be 0x00030cee
ram:00030ce6  mov 0xc3b63,r10
ram:00030cec  br 0x00030cf4
ram:00030cee  LAB_ram_00030cee: mov 0xc3b0c,r10
ram:00030cf4  LAB_ram_00030cf4: mov r10,r8
ram:00030cf6  mov 0x1046007,r6
ram:00030cfc  mov 0xc3aac,r7
ram:00030d02  jarl 0x000bcaae,lp
ram:00030d06  mov 0x1046007,r6
ram:00030d0c  jarl 0x0002f284,lp
ram:00030d10  mov r29,r16
ram:00030d12  sxh r16
ram:00030d14  mulhi 0x1c,r16,r15
ram:00030d18  mov 0x1045c4f,r13
ram:00030d1e  mov r15,r14
ram:00030d20  add r13,r14
ram:00030d22  ld.bu 0x1[r14],r11
ram:00030d26  andi 0x4,r11,r12
ram:00030d2a  cmp r0,r12
ram:00030d2c  be 0x00030d36
ram:00030d2e  mov 0xc3b63,r10
ram:00030d34  br 0x00030d3c
ram:00030d36  LAB_ram_00030d36: mov 0xc3b0c,r10
ram:00030d3c  LAB_ram_00030d3c: mov r10,r8
ram:00030d3e  mov 0x1046007,r6
ram:00030d44  mov 0xc3ab4,r7
ram:00030d4a  jarl 0x000bcaae,lp
ram:00030d4e  mov 0x1046007,r6
ram:00030d54  jarl 0x0002f284,lp
ram:00030d58  mov r29,r10
ram:00030d5a  sxh r10
ram:00030d5c  mulhi 0x1c,r10,r17
ram:00030d60  mov 0x1045c4f,r15
ram:00030d66  mov r17,r16
ram:00030d68  add r15,r16
ram:00030d6a  ld.bu 0x1[r16],r13
ram:00030d6e  andi 0x8,r13,r14
ram:00030d72  cmp r0,r14
ram:00030d74  be 0x00030d7e
ram:00030d76  mov 0xc3b63,r10
ram:00030d7c  br 0x00030d84
ram:00030d7e  LAB_ram_00030d7e: mov 0xc3b0c,r10
ram:00030d84  LAB_ram_00030d84: mov r10,r8
ram:00030d86  mov 0x1046007,r6
ram:00030d8c  mov 0xc3abc,r7
ram:00030d92  jarl 0x000bcaae,lp
ram:00030d96  mov 0x1046007,r6
ram:00030d9c  jarl 0x0002f284,lp
ram:00030da0  mov r29,r12
ram:00030da2  sxh r12
ram:00030da4  mulhi 0x1c,r12,r11
ram:00030da8  mov 0x1045c4f,r17
ram:00030dae  mov r11,r10
ram:00030db0  add r17,r10
ram:00030db2  ld.bu 0x1[r10],r15
ram:00030db6  andi 0x10,r15,r16
ram:00030dba  cmp r0,r16
ram:00030dbc  be 0x00030dc6
ram:00030dbe  mov 0xc3b63,r10
ram:00030dc4  br 0x00030dcc
ram:00030dc6  LAB_ram_00030dc6: mov 0xc3b0c,r10
ram:00030dcc  LAB_ram_00030dcc: mov r10,r8
ram:00030dce  mov 0x1046007,r6
ram:00030dd4  mov 0xc3ac4,r7
ram:00030dda  jarl 0x000bcaae,lp
ram:00030dde  mov 0x1046007,r6
ram:00030de4  jarl 0x0002f284,lp
ram:00030de8  mov r29,r14
ram:00030dea  sxh r14
ram:00030dec  mulhi 0x1c,r14,r13
ram:00030df0  mov 0x1045c4f,r11
ram:00030df6  mov r13,r12
ram:00030df8  add r11,r12
ram:00030dfa  ld.bu 0x1[r12],r17
ram:00030dfe  andi 0x20,r17,r10
ram:00030e02  cmp r0,r10
ram:00030e04  be 0x00030e0e
ram:00030e06  mov 0xc3b63,r10
ram:00030e0c  br 0x00030e14
ram:00030e0e  LAB_ram_00030e0e: mov 0xc3b0c,r10
ram:00030e14  LAB_ram_00030e14: mov r10,r8
ram:00030e16  mov 0x1046007,r6
ram:00030e1c  mov 0xc3acc,r7
ram:00030e22  jarl 0x000bcaae,lp
ram:00030e26  mov 0x1046007,r6
ram:00030e2c  jarl 0x0002f284,lp
ram:00030e30  mov r29,r16
ram:00030e32  sxh r16
ram:00030e34  mulhi 0x1c,r16,r15
ram:00030e38  mov 0x1045c4f,r13
ram:00030e3e  mov r15,r14
ram:00030e40  add r13,r14
ram:00030e42  ld.bu 0x1[r14],r11
ram:00030e46  andi 0x40,r11,r12
ram:00030e4a  cmp r0,r12
ram:00030e4c  be 0x00030e56
ram:00030e4e  mov 0xc3b63,r10
ram:00030e54  br 0x00030e5c
ram:00030e56  LAB_ram_00030e56: mov 0xc3b0c,r10
ram:00030e5c  LAB_ram_00030e5c: mov r10,r8
ram:00030e5e  mov 0x1046007,r6
ram:00030e64  mov 0xc3ad4,r7
ram:00030e6a  jarl 0x000bcaae,lp
ram:00030e6e  mov 0x1046007,r6
ram:00030e74  jarl 0x0002f284,lp
ram:00030e78  LAB_ram_00030e78: add 0x1,r29
ram:00030e7a  zxh r29
ram:00030e7c  mov r29,r10
ram:00030e7e  addi -0x22,r10,r0
ram:00030e82  bc 0x00030e88
ram:00030e84  jr 0x00030c14
ram:00030e88  LAB_ram_00030e88: mov 0x1,r27
ram:00030e8a  jr 0x000311f2
ram:00030e8e  LAB_ram_00030e8e: mov 0x1045abf,r16
ram:00030e94  addi 0xa0,r16,r17
ram:00030e98  ld.b 0x0[r17],r15
ram:00030e9c  cmp r0,r15
ram:00030e9e  be 0x00030ed8
ram:00030ea0  mov 0x1045abf,r13
ram:00030ea6  addi 0xa0,r13,r14
ram:00030eaa  mov r14,r6
ram:00030eac  mov 0xc3b10,r7
ram:00030eb2  jarl 0x000bd606,lp
ram:00030eb6  mov r10,r11
ram:00030eb8  cmp r0,r11
ram:00030eba  be 0x00030ed8
ram:00030ebc  mov 0x1045abf,r11
ram:00030ec2  addi 0xa0,r11,r12
ram:00030ec6  mov r12,r6
ram:00030ec8  mov 0xc3b2c,r7
ram:00030ece  jarl 0x000bd606,lp
ram:00030ed2  mov r10,r11
ram:00030ed4  cmp r0,r11
ram:00030ed6  bne 0x00030ee0
ram:00030ed8  LAB_ram_00030ed8: movea 0x7f,r0,r28
ram:00030edc  jr 0x000310d0
ram:00030ee0  LAB_ram_00030ee0: mov 0x1045abf,r17
ram:00030ee6  addi 0xa0,r17,r10
ram:00030eea  mov r10,r6
ram:00030eec  mov 0xc3b68,r7
ram:00030ef2  jarl 0x000bd606,lp
ram:00030ef6  mov r10,r11
ram:00030ef8  cmp r0,r11
ram:00030efa  be 0x00030f18
ram:00030efc  mov 0x1045abf,r15
ram:00030f02  addi 0xa0,r15,r16
ram:00030f06  mov r16,r6
ram:00030f08  mov 0xc3b08,r7
ram:00030f0e  jarl 0x000bd606,lp
ram:00030f12  mov r10,r11
ram:00030f14  cmp r0,r11
ram:00030f16  bne 0x00030f1e
ram:00030f18  LAB_ram_00030f18: mov 0x0,r28
ram:00030f1a  jr 0x000310d0
ram:00030f1e  LAB_ram_00030f1e: mov 0x1045abf,r13
ram:00030f24  addi 0xa0,r13,r14
ram:00030f28  mov r14,r6
ram:00030f2a  mov 0xc3b30,r7
ram:00030f30  jarl 0x000bd606,lp
ram:00030f34  mov r10,r11
ram:00030f36  cmp r0,r11
ram:00030f38  be 0x00030f56
ram:00030f3a  mov 0x1045abf,r11
ram:00030f40  addi 0xa0,r11,r12
ram:00030f44  mov r12,r6
ram:00030f46  mov 0xc3b38,r7
ram:00030f4c  jarl 0x000bd606,lp
ram:00030f50  mov r10,r11
ram:00030f52  cmp r0,r11
ram:00030f54  bne 0x00030f5c
ram:00030f56  LAB_ram_00030f56: mov 0x1,r28
ram:00030f58  jr 0x000310d0
ram:00030f5c  LAB_ram_00030f5c: mov 0x1045abf,r17
ram:00030f62  addi 0xa0,r17,r10
ram:00030f66  mov r10,r6
ram:00030f68  mov 0xc3adc,r7
ram:00030f6e  jarl 0x000bd606,lp
ram:00030f72  mov r10,r11
ram:00030f74  cmp r0,r11
ram:00030f76  be 0x00030f94
ram:00030f78  mov 0x1045abf,r15
ram:00030f7e  addi 0xa0,r15,r16
ram:00030f82  mov r16,r6
ram:00030f84  mov 0xc3b3a,r7
ram:00030f8a  jarl 0x000bd606,lp
ram:00030f8e  mov r10,r11
ram:00030f90  cmp r0,r11
ram:00030f92  bne 0x00030f9a
ram:00030f94  LAB_ram_00030f94: mov 0x2,r28
ram:00030f96  jr 0x000310d0
ram:00030f9a  LAB_ram_00030f9a: mov 0x1045abf,r13
ram:00030fa0  addi 0xa0,r13,r14
ram:00030fa4  mov r14,r6
ram:00030fa6  mov 0xc3ae4,r7
ram:00030fac  jarl 0x000bd606,lp
ram:00030fb0  mov r10,r11
ram:00030fb2  cmp r0,r11
ram:00030fb4  be 0x00030fd2
ram:00030fb6  mov 0x1045abf,r11
ram:00030fbc  addi 0xa0,r11,r12
ram:00030fc0  mov r12,r6
ram:00030fc2  mov 0xc3b3c,r7
ram:00030fc8  jarl 0x000bd606,lp
ram:00030fcc  mov r10,r11
ram:00030fce  cmp r0,r11
ram:00030fd0  bne 0x00030fd6
ram:00030fd2  LAB_ram_00030fd2: mov 0x4,r28
ram:00030fd4  br 0x000310d0
ram:00030fd6  LAB_ram_00030fd6: mov 0x1045abf,r17
ram:00030fdc  addi 0xa0,r17,r10
ram:00030fe0  mov r10,r6
ram:00030fe2  mov 0xc3aec,r7
ram:00030fe8  jarl 0x000bd606,lp
ram:00030fec  mov r10,r11
ram:00030fee  cmp r0,r11
ram:00030ff0  be 0x0003100e
ram:00030ff2  mov 0x1045abf,r15
ram:00030ff8  addi 0xa0,r15,r16
ram:00030ffc  mov r16,r6
ram:00030ffe  mov 0xc3b3e,r7
ram:00031004  jarl 0x000bd606,lp
ram:00031008  mov r10,r11
ram:0003100a  cmp r0,r11
ram:0003100c  bne 0x00031012
ram:0003100e  LAB_ram_0003100e: mov 0x8,r28
ram:00031010  br 0x000310d0
ram:00031012  LAB_ram_00031012: mov 0x1045abf,r13
ram:00031018  addi 0xa0,r13,r14
ram:0003101c  mov r14,r6
ram:0003101e  mov 0xc3af4,r7
ram:00031024  jarl 0x000bd606,lp
ram:00031028  mov r10,r11
ram:0003102a  cmp r0,r11
ram:0003102c  be 0x0003104a
ram:0003102e  mov 0x1045abf,r11
ram:00031034  addi 0xa0,r11,r12
ram:00031038  mov r12,r6
ram:0003103a  mov 0xc3b40,r7
ram:00031040  jarl 0x000bd606,lp
ram:00031044  mov r10,r11
ram:00031046  cmp r0,r11
ram:00031048  bne 0x00031050
ram:0003104a  LAB_ram_0003104a: movea 0x10,r0,r28
ram:0003104e  br 0x000310d0
ram:00031050  LAB_ram_00031050: mov 0x1045abf,r17
ram:00031056  addi 0xa0,r17,r10
ram:0003105a  mov r10,r6
ram:0003105c  mov 0xc3db4,r7
ram:00031062  jarl 0x000bd606,lp
ram:00031066  mov r10,r11
ram:00031068  cmp r0,r11
ram:0003106a  be 0x00031088
ram:0003106c  mov 0x1045abf,r15
ram:00031072  addi 0xa0,r15,r16
ram:00031076  mov r16,r6
ram:00031078  mov 0xc3b42,r7
ram:0003107e  jarl 0x000bd606,lp
ram:00031082  mov r10,r11
ram:00031084  cmp r0,r11
ram:00031086  bne 0x0003108e
ram:00031088  LAB_ram_00031088: movea 0x20,r0,r28
ram:0003108c  br 0x000310d0
ram:0003108e  LAB_ram_0003108e: mov 0x1045abf,r13
ram:00031094  addi 0xa0,r13,r14
ram:00031098  mov r14,r6
ram:0003109a  mov 0xc3afc,r7
ram:000310a0  jarl 0x000bd606,lp
ram:000310a4  mov r10,r11
ram:000310a6  cmp r0,r11
ram:000310a8  be 0x000310c6
ram:000310aa  mov 0x1045abf,r11
ram:000310b0  addi 0xa0,r11,r12
ram:000310b4  mov r12,r6
ram:000310b6  mov 0xc3b44,r7
ram:000310bc  jarl 0x000bd606,lp
ram:000310c0  mov r10,r11
ram:000310c2  cmp r0,r11
ram:000310c4  bne 0x000310cc
ram:000310c6  LAB_ram_000310c6: movea 0x40,r0,r28
ram:000310ca  br 0x000310d0
ram:000310cc  LAB_ram_000310cc: movea 0xff,r0,r28
ram:000310d0  LAB_ram_000310d0: mov r28,r10
ram:000310d2  addi -0xff,r10,r0
ram:000310d6  bne 0x000310dc
ram:000310d8  jr 0x000311f2
ram:000310dc  LAB_ram_000310dc: mov 0x0,r29
ram:000310de  LAB_ram_000310de: mov r29,r17
ram:000310e0  sxh r17
ram:000310e2  mulhi 0x1c,r17,r16
ram:000310e6  mov 0x1045c4f,r14
ram:000310ec  mov r16,r15
ram:000310ee  add r14,r15
ram:000310f0  ld.bu 0x0[r15],r13
ram:000310f4  cmp r0,r13
ram:000310f6  be 0x00031162
ram:000310f8  mov r29,r12
ram:000310fa  sxh r12
ram:000310fc  mulhi 0x1c,r12,r11
ram:00031100  mov 0x1045c4f,r17
ram:00031106  mov r11,r10
ram:00031108  add r17,r10
ram:0003110a  movea 0xf,r10,r6
ram:0003110e  mov 0x1045abf,r15
ram:00031114  addi 0x50,r15,r16
ram:00031118  mov r16,r7
ram:0003111a  jarl 0x000bd606,lp
ram:0003111e  cmp r0,r10
ram:00031120  bne 0x00031162
ram:00031122  mov r28,r14
ram:00031124  cmp r0,r14
ram:00031126  be 0x0003114a
ram:00031128  mov r28,r13
ram:0003112a  mov r13,r12
ram:0003112c  mov r29,r11
ram:0003112e  sxh r11
ram:00031130  mulhi 0x1c,r11,r10
ram:00031134  mov 0x1045c4f,r16
ram:0003113a  mov r10,r17
ram:0003113c  add r16,r17
ram:0003113e  ld.bu 0x1[r17],r15
ram:00031142  or r12,r15
ram:00031144  st.b r15,0x1[r17]
ram:00031148  br 0x00031160
ram:0003114a  LAB_ram_0003114a: mov r29,r14
ram:0003114c  sxh r14
ram:0003114e  mulhi 0x1c,r14,r13
ram:00031152  mov 0x1045c4f,r11
ram:00031158  mov r13,r12
ram:0003115a  add r11,r12
ram:0003115c  st.b r0,0x1[r12]
ram:00031160  LAB_ram_00031160: mov 0x1,r27
ram:00031162  LAB_ram_00031162: add 0x1,r29
ram:00031164  zxh r29
ram:00031166  mov r29,r10
ram:00031168  addi -0x22,r10,r0
ram:0003116c  bnc 0x000310de
ram:0003116e  mov 0x1045abf,r16
ram:00031174  addi 0x50,r16,r17
ram:00031178  mov r17,r7
ram:0003117a  mov 0xc3b10,r6
ram:00031180  jarl 0x000bd606,lp
ram:00031184  mov r10,r11
ram:00031186  cmp r0,r11
ram:00031188  bne 0x000311f2
ram:0003118a  mov 0x0,r29
ram:0003118c  LAB_ram_0003118c: mov r29,r15
ram:0003118e  sxh r15
ram:00031190  mulhi 0x1c,r15,r14
ram:00031194  mov 0x1045c4f,r12
ram:0003119a  mov r14,r13
ram:0003119c  add r12,r13
ram:0003119e  ld.bu 0x0[r13],r11
ram:000311a2  cmp r0,r11
ram:000311a4  be 0x000311e4
ram:000311a6  mov r28,r10
ram:000311a8  cmp r0,r10
ram:000311aa  be 0x000311ce
ram:000311ac  mov r28,r17
ram:000311ae  mov r17,r16
ram:000311b0  mov r29,r15
ram:000311b2  sxh r15
ram:000311b4  mulhi 0x1c,r15,r14
ram:000311b8  mov 0x1045c4f,r12
ram:000311be  mov r14,r13
ram:000311c0  add r12,r13
ram:000311c2  ld.bu 0x1[r13],r11
ram:000311c6  or r16,r11
ram:000311c8  st.b r11,0x1[r13]
ram:000311cc  br 0x000311e4
ram:000311ce  LAB_ram_000311ce: mov r29,r10
ram:000311d0  sxh r10
ram:000311d2  mulhi 0x1c,r10,r17
ram:000311d6  mov 0x1045c4f,r15
ram:000311dc  mov r17,r16
ram:000311de  add r15,r16
ram:000311e0  st.b r0,0x1[r16]
ram:000311e4  LAB_ram_000311e4: add 0x1,r29
ram:000311e6  zxh r29
ram:000311e8  mov r29,r14
ram:000311ea  addi -0x22,r14,r0
ram:000311ee  bnc 0x0003118c
ram:000311f0  mov 0x1,r27
ram:000311f2  LAB_ram_000311f2: mov r27,r13
ram:000311f4  mov r13,r11
ram:000311f6  zxb r11
ram:000311f8  mov r11,r10
ram:000311fa  ld.w 0xc[sp],lp
ram:000311fe  ld.w 0x0[sp],r29
ram:00031202  ld.w 0x4[sp],r28
ram:00031206  ld.w 0x8[sp],r27
ram:0003120a  addi 0x10,sp,sp
ram:0003120e  jmp [lp]
*/
