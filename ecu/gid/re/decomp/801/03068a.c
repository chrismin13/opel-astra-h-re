// FUN_ram_0003068a @ ram:0003068a  (2276 bytes)

undefined4 FUN_ram_0003068a(uint param_1,undefined4 param_2)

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
        if (((&DAT_ram_01046577)[(short)uVar5 * 0x1c] != '\0') &&
           ((&DAT_ram_01046586)[(short)uVar5 * 0x1c] != '\0')) {
          FUN_ram_000bd96e(&DAT_ram_0104692f,"  %s\r\n",&DAT_ram_01046586 + (short)uVar5 * 0x1c);
          shell_print(&DAT_ram_0104692f);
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
      FUN_ram_000be4b2(param_2,&DAT_ram_000c499e);
      uVar3 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"SetModuleLogging");
    uVar3 = 1;
  }
  else if (param_1 == 4) {
    uVar3 = 1;
    iVar1 = FUN_ram_000be4c6(param_2,"setmodulelogging");
    if ((iVar1 != 0) && (iVar1 = FUN_ram_000be4c6(param_2,&DAT_ram_000c495c), iVar1 != 0)) {
      uVar3 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,"start");
    if (iVar1 == 0) {
      shell_print("Debug logging started!\r\n");
      DAT_ram_010001b5 = 1;
      uVar3 = 1;
    }
    else {
      iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c49a8);
      if (iVar1 == 0) {
        shell_print("Debug logging stopped!\r\n");
        DAT_ram_010001b5 = 0;
        uVar3 = 1;
      }
      else {
        iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c49b0);
        if (iVar1 == 0) {
          iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c49b8);
          if (iVar1 == 0) {
            FUN_ram_0002eeec(1);
            shell_print("Info Logging enabled\r\n");
          }
          else {
            iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c4960);
            if (iVar1 == 0) {
              FUN_ram_0002eeec(0);
              shell_print("Info Logging disabled\r\n");
            }
            else {
              FUN_ram_0002eeec(1);
              shell_print("Info Logging enabled\r\n");
            }
          }
          uVar3 = 1;
        }
        else {
          iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,"print");
          if ((iVar1 == 0) ||
             (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c499e), iVar1 == 0)) {
            uVar5 = 0;
            do {
              if (((&DAT_ram_01046577)[(short)uVar5 * 0x1c] != '\0') &&
                 ((&DAT_ram_01046586)[(short)uVar5 * 0x1c] != '\0')) {
                FUN_ram_000bd96e(&DAT_ram_0104692f,"%s:\r\n",&DAT_ram_01046586 + (short)uVar5 * 0x1c
                                );
                shell_print(&DAT_ram_0104692f);
                if (((&DAT_ram_01046578)[(short)uVar5 * 0x1c] & 1) == 0) {
                  puVar2 = &DAT_ram_000c4964;
                }
                else {
                  puVar2 = &DAT_ram_000c49bb;
                }
                FUN_ram_000bd96e(&DAT_ram_0104692f," e= %s, ",puVar2);
                shell_print(&DAT_ram_0104692f);
                if (((&DAT_ram_01046578)[(short)uVar5 * 0x1c] & 2) == 0) {
                  puVar2 = &DAT_ram_000c4964;
                }
                else {
                  puVar2 = &DAT_ram_000c49bb;
                }
                FUN_ram_000bd96e(&DAT_ram_0104692f,"w= %s, ",puVar2);
                shell_print(&DAT_ram_0104692f);
                if (((&DAT_ram_01046578)[(short)uVar5 * 0x1c] & 4) == 0) {
                  puVar2 = &DAT_ram_000c4964;
                }
                else {
                  puVar2 = &DAT_ram_000c49bb;
                }
                FUN_ram_000bd96e(&DAT_ram_0104692f,"g= %s, ",puVar2);
                shell_print(&DAT_ram_0104692f);
                if (((&DAT_ram_01046578)[(short)uVar5 * 0x1c] & 8) == 0) {
                  puVar2 = &DAT_ram_000c4964;
                }
                else {
                  puVar2 = &DAT_ram_000c49bb;
                }
                FUN_ram_000bd96e(&DAT_ram_0104692f,"v= %s, ",puVar2);
                shell_print(&DAT_ram_0104692f);
                if (((&DAT_ram_01046578)[(short)uVar5 * 0x1c] & 0x10) == 0) {
                  puVar2 = &DAT_ram_000c4964;
                }
                else {
                  puVar2 = &DAT_ram_000c49bb;
                }
                FUN_ram_000bd96e(&DAT_ram_0104692f,"s= %s, ",puVar2);
                shell_print(&DAT_ram_0104692f);
                if (((&DAT_ram_01046578)[(short)uVar5 * 0x1c] & 0x20) == 0) {
                  puVar2 = &DAT_ram_000c4964;
                }
                else {
                  puVar2 = &DAT_ram_000c49bb;
                }
                FUN_ram_000bd96e(&DAT_ram_0104692f,"f= %s, ",puVar2);
                shell_print(&DAT_ram_0104692f);
                if (((&DAT_ram_01046578)[(short)uVar5 * 0x1c] & 0x40) == 0) {
                  puVar2 = &DAT_ram_000c4964;
                }
                else {
                  puVar2 = &DAT_ram_000c49bb;
                }
                FUN_ram_000bd96e(&DAT_ram_0104692f,"m= %s\r\n",puVar2);
                shell_print(&DAT_ram_0104692f);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < 0x22);
            uVar3 = 1;
          }
          else {
            if (((DAT_ram_01046487 == '\0') ||
                (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c4968), iVar1 == 0)) ||
               (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c4984), iVar1 == 0)) {
              bVar4 = 0x7f;
            }
            else {
              iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c49c0);
              if ((iVar1 == 0) ||
                 (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c4960), iVar1 == 0)) {
                bVar4 = 0;
              }
              else {
                iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,"error");
                if ((iVar1 == 0) ||
                   (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c4990), iVar1 == 0)) {
                  bVar4 = 1;
                }
                else {
                  iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,"warning");
                  if ((iVar1 == 0) ||
                     (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c4992), iVar1 == 0)) {
                    bVar4 = 2;
                  }
                  else {
                    iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,"general");
                    if ((iVar1 == 0) ||
                       (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c4994), iVar1 == 0))
                    {
                      bVar4 = 4;
                    }
                    else {
                      iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,"verbose");
                      if ((iVar1 == 0) ||
                         (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c4996), iVar1 == 0)
                         ) {
                        bVar4 = 8;
                      }
                      else {
                        iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,"special");
                        if ((iVar1 == 0) ||
                           (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c4998),
                           iVar1 == 0)) {
                          bVar4 = 0x10;
                        }
                        else {
                          iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,"function");
                          if ((iVar1 == 0) ||
                             (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c499a),
                             iVar1 == 0)) {
                            bVar4 = 0x20;
                          }
                          else {
                            iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,"message");
                            if ((iVar1 == 0) ||
                               (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046487,&DAT_ram_000c499c),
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
                if (((&DAT_ram_01046577)[(short)uVar5 * 0x1c] != '\0') &&
                   (iVar1 = FUN_ram_000be4c6(&DAT_ram_01046586 + (short)uVar5 * 0x1c,
                                             &DAT_ram_01046437), iVar1 == 0)) {
                  if (bVar4 == 0) {
                    (&DAT_ram_01046578)[(short)uVar5 * 0x1c] = 0;
                  }
                  else {
                    (&DAT_ram_01046578)[(short)uVar5 * 0x1c] =
                         (&DAT_ram_01046578)[(short)uVar5 * 0x1c] | bVar4;
                  }
                  uVar3 = 1;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < 0x22);
              iVar1 = FUN_ram_000be4c6(&DAT_ram_000c4968,&DAT_ram_01046437);
              if (iVar1 == 0) {
                uVar5 = 0;
                do {
                  if ((&DAT_ram_01046577)[(short)uVar5 * 0x1c] != '\0') {
                    if (bVar4 == 0) {
                      (&DAT_ram_01046578)[(short)uVar5 * 0x1c] = 0;
                    }
                    else {
                      (&DAT_ram_01046578)[(short)uVar5 * 0x1c] =
                           (&DAT_ram_01046578)[(short)uVar5 * 0x1c] | bVar4;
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
ram:0003068a  add -0x10,sp
ram:0003068c  st.w lp,0xc[sp]
ram:00030690  st.w r27,0x8[sp]
ram:00030694  st.w r28,0x4[sp]
ram:00030698  st.w r29,0x0[sp]
ram:0003069c  mov r7,r29
ram:0003069e  mov 0x0,r27
ram:000306a0  mov r6,r10
ram:000306a2  cmp 0x3,r10
ram:000306a4  bnc 0x000306b2
ram:000306a6  cmp r0,r10
ram:000306a8  be 0x0003071a
ram:000306aa  cmp 0x2,r10
ram:000306ac  be 0x00030708
ram:000306ae  jr 0x00030f50
ram:000306b2  LAB_ram_000306b2: cmp 0x4,r10
ram:000306b4  bc 0x000306c4
ram:000306b6  be 0x000306d6
ram:000306b8  cmp 0x5,r10
ram:000306ba  bne 0x000306c0
ram:000306bc  jr 0x00030846
ram:000306c0  LAB_ram_000306c0: jr 0x00030f50
ram:000306c4  LAB_ram_000306c4: mov r29,r6
ram:000306c6  mov 0xc4a4c,r7
ram:000306cc  jarl 0x000be4b2,lp
ram:000306d0  mov 0x1,r27
ram:000306d2  jr 0x00030f50
ram:000306d6  LAB_ram_000306d6: mov 0x1,r28
ram:000306d8  mov r29,r6
ram:000306da  mov 0xc4a60,r7
ram:000306e0  jarl 0x000be4c6,lp
ram:000306e4  mov r10,r11
ram:000306e6  cmp r0,r11
ram:000306e8  be 0x000306fe
ram:000306ea  mov r29,r6
ram:000306ec  mov 0xc495c,r7
ram:000306f2  jarl 0x000be4c6,lp
ram:000306f6  mov r10,r11
ram:000306f8  cmp r0,r11
ram:000306fa  be 0x000306fe
ram:000306fc  mov 0x0,r28
ram:000306fe  LAB_ram_000306fe: mov r28,r17
ram:00030700  zxb r17
ram:00030702  mov r17,r27
ram:00030704  jr 0x00030f50
ram:00030708  LAB_ram_00030708: mov r29,r6
ram:0003070a  mov 0xc499e,r7
ram:00030710  jarl 0x000be4b2,lp
ram:00030714  mov 0x1,r27
ram:00030716  jr 0x00030f50
ram:0003071a  LAB_ram_0003071a: mov 0xc49f0,r6
ram:00030720  jarl 0x0002efe2,lp
ram:00030724  mov 0xc4c18,r6
ram:0003072a  jarl 0x0002efe2,lp
ram:0003072e  mov 0xc4a74,r6
ram:00030734  jarl 0x0002efe2,lp
ram:00030738  mov 0xc4aa4,r6
ram:0003073e  jarl 0x0002efe2,lp
ram:00030742  mov 0xc4a04,r6
ram:00030748  jarl 0x0002efe2,lp
ram:0003074c  mov 0xc48fc,r6
ram:00030752  jarl 0x0002efe2,lp
ram:00030756  mov 0x0,r29
ram:00030758  LAB_ram_00030758: mov r29,r16
ram:0003075a  sxh r16
ram:0003075c  mulhi 0x1c,r16,r15
ram:00030760  mov 0x1046577,r13
ram:00030766  mov r15,r14
ram:00030768  add r13,r14
ram:0003076a  ld.bu 0x0[r14],r12
ram:0003076e  cmp r0,r12
ram:00030770  be 0x000307bc
ram:00030772  mov r29,r11
ram:00030774  sxh r11
ram:00030776  mulhi 0x1c,r11,r10
ram:0003077a  mov 0x1046577,r16
ram:00030780  mov r10,r17
ram:00030782  add r16,r17
ram:00030784  ld.b 0xf[r17],r15
ram:00030788  cmp r0,r15
ram:0003078a  be 0x000307bc
ram:0003078c  mov r29,r14
ram:0003078e  sxh r14
ram:00030790  mulhi 0x1c,r14,r13
ram:00030794  mov 0x1046577,r11
ram:0003079a  mov r13,r12
ram:0003079c  add r11,r12
ram:0003079e  movea 0xf,r12,r8
ram:000307a2  mov 0x104692f,r6
ram:000307a8  mov 0xc49a0,r7
ram:000307ae  jarl 0x000bd96e,lp
ram:000307b2  mov 0x104692f,r6
ram:000307b8  jarl 0x0002efe2,lp
ram:000307bc  LAB_ram_000307bc: add 0x1,r29
ram:000307be  zxh r29
ram:000307c0  mov r29,r10
ram:000307c2  addi -0x22,r10,r0
ram:000307c6  bnc 0x00030758
ram:000307c8  mov 0xc4ab4,r6
ram:000307ce  jarl 0x0002efe2,lp
ram:000307d2  mov 0xc4a28,r6
ram:000307d8  jarl 0x0002efe2,lp
ram:000307dc  mov 0xc4ad8,r6
ram:000307e2  jarl 0x0002efe2,lp
ram:000307e6  mov 0xc4ae8,r6
ram:000307ec  jarl 0x0002efe2,lp
ram:000307f0  mov 0xc4af8,r6
ram:000307f6  jarl 0x0002efe2,lp
ram:000307fa  mov 0xc4b0c,r6
ram:00030800  jarl 0x0002efe2,lp
ram:00030804  mov 0xc4b20,r6
ram:0003080a  jarl 0x0002efe2,lp
ram:0003080e  mov 0xc4b34,r6
ram:00030814  jarl 0x0002efe2,lp
ram:00030818  mov 0xc4a38,r6
ram:0003081e  jarl 0x0002efe2,lp
ram:00030822  mov 0xc49c8,r6
ram:00030828  jarl 0x0002efe2,lp
ram:0003082c  mov 0xc4b48,r6
ram:00030832  jarl 0x0002efe2,lp
ram:00030836  mov 0xc4b80,r6
ram:0003083c  jarl 0x0002efe2,lp
ram:00030840  mov 0x1,r27
ram:00030842  jr 0x00030f50
ram:00030846  LAB_ram_00030846: mov 0x10463e7,r16
ram:0003084c  addi 0x50,r16,r17
ram:00030850  mov r17,r6
ram:00030852  mov 0xc496c,r7
ram:00030858  jarl 0x000be4c6,lp
ram:0003085c  cmp r0,r10
ram:0003085e  bne 0x0003087a
ram:00030860  mov 0xc4bb0,r6
ram:00030866  jarl 0x0002efe2,lp
ram:0003086a  mov 0x1,r15
ram:0003086c  movhi 0x100,r0,r1
ram:00030870  st.b r15,0x1b5[r1]
ram:00030874  mov 0x1,r27
ram:00030876  jr 0x00030f50
ram:0003087a  LAB_ram_0003087a: mov 0x10463e7,r13
ram:00030880  addi 0x50,r13,r14
ram:00030884  mov r14,r6
ram:00030886  mov 0xc49a8,r7
ram:0003088c  jarl 0x000be4c6,lp
ram:00030890  cmp r0,r10
ram:00030892  bne 0x000308ac
ram:00030894  mov 0xc4bcc,r6
ram:0003089a  jarl 0x0002efe2,lp
ram:0003089e  movhi 0x100,r0,r1
ram:000308a2  st.b r0,0x1b5[r1]
ram:000308a6  mov 0x1,r27
ram:000308a8  jr 0x00030f50
ram:000308ac  LAB_ram_000308ac: mov 0x10463e7,r11
ram:000308b2  addi 0x50,r11,r12
ram:000308b6  mov r12,r6
ram:000308b8  mov 0xc49b0,r7
ram:000308be  jarl 0x000be4c6,lp
ram:000308c2  cmp r0,r10
ram:000308c4  bne 0x00030934
ram:000308c6  mov 0x10463e7,r17
ram:000308cc  addi 0xa0,r17,r10
ram:000308d0  mov r10,r6
ram:000308d2  mov 0xc49b8,r7
ram:000308d8  jarl 0x000be4c6,lp
ram:000308dc  cmp r0,r10
ram:000308de  bne 0x000308f2
ram:000308e0  mov 0x1,r6
ram:000308e2  jarl 0x0002eeec,lp
ram:000308e6  mov 0xc4be8,r6
ram:000308ec  jarl 0x0002efe2,lp
ram:000308f0  br 0x0003092e
ram:000308f2  LAB_ram_000308f2: mov 0x10463e7,r15
ram:000308f8  addi 0xa0,r15,r16
ram:000308fc  mov r16,r6
ram:000308fe  mov 0xc4960,r7
ram:00030904  jarl 0x000be4c6,lp
ram:00030908  cmp r0,r10
ram:0003090a  bne 0x0003091e
ram:0003090c  mov 0x0,r6
ram:0003090e  jarl 0x0002eeec,lp
ram:00030912  mov 0xc49d8,r6
ram:00030918  jarl 0x0002efe2,lp
ram:0003091c  br 0x0003092e
ram:0003091e  LAB_ram_0003091e: mov 0x1,r6
ram:00030920  jarl 0x0002eeec,lp
ram:00030924  mov 0xc4be8,r6
ram:0003092a  jarl 0x0002efe2,lp
ram:0003092e  LAB_ram_0003092e: mov 0x1,r27
ram:00030930  jr 0x00030f50
ram:00030934  LAB_ram_00030934: mov 0x10463e7,r13
ram:0003093a  addi 0x50,r13,r14
ram:0003093e  mov r14,r6
ram:00030940  mov 0xc4974,r7
ram:00030946  jarl 0x000be4c6,lp
ram:0003094a  mov r10,r11
ram:0003094c  cmp r0,r11
ram:0003094e  be 0x00030970
ram:00030950  mov 0x10463e7,r11
ram:00030956  addi 0x50,r11,r12
ram:0003095a  mov r12,r6
ram:0003095c  mov 0xc499e,r7
ram:00030962  jarl 0x000be4c6,lp
ram:00030966  mov r10,r11
ram:00030968  cmp r0,r11
ram:0003096a  be 0x00030970
ram:0003096c  jr 0x00030bec
ram:00030970  LAB_ram_00030970: mov 0x0,r29
ram:00030972  LAB_ram_00030972: mov r29,r10
ram:00030974  sxh r10
ram:00030976  mulhi 0x1c,r10,r17
ram:0003097a  mov 0x1046577,r15
ram:00030980  mov r17,r16
ram:00030982  add r15,r16
ram:00030984  ld.bu 0x0[r16],r14
ram:00030988  cmp r0,r14
ram:0003098a  bne 0x00030990
ram:0003098c  jr 0x00030bd6
ram:00030990  LAB_ram_00030990: mov r29,r13
ram:00030992  sxh r13
ram:00030994  mulhi 0x1c,r13,r12
ram:00030998  mov 0x1046577,r10
ram:0003099e  mov r12,r11
ram:000309a0  add r10,r11
ram:000309a2  ld.b 0xf[r11],r17
ram:000309a6  cmp r0,r17
ram:000309a8  bne 0x000309ae
ram:000309aa  jr 0x00030bd6
ram:000309ae  LAB_ram_000309ae: mov r29,r16
ram:000309b0  sxh r16
ram:000309b2  mulhi 0x1c,r16,r15
ram:000309b6  mov 0x1046577,r13
ram:000309bc  mov r15,r14
ram:000309be  add r13,r14
ram:000309c0  movea 0xf,r14,r8
ram:000309c4  mov 0x104692f,r6
ram:000309ca  mov 0xc497c,r7
ram:000309d0  jarl 0x000bd96e,lp
ram:000309d4  mov 0x104692f,r6
ram:000309da  jarl 0x0002efe2,lp
ram:000309de  mov r29,r12
ram:000309e0  sxh r12
ram:000309e2  mulhi 0x1c,r12,r11
ram:000309e6  mov 0x1046577,r17
ram:000309ec  mov r11,r10
ram:000309ee  add r17,r10
ram:000309f0  ld.bu 0x1[r10],r15
ram:000309f4  andi 0x1,r15,r16
ram:000309f8  cmp r0,r16
ram:000309fa  be 0x00030a04
ram:000309fc  mov 0xc49bb,r10
ram:00030a02  br 0x00030a0a
ram:00030a04  LAB_ram_00030a04: mov 0xc4964,r10
ram:00030a0a  LAB_ram_00030a0a: mov r10,r8
ram:00030a0c  mov 0x104692f,r6
ram:00030a12  mov 0xc4c00,r7
ram:00030a18  jarl 0x000bd96e,lp
ram:00030a1c  mov 0x104692f,r6
ram:00030a22  jarl 0x0002efe2,lp
ram:00030a26  mov r29,r14
ram:00030a28  sxh r14
ram:00030a2a  mulhi 0x1c,r14,r13
ram:00030a2e  mov 0x1046577,r11
ram:00030a34  mov r13,r12
ram:00030a36  add r11,r12
ram:00030a38  ld.bu 0x1[r12],r17
ram:00030a3c  andi 0x2,r17,r10
ram:00030a40  cmp r0,r10
ram:00030a42  be 0x00030a4c
ram:00030a44  mov 0xc49bb,r10
ram:00030a4a  br 0x00030a52
ram:00030a4c  LAB_ram_00030a4c: mov 0xc4964,r10
ram:00030a52  LAB_ram_00030a52: mov r10,r8
ram:00030a54  mov 0x104692f,r6
ram:00030a5a  mov 0xc4904,r7
ram:00030a60  jarl 0x000bd96e,lp
ram:00030a64  mov 0x104692f,r6
ram:00030a6a  jarl 0x0002efe2,lp
ram:00030a6e  mov r29,r16
ram:00030a70  sxh r16
ram:00030a72  mulhi 0x1c,r16,r15
ram:00030a76  mov 0x1046577,r13
ram:00030a7c  mov r15,r14
ram:00030a7e  add r13,r14
ram:00030a80  ld.bu 0x1[r14],r11
ram:00030a84  andi 0x4,r11,r12
ram:00030a88  cmp r0,r12
ram:00030a8a  be 0x00030a94
ram:00030a8c  mov 0xc49bb,r10
ram:00030a92  br 0x00030a9a
ram:00030a94  LAB_ram_00030a94: mov 0xc4964,r10
ram:00030a9a  LAB_ram_00030a9a: mov r10,r8
ram:00030a9c  mov 0x104692f,r6
ram:00030aa2  mov 0xc490c,r7
ram:00030aa8  jarl 0x000bd96e,lp
ram:00030aac  mov 0x104692f,r6
ram:00030ab2  jarl 0x0002efe2,lp
ram:00030ab6  mov r29,r10
ram:00030ab8  sxh r10
ram:00030aba  mulhi 0x1c,r10,r17
ram:00030abe  mov 0x1046577,r15
ram:00030ac4  mov r17,r16
ram:00030ac6  add r15,r16
ram:00030ac8  ld.bu 0x1[r16],r13
ram:00030acc  andi 0x8,r13,r14
ram:00030ad0  cmp r0,r14
ram:00030ad2  be 0x00030adc
ram:00030ad4  mov 0xc49bb,r10
ram:00030ada  br 0x00030ae2
ram:00030adc  LAB_ram_00030adc: mov 0xc4964,r10
ram:00030ae2  LAB_ram_00030ae2: mov r10,r8
ram:00030ae4  mov 0x104692f,r6
ram:00030aea  mov 0xc4914,r7
ram:00030af0  jarl 0x000bd96e,lp
ram:00030af4  mov 0x104692f,r6
ram:00030afa  jarl 0x0002efe2,lp
ram:00030afe  mov r29,r12
ram:00030b00  sxh r12
ram:00030b02  mulhi 0x1c,r12,r11
ram:00030b06  mov 0x1046577,r17
ram:00030b0c  mov r11,r10
ram:00030b0e  add r17,r10
ram:00030b10  ld.bu 0x1[r10],r15
ram:00030b14  andi 0x10,r15,r16
ram:00030b18  cmp r0,r16
ram:00030b1a  be 0x00030b24
ram:00030b1c  mov 0xc49bb,r10
ram:00030b22  br 0x00030b2a
ram:00030b24  LAB_ram_00030b24: mov 0xc4964,r10
ram:00030b2a  LAB_ram_00030b2a: mov r10,r8
ram:00030b2c  mov 0x104692f,r6
ram:00030b32  mov 0xc491c,r7
ram:00030b38  jarl 0x000bd96e,lp
ram:00030b3c  mov 0x104692f,r6
ram:00030b42  jarl 0x0002efe2,lp
ram:00030b46  mov r29,r14
ram:00030b48  sxh r14
ram:00030b4a  mulhi 0x1c,r14,r13
ram:00030b4e  mov 0x1046577,r11
ram:00030b54  mov r13,r12
ram:00030b56  add r11,r12
ram:00030b58  ld.bu 0x1[r12],r17
ram:00030b5c  andi 0x20,r17,r10
ram:00030b60  cmp r0,r10
ram:00030b62  be 0x00030b6c
ram:00030b64  mov 0xc49bb,r10
ram:00030b6a  br 0x00030b72
ram:00030b6c  LAB_ram_00030b6c: mov 0xc4964,r10
ram:00030b72  LAB_ram_00030b72: mov r10,r8
ram:00030b74  mov 0x104692f,r6
ram:00030b7a  mov 0xc4924,r7
ram:00030b80  jarl 0x000bd96e,lp
ram:00030b84  mov 0x104692f,r6
ram:00030b8a  jarl 0x0002efe2,lp
ram:00030b8e  mov r29,r16
ram:00030b90  sxh r16
ram:00030b92  mulhi 0x1c,r16,r15
ram:00030b96  mov 0x1046577,r13
ram:00030b9c  mov r15,r14
ram:00030b9e  add r13,r14
ram:00030ba0  ld.bu 0x1[r14],r11
ram:00030ba4  andi 0x40,r11,r12
ram:00030ba8  cmp r0,r12
ram:00030baa  be 0x00030bb4
ram:00030bac  mov 0xc49bb,r10
ram:00030bb2  br 0x00030bba
ram:00030bb4  LAB_ram_00030bb4: mov 0xc4964,r10
ram:00030bba  LAB_ram_00030bba: mov r10,r8
ram:00030bbc  mov 0x104692f,r6
ram:00030bc2  mov 0xc492c,r7
ram:00030bc8  jarl 0x000bd96e,lp
ram:00030bcc  mov 0x104692f,r6
ram:00030bd2  jarl 0x0002efe2,lp
ram:00030bd6  LAB_ram_00030bd6: add 0x1,r29
ram:00030bd8  zxh r29
ram:00030bda  mov r29,r10
ram:00030bdc  addi -0x22,r10,r0
ram:00030be0  bc 0x00030be6
ram:00030be2  jr 0x00030972
ram:00030be6  LAB_ram_00030be6: mov 0x1,r27
ram:00030be8  jr 0x00030f50
ram:00030bec  LAB_ram_00030bec: mov 0x10463e7,r16
ram:00030bf2  addi 0xa0,r16,r17
ram:00030bf6  ld.b 0x0[r17],r15
ram:00030bfa  cmp r0,r15
ram:00030bfc  be 0x00030c36
ram:00030bfe  mov 0x10463e7,r13
ram:00030c04  addi 0xa0,r13,r14
ram:00030c08  mov r14,r6
ram:00030c0a  mov 0xc4968,r7
ram:00030c10  jarl 0x000be4c6,lp
ram:00030c14  mov r10,r11
ram:00030c16  cmp r0,r11
ram:00030c18  be 0x00030c36
ram:00030c1a  mov 0x10463e7,r11
ram:00030c20  addi 0xa0,r11,r12
ram:00030c24  mov r12,r6
ram:00030c26  mov 0xc4984,r7
ram:00030c2c  jarl 0x000be4c6,lp
ram:00030c30  mov r10,r11
ram:00030c32  cmp r0,r11
ram:00030c34  bne 0x00030c3e
ram:00030c36  LAB_ram_00030c36: movea 0x7f,r0,r28
ram:00030c3a  jr 0x00030e2e
ram:00030c3e  LAB_ram_00030c3e: mov 0x10463e7,r17
ram:00030c44  addi 0xa0,r17,r10
ram:00030c48  mov r10,r6
ram:00030c4a  mov 0xc49c0,r7
ram:00030c50  jarl 0x000be4c6,lp
ram:00030c54  mov r10,r11
ram:00030c56  cmp r0,r11
ram:00030c58  be 0x00030c76
ram:00030c5a  mov 0x10463e7,r15
ram:00030c60  addi 0xa0,r15,r16
ram:00030c64  mov r16,r6
ram:00030c66  mov 0xc4960,r7
ram:00030c6c  jarl 0x000be4c6,lp
ram:00030c70  mov r10,r11
ram:00030c72  cmp r0,r11
ram:00030c74  bne 0x00030c7c
ram:00030c76  LAB_ram_00030c76: mov 0x0,r28
ram:00030c78  jr 0x00030e2e
ram:00030c7c  LAB_ram_00030c7c: mov 0x10463e7,r13
ram:00030c82  addi 0xa0,r13,r14
ram:00030c86  mov r14,r6
ram:00030c88  mov 0xc4988,r7
ram:00030c8e  jarl 0x000be4c6,lp
ram:00030c92  mov r10,r11
ram:00030c94  cmp r0,r11
ram:00030c96  be 0x00030cb4
ram:00030c98  mov 0x10463e7,r11
ram:00030c9e  addi 0xa0,r11,r12
ram:00030ca2  mov r12,r6
ram:00030ca4  mov 0xc4990,r7
ram:00030caa  jarl 0x000be4c6,lp
ram:00030cae  mov r10,r11
ram:00030cb0  cmp r0,r11
ram:00030cb2  bne 0x00030cba
ram:00030cb4  LAB_ram_00030cb4: mov 0x1,r28
ram:00030cb6  jr 0x00030e2e
ram:00030cba  LAB_ram_00030cba: mov 0x10463e7,r17
ram:00030cc0  addi 0xa0,r17,r10
ram:00030cc4  mov r10,r6
ram:00030cc6  mov 0xc4934,r7
ram:00030ccc  jarl 0x000be4c6,lp
ram:00030cd0  mov r10,r11
ram:00030cd2  cmp r0,r11
ram:00030cd4  be 0x00030cf2
ram:00030cd6  mov 0x10463e7,r15
ram:00030cdc  addi 0xa0,r15,r16
ram:00030ce0  mov r16,r6
ram:00030ce2  mov 0xc4992,r7
ram:00030ce8  jarl 0x000be4c6,lp
ram:00030cec  mov r10,r11
ram:00030cee  cmp r0,r11
ram:00030cf0  bne 0x00030cf8
ram:00030cf2  LAB_ram_00030cf2: mov 0x2,r28
ram:00030cf4  jr 0x00030e2e
ram:00030cf8  LAB_ram_00030cf8: mov 0x10463e7,r13
ram:00030cfe  addi 0xa0,r13,r14
ram:00030d02  mov r14,r6
ram:00030d04  mov 0xc493c,r7
ram:00030d0a  jarl 0x000be4c6,lp
ram:00030d0e  mov r10,r11
ram:00030d10  cmp r0,r11
ram:00030d12  be 0x00030d30
ram:00030d14  mov 0x10463e7,r11
ram:00030d1a  addi 0xa0,r11,r12
ram:00030d1e  mov r12,r6
ram:00030d20  mov 0xc4994,r7
ram:00030d26  jarl 0x000be4c6,lp
ram:00030d2a  mov r10,r11
ram:00030d2c  cmp r0,r11
ram:00030d2e  bne 0x00030d34
ram:00030d30  LAB_ram_00030d30: mov 0x4,r28
ram:00030d32  br 0x00030e2e
ram:00030d34  LAB_ram_00030d34: mov 0x10463e7,r17
ram:00030d3a  addi 0xa0,r17,r10
ram:00030d3e  mov r10,r6
ram:00030d40  mov 0xc4944,r7
ram:00030d46  jarl 0x000be4c6,lp
ram:00030d4a  mov r10,r11
ram:00030d4c  cmp r0,r11
ram:00030d4e  be 0x00030d6c
ram:00030d50  mov 0x10463e7,r15
ram:00030d56  addi 0xa0,r15,r16
ram:00030d5a  mov r16,r6
ram:00030d5c  mov 0xc4996,r7
ram:00030d62  jarl 0x000be4c6,lp
ram:00030d66  mov r10,r11
ram:00030d68  cmp r0,r11
ram:00030d6a  bne 0x00030d70
ram:00030d6c  LAB_ram_00030d6c: mov 0x8,r28
ram:00030d6e  br 0x00030e2e
ram:00030d70  LAB_ram_00030d70: mov 0x10463e7,r13
ram:00030d76  addi 0xa0,r13,r14
ram:00030d7a  mov r14,r6
ram:00030d7c  mov 0xc494c,r7
ram:00030d82  jarl 0x000be4c6,lp
ram:00030d86  mov r10,r11
ram:00030d88  cmp r0,r11
ram:00030d8a  be 0x00030da8
ram:00030d8c  mov 0x10463e7,r11
ram:00030d92  addi 0xa0,r11,r12
ram:00030d96  mov r12,r6
ram:00030d98  mov 0xc4998,r7
ram:00030d9e  jarl 0x000be4c6,lp
ram:00030da2  mov r10,r11
ram:00030da4  cmp r0,r11
ram:00030da6  bne 0x00030dae
ram:00030da8  LAB_ram_00030da8: movea 0x10,r0,r28
ram:00030dac  br 0x00030e2e
ram:00030dae  LAB_ram_00030dae: mov 0x10463e7,r17
ram:00030db4  addi 0xa0,r17,r10
ram:00030db8  mov r10,r6
ram:00030dba  mov 0xc4c0c,r7
ram:00030dc0  jarl 0x000be4c6,lp
ram:00030dc4  mov r10,r11
ram:00030dc6  cmp r0,r11
ram:00030dc8  be 0x00030de6
ram:00030dca  mov 0x10463e7,r15
ram:00030dd0  addi 0xa0,r15,r16
ram:00030dd4  mov r16,r6
ram:00030dd6  mov 0xc499a,r7
ram:00030ddc  jarl 0x000be4c6,lp
ram:00030de0  mov r10,r11
ram:00030de2  cmp r0,r11
ram:00030de4  bne 0x00030dec
ram:00030de6  LAB_ram_00030de6: movea 0x20,r0,r28
ram:00030dea  br 0x00030e2e
ram:00030dec  LAB_ram_00030dec: mov 0x10463e7,r13
ram:00030df2  addi 0xa0,r13,r14
ram:00030df6  mov r14,r6
ram:00030df8  mov 0xc4954,r7
ram:00030dfe  jarl 0x000be4c6,lp
ram:00030e02  mov r10,r11
ram:00030e04  cmp r0,r11
ram:00030e06  be 0x00030e24
ram:00030e08  mov 0x10463e7,r11
ram:00030e0e  addi 0xa0,r11,r12
ram:00030e12  mov r12,r6
ram:00030e14  mov 0xc499c,r7
ram:00030e1a  jarl 0x000be4c6,lp
ram:00030e1e  mov r10,r11
ram:00030e20  cmp r0,r11
ram:00030e22  bne 0x00030e2a
ram:00030e24  LAB_ram_00030e24: movea 0x40,r0,r28
ram:00030e28  br 0x00030e2e
ram:00030e2a  LAB_ram_00030e2a: movea 0xff,r0,r28
ram:00030e2e  LAB_ram_00030e2e: mov r28,r10
ram:00030e30  addi -0xff,r10,r0
ram:00030e34  bne 0x00030e3a
ram:00030e36  jr 0x00030f50
ram:00030e3a  LAB_ram_00030e3a: mov 0x0,r29
ram:00030e3c  LAB_ram_00030e3c: mov r29,r17
ram:00030e3e  sxh r17
ram:00030e40  mulhi 0x1c,r17,r16
ram:00030e44  mov 0x1046577,r14
ram:00030e4a  mov r16,r15
ram:00030e4c  add r14,r15
ram:00030e4e  ld.bu 0x0[r15],r13
ram:00030e52  cmp r0,r13
ram:00030e54  be 0x00030ec0
ram:00030e56  mov r29,r12
ram:00030e58  sxh r12
ram:00030e5a  mulhi 0x1c,r12,r11
ram:00030e5e  mov 0x1046577,r17
ram:00030e64  mov r11,r10
ram:00030e66  add r17,r10
ram:00030e68  movea 0xf,r10,r6
ram:00030e6c  mov 0x10463e7,r15
ram:00030e72  addi 0x50,r15,r16
ram:00030e76  mov r16,r7
ram:00030e78  jarl 0x000be4c6,lp
ram:00030e7c  cmp r0,r10
ram:00030e7e  bne 0x00030ec0
ram:00030e80  mov r28,r14
ram:00030e82  cmp r0,r14
ram:00030e84  be 0x00030ea8
ram:00030e86  mov r28,r13
ram:00030e88  mov r13,r12
ram:00030e8a  mov r29,r11
ram:00030e8c  sxh r11
ram:00030e8e  mulhi 0x1c,r11,r10
ram:00030e92  mov 0x1046577,r16
ram:00030e98  mov r10,r17
ram:00030e9a  add r16,r17
ram:00030e9c  ld.bu 0x1[r17],r15
ram:00030ea0  or r12,r15
ram:00030ea2  st.b r15,0x1[r17]
ram:00030ea6  br 0x00030ebe
ram:00030ea8  LAB_ram_00030ea8: mov r29,r14
ram:00030eaa  sxh r14
ram:00030eac  mulhi 0x1c,r14,r13
ram:00030eb0  mov 0x1046577,r11
ram:00030eb6  mov r13,r12
ram:00030eb8  add r11,r12
ram:00030eba  st.b r0,0x1[r12]
ram:00030ebe  LAB_ram_00030ebe: mov 0x1,r27
ram:00030ec0  LAB_ram_00030ec0: add 0x1,r29
ram:00030ec2  zxh r29
ram:00030ec4  mov r29,r10
ram:00030ec6  addi -0x22,r10,r0
ram:00030eca  bnc 0x00030e3c
ram:00030ecc  mov 0x10463e7,r16
ram:00030ed2  addi 0x50,r16,r17
ram:00030ed6  mov r17,r7
ram:00030ed8  mov 0xc4968,r6
ram:00030ede  jarl 0x000be4c6,lp
ram:00030ee2  mov r10,r11
ram:00030ee4  cmp r0,r11
ram:00030ee6  bne 0x00030f50
ram:00030ee8  mov 0x0,r29
ram:00030eea  LAB_ram_00030eea: mov r29,r15
ram:00030eec  sxh r15
ram:00030eee  mulhi 0x1c,r15,r14
ram:00030ef2  mov 0x1046577,r12
ram:00030ef8  mov r14,r13
ram:00030efa  add r12,r13
ram:00030efc  ld.bu 0x0[r13],r11
ram:00030f00  cmp r0,r11
ram:00030f02  be 0x00030f42
ram:00030f04  mov r28,r10
ram:00030f06  cmp r0,r10
ram:00030f08  be 0x00030f2c
ram:00030f0a  mov r28,r17
ram:00030f0c  mov r17,r16
ram:00030f0e  mov r29,r15
ram:00030f10  sxh r15
ram:00030f12  mulhi 0x1c,r15,r14
ram:00030f16  mov 0x1046577,r12
ram:00030f1c  mov r14,r13
ram:00030f1e  add r12,r13
ram:00030f20  ld.bu 0x1[r13],r11
ram:00030f24  or r16,r11
ram:00030f26  st.b r11,0x1[r13]
ram:00030f2a  br 0x00030f42
ram:00030f2c  LAB_ram_00030f2c: mov r29,r10
ram:00030f2e  sxh r10
ram:00030f30  mulhi 0x1c,r10,r17
ram:00030f34  mov 0x1046577,r15
ram:00030f3a  mov r17,r16
ram:00030f3c  add r15,r16
ram:00030f3e  st.b r0,0x1[r16]
ram:00030f42  LAB_ram_00030f42: add 0x1,r29
ram:00030f44  zxh r29
ram:00030f46  mov r29,r14
ram:00030f48  addi -0x22,r14,r0
ram:00030f4c  bnc 0x00030eea
ram:00030f4e  mov 0x1,r27
ram:00030f50  LAB_ram_00030f50: mov r27,r13
ram:00030f52  mov r13,r11
ram:00030f54  zxb r11
ram:00030f56  mov r11,r10
ram:00030f58  ld.w 0xc[sp],lp
ram:00030f5c  ld.w 0x0[sp],r29
ram:00030f60  ld.w 0x4[sp],r28
ram:00030f64  ld.w 0x8[sp],r27
ram:00030f68  addi 0x10,sp,sp
ram:00030f6c  jmp [lp]
*/
