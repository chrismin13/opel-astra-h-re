// FUN_ram_0002f8bc @ ram:0002f8bc  (1228 bytes)

bool FUN_ram_0002f8bc(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uStack_e;
  byte local_d;
  
  bVar4 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("EEPROM: EEPROM cmd [addr|opt] [data|length]\r\n");
      shell_print(" cmd: verify(v), (verify eeprom programmed and page status)\r\n");
      shell_print("      clear(c), (reset eeprom to rom defaults)\r\n");
      shell_print("      fill [value], (fill entire eeprom with same value)\r\n");
      shell_print("      delphi(d) [clear], (set or clear Delphi byte in eeprom)\r\n");
      shell_print("      read(r), write(w) or write_immediate(wi)\r\n");
      shell_print("      dump [opt] \r\n");
      shell_print("            opt:  shadow, dumps eeprom shadow content to UART port \r\n");
      shell_print("                  physical, dumps eeprom physical content to UART port \r\n");
      shell_print(" addr: EEPROM address(0-959).\r\n");
      shell_print(" data: 0-255\r\n");
      shell_print(" length: 0-255\r\n");
      bVar4 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c2eb6);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"EEPROM");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar2 = FUN_ram_000bd606(param_2,"eeprom");
    bVar4 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    iVar2 = FUN_ram_000bd606("delphi",&DAT_ram_01045b0f);
    if ((iVar2 == 0) || (iVar2 = FUN_ram_000bd606(&DAT_ram_000c2e98,&DAT_ram_01045b0f), iVar2 == 0))
    {
      iVar2 = FUN_ram_000bd606("clear",&DAT_ram_01045b5f);
      if (iVar2 == 0) {
        uStack_e = 3;
      }
      else {
        uStack_e = 4;
      }
      cs_post_message(0xa2,&uStack_e,1);
      bVar4 = true;
    }
    else {
      iVar2 = FUN_ram_000bd606("clear",&DAT_ram_01045b0f);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_ram_000bd606(&DAT_ram_000c2ea4,&DAT_ram_01045b0f), iVar2 == 0)) {
        FUN_ram_0006aa02();
        shell_print("EEPROM: Default values loaded.\r\n");
        shell_print("It will take a while for dirty data to be written to EEPROM.\r\n");
        bVar4 = true;
      }
      else {
        iVar2 = FUN_ram_000bd606("verify",&DAT_ram_01045b0f);
        if ((iVar2 == 0) ||
           (iVar2 = FUN_ram_000bd606(&DAT_ram_000c2ea6,&DAT_ram_01045b0f), iVar2 == 0)) {
          uStack_e = 0;
          cs_post_message(0xa2,&uStack_e,1);
          bVar4 = true;
        }
        else {
          iVar2 = FUN_ram_000bd606(&DAT_ram_000c2ed8,&DAT_ram_01045b0f);
          if (iVar2 == 0) {
            iVar2 = FUN_ram_000bd606("shadow",&DAT_ram_01045b5f);
            if (iVar2 == 0) {
              uStack_e = 1;
              cs_post_message(0xa2,&uStack_e,1);
              bVar4 = true;
            }
            else {
              iVar2 = FUN_ram_000bd606("physical",&DAT_ram_01045b5f);
              if (iVar2 == 0) {
                uStack_e = 2;
                cs_post_message(0xa2,&uStack_e,1);
                bVar4 = true;
              }
              else {
                shell_print("EEPROM command illegal.\r\n");
              }
            }
          }
          else {
            iVar2 = FUN_ram_000bd606(&DAT_ram_000c2ee8,&DAT_ram_01045b0f);
            if (iVar2 == 0) {
              uStack_e = 5;
              local_d = FUN_ram_00032f44(&DAT_ram_01045b5f);
              cs_post_message(0xa2,&uStack_e,1);
              bVar4 = true;
            }
            else {
              uVar3 = FUN_ram_00032f44(&DAT_ram_01045b5f);
              uVar3 = uVar3 & 0xffff;
              local_d = FUN_ram_00032f44(&DAT_ram_01045baf);
              if (uVar3 < 0x3a2) {
                iVar2 = FUN_ram_000bd606(&DAT_ram_000c2ef0,&DAT_ram_01045b0f);
                if ((iVar2 == 0) ||
                   (iVar2 = FUN_ram_000bd606(&DAT_ram_000c2ea8,&DAT_ram_01045b0f), iVar2 == 0)) {
                  if (local_d + uVar3 < 0x3a3) {
                    uVar1 = eeprom_read(uVar3,&DAT_ram_01046197,local_d);
                    FUN_ram_000bcaae(&DAT_ram_01046007,"(Status=%d) ",uVar1);
                    shell_print(&DAT_ram_01046007);
                    FUN_ram_00032d66(&DAT_ram_01046197,local_d,uVar3);
                    bVar4 = true;
                  }
                  else {
                    shell_print("EEPROM Address+Length out of range.\r\n");
                  }
                }
                else {
                  iVar2 = FUN_ram_000bd606("write",&DAT_ram_01045b0f);
                  if ((iVar2 == 0) ||
                     (iVar2 = FUN_ram_000bd606(&DAT_ram_000c2eb4,&DAT_ram_01045b0f), iVar2 == 0)) {
                    iVar2 = FUN_ram_0006a736(uVar3,&local_d,1);
                    if (iVar2 == 0) {
                      shell_print("EEPROM Error Writing.\r\n");
                    }
                    else {
                      FUN_ram_000bcaae(&DAT_ram_01046007,"EEPROM Writing Value = %d\r\n",local_d);
                      shell_print(&DAT_ram_01046007);
                      bVar4 = true;
                    }
                  }
                  else {
                    iVar2 = FUN_ram_000bd606("write_immediate",&DAT_ram_01045b0f);
                    if ((iVar2 == 0) ||
                       (iVar2 = FUN_ram_000bd606(&DAT_ram_000c2ef8,&DAT_ram_01045b0f), iVar2 == 0))
                    {
                      iVar2 = FUN_ram_0006a7f2(uVar3,&local_d,1);
                      if (iVar2 == 0) {
                        shell_print("EEPROM Error Writing.\r\n");
                      }
                      else {
                        FUN_ram_000bcaae(&DAT_ram_01046007,
                                         "EEPROM Writing Value = %d at addr %d\r\n",local_d,uVar3);
                        shell_print(&DAT_ram_01046007);
                        bVar4 = true;
                      }
                    }
                  }
                }
              }
              else {
                shell_print("EEPROM Address out of range.\r\n");
              }
            }
          }
        }
      }
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0002f8bc  add -0x10,sp
ram:0002f8be  st.w lp,0xc[sp]
ram:0002f8c2  st.w r28,0x8[sp]
ram:0002f8c6  st.w r29,0x4[sp]
ram:0002f8ca  mov r7,r11
ram:0002f8cc  mov 0x0,r29
ram:0002f8ce  mov r6,r10
ram:0002f8d0  cmp 0x3,r10
ram:0002f8d2  bnc 0x0002f8e0
ram:0002f8d4  cmp r0,r10
ram:0002f8d6  be 0x0002f92c
ram:0002f8d8  cmp 0x2,r10
ram:0002f8da  be 0x0002f91a
ram:0002f8dc  jr 0x0002fd6e
ram:0002f8e0  LAB_ram_0002f8e0: cmp 0x4,r10
ram:0002f8e2  bc 0x0002f8ee
ram:0002f8e4  be 0x0002f900
ram:0002f8e6  cmp 0x5,r10
ram:0002f8e8  be 0x0002f9aa
ram:0002f8ea  jr 0x0002fd6e
ram:0002f8ee  LAB_ram_0002f8ee: mov r11,r6
ram:0002f8f0  mov 0xc2eb8,r7
ram:0002f8f6  jarl 0x000bd5f2,lp
ram:0002f8fa  mov 0x1,r29
ram:0002f8fc  jr 0x0002fd6e
ram:0002f900  LAB_ram_0002f900: mov r11,r6
ram:0002f902  mov 0xc2ec0,r7
ram:0002f908  jarl 0x000bd606,lp
ram:0002f90c  mov r10,r11
ram:0002f90e  cmp r0,r11
ram:0002f910  setfe r11
ram:0002f914  mov r11,r29
ram:0002f916  jr 0x0002fd6e
ram:0002f91a  LAB_ram_0002f91a: mov r11,r6
ram:0002f91c  mov 0xc2eb6,r7
ram:0002f922  jarl 0x000bd5f2,lp
ram:0002f926  mov 0x1,r29
ram:0002f928  jr 0x0002fd6e
ram:0002f92c  LAB_ram_0002f92c: mov 0xc2fb4,r6
ram:0002f932  jarl 0x0002f284,lp
ram:0002f936  mov 0xc2fe4,r6
ram:0002f93c  jarl 0x0002f284,lp
ram:0002f940  mov 0xc3068,r6
ram:0002f946  jarl 0x0002f284,lp
ram:0002f94a  mov 0xc309c,r6
ram:0002f950  jarl 0x0002f284,lp
ram:0002f954  mov 0xc2efc,r6
ram:0002f95a  jarl 0x0002f284,lp
ram:0002f95e  mov 0xc30d8,r6
ram:0002f964  jarl 0x0002f284,lp
ram:0002f968  mov 0xc2f84,r6
ram:0002f96e  jarl 0x0002f284,lp
ram:0002f972  mov 0xc31f8,r6
ram:0002f978  jarl 0x0002f284,lp
ram:0002f97c  mov 0xc3240,r6
ram:0002f982  jarl 0x0002f284,lp
ram:0002f986  mov 0xc2f3c,r6
ram:0002f98c  jarl 0x0002f284,lp
ram:0002f990  mov 0xc310c,r6
ram:0002f996  jarl 0x0002f284,lp
ram:0002f99a  mov 0xc311c,r6
ram:0002f9a0  jarl 0x0002f284,lp
ram:0002f9a4  mov 0x1,r29
ram:0002f9a6  jr 0x0002fd6e
ram:0002f9aa  LAB_ram_0002f9aa: mov 0x1045abf,r16
ram:0002f9b0  addi 0x50,r16,r17
ram:0002f9b4  mov r17,r7
ram:0002f9b6  mov 0xc2ec8,r6
ram:0002f9bc  jarl 0x000bd606,lp
ram:0002f9c0  cmp r0,r10
ram:0002f9c2  be 0x0002f9de
ram:0002f9c4  mov 0x1045abf,r14
ram:0002f9ca  addi 0x50,r14,r15
ram:0002f9ce  mov r15,r7
ram:0002f9d0  mov 0xc2e98,r6
ram:0002f9d6  jarl 0x000bd606,lp
ram:0002f9da  cmp r0,r10
ram:0002f9dc  bne 0x0002fa1a
ram:0002f9de  LAB_ram_0002f9de: mov 0x1045abf,r12
ram:0002f9e4  addi 0xa0,r12,r13
ram:0002f9e8  mov r13,r7
ram:0002f9ea  mov 0xc2e9c,r6
ram:0002f9f0  jarl 0x000bd606,lp
ram:0002f9f4  cmp r0,r10
ram:0002f9f6  bne 0x0002fa00
ram:0002f9f8  mov 0x3,r11
ram:0002f9fa  st.b r11,0x2[sp]
ram:0002f9fe  br 0x0002fa06
ram:0002fa00  LAB_ram_0002fa00: mov 0x4,r10
ram:0002fa02  st.b r10,0x2[sp]
ram:0002fa06  LAB_ram_0002fa06: movea 0xa2,r0,r6
ram:0002fa0a  movea 0x2,sp,r7
ram:0002fa0e  mov 0x1,r8
ram:0002fa10  jarl 0x0003a4e6,lp
ram:0002fa14  mov 0x1,r29
ram:0002fa16  jr 0x0002fd6e
ram:0002fa1a  LAB_ram_0002fa1a: mov 0x1045abf,r16
ram:0002fa20  addi 0x50,r16,r17
ram:0002fa24  mov r17,r7
ram:0002fa26  mov 0xc2e9c,r6
ram:0002fa2c  jarl 0x000bd606,lp
ram:0002fa30  cmp r0,r10
ram:0002fa32  be 0x0002fa4e
ram:0002fa34  mov 0x1045abf,r14
ram:0002fa3a  addi 0x50,r14,r15
ram:0002fa3e  mov r15,r7
ram:0002fa40  mov 0xc2ea4,r6
ram:0002fa46  jarl 0x000bd606,lp
ram:0002fa4a  cmp r0,r10
ram:0002fa4c  bne 0x0002fa6c
ram:0002fa4e  LAB_ram_0002fa4e: jarl 0x0006aa02,lp
ram:0002fa52  mov 0xc3130,r6
ram:0002fa58  jarl 0x0002f284,lp
ram:0002fa5c  mov 0xc3154,r6
ram:0002fa62  jarl 0x0002f284,lp
ram:0002fa66  mov 0x1,r29
ram:0002fa68  jr 0x0002fd6e
ram:0002fa6c  LAB_ram_0002fa6c: mov 0x1045abf,r12
ram:0002fa72  addi 0x50,r12,r13
ram:0002fa76  mov r13,r7
ram:0002fa78  mov 0xc2ed0,r6
ram:0002fa7e  jarl 0x000bd606,lp
ram:0002fa82  cmp r0,r10
ram:0002fa84  be 0x0002faa0
ram:0002fa86  mov 0x1045abf,r10
ram:0002fa8c  addi 0x50,r10,r11
ram:0002fa90  mov r11,r7
ram:0002fa92  mov 0xc2ea6,r6
ram:0002fa98  jarl 0x000bd606,lp
ram:0002fa9c  cmp r0,r10
ram:0002fa9e  bne 0x0002fab8
ram:0002faa0  LAB_ram_0002faa0: st.b r0,0x2[sp]
ram:0002faa4  movea 0xa2,r0,r6
ram:0002faa8  movea 0x2,sp,r7
ram:0002faac  mov 0x1,r8
ram:0002faae  jarl 0x0003a4e6,lp
ram:0002fab2  mov 0x1,r29
ram:0002fab4  jr 0x0002fd6e
ram:0002fab8  LAB_ram_0002fab8: mov 0x1045abf,r16
ram:0002fabe  addi 0x50,r16,r17
ram:0002fac2  mov r17,r7
ram:0002fac4  mov 0xc2ed8,r6
ram:0002faca  jarl 0x000bd606,lp
ram:0002face  cmp r0,r10
ram:0002fad0  bne 0x0002fb48
ram:0002fad2  mov 0x1045abf,r14
ram:0002fad8  addi 0xa0,r14,r15
ram:0002fadc  mov r15,r7
ram:0002fade  mov 0xc2ee0,r6
ram:0002fae4  jarl 0x000bd606,lp
ram:0002fae8  cmp r0,r10
ram:0002faea  bne 0x0002fb06
ram:0002faec  mov 0x1,r13
ram:0002faee  st.b r13,0x2[sp]
ram:0002faf2  movea 0xa2,r0,r6
ram:0002faf6  movea 0x2,sp,r7
ram:0002fafa  mov 0x1,r8
ram:0002fafc  jarl 0x0003a4e6,lp
ram:0002fb00  mov 0x1,r29
ram:0002fb02  jr 0x0002fd6e
ram:0002fb06  LAB_ram_0002fb06: mov 0x1045abf,r11
ram:0002fb0c  addi 0xa0,r11,r12
ram:0002fb10  mov r12,r7
ram:0002fb12  mov 0xc3194,r6
ram:0002fb18  jarl 0x000bd606,lp
ram:0002fb1c  cmp r0,r10
ram:0002fb1e  bne 0x0002fb3a
ram:0002fb20  mov 0x2,r10
ram:0002fb22  st.b r10,0x2[sp]
ram:0002fb26  movea 0xa2,r0,r6
ram:0002fb2a  movea 0x2,sp,r7
ram:0002fb2e  mov 0x1,r8
ram:0002fb30  jarl 0x0003a4e6,lp
ram:0002fb34  mov 0x1,r29
ram:0002fb36  jr 0x0002fd6e
ram:0002fb3a  LAB_ram_0002fb3a: mov 0xc3024,r6
ram:0002fb40  jarl 0x0002f284,lp
ram:0002fb44  jr 0x0002fd6e
ram:0002fb48  LAB_ram_0002fb48: mov 0x1045abf,r16
ram:0002fb4e  addi 0x50,r16,r17
ram:0002fb52  mov r17,r7
ram:0002fb54  mov 0xc2ee8,r6
ram:0002fb5a  jarl 0x000bd606,lp
ram:0002fb5e  cmp r0,r10
ram:0002fb60  bne 0x0002fb9a
ram:0002fb62  mov 0x5,r15
ram:0002fb64  st.b r15,0x2[sp]
ram:0002fb68  movea 0x2,sp,r10
ram:0002fb6c  addi 0x1,r10,r29
ram:0002fb70  mov 0x1045abf,r13
ram:0002fb76  addi 0xa0,r13,r14
ram:0002fb7a  mov r14,r6
ram:0002fb7c  jarl 0x00032f44,lp
ram:0002fb80  zxb r10
ram:0002fb82  st.b r10,0x0[r29]
ram:0002fb86  movea 0xa2,r0,r6
ram:0002fb8a  movea 0x2,sp,r7
ram:0002fb8e  mov 0x1,r8
ram:0002fb90  jarl 0x0003a4e6,lp
ram:0002fb94  mov 0x1,r29
ram:0002fb96  jr 0x0002fd6e
ram:0002fb9a  LAB_ram_0002fb9a: mov 0x1045abf,r11
ram:0002fba0  addi 0xa0,r11,r12
ram:0002fba4  mov r12,r6
ram:0002fba6  jarl 0x00032f44,lp
ram:0002fbaa  zxh r10
ram:0002fbac  mov r10,r28
ram:0002fbae  mov 0x1045abf,r17
ram:0002fbb4  addi 0xf0,r17,r10
ram:0002fbb8  mov r10,r6
ram:0002fbba  jarl 0x00032f44,lp
ram:0002fbbe  zxb r10
ram:0002fbc0  st.b r10,0x3[sp]
ram:0002fbc4  mov r28,r16
ram:0002fbc6  addi -0x3a2,r16,r0
ram:0002fbca  bnc 0x0002fbd0
ram:0002fbcc  jr 0x0002fd64
ram:0002fbd0  LAB_ram_0002fbd0: mov 0x1045abf,r14
ram:0002fbd6  addi 0x50,r14,r15
ram:0002fbda  mov r15,r7
ram:0002fbdc  mov 0xc2ef0,r6
ram:0002fbe2  jarl 0x000bd606,lp
ram:0002fbe6  cmp r0,r10
ram:0002fbe8  be 0x0002fc04
ram:0002fbea  mov 0x1045abf,r12
ram:0002fbf0  addi 0x50,r12,r13
ram:0002fbf4  mov r13,r7
ram:0002fbf6  mov 0xc2ea8,r6
ram:0002fbfc  jarl 0x000bd606,lp
ram:0002fc00  cmp r0,r10
ram:0002fc02  bne 0x0002fc72
ram:0002fc04  LAB_ram_0002fc04: mov r28,r11
ram:0002fc06  ld.bu 0x3[sp],r10
ram:0002fc0a  mov r10,r17
ram:0002fc0c  add r11,r17
ram:0002fc0e  addi -0x3a2,r17,r0
ram:0002fc12  bgt 0x0002fc64
ram:0002fc14  mov r28,r16
ram:0002fc16  mov r16,r6
ram:0002fc18  mov 0x1046197,r7
ram:0002fc1e  ld.bu 0x3[sp],r15
ram:0002fc22  mov r15,r14
ram:0002fc24  mov r14,r8
ram:0002fc26  jarl 0x0006aa30,lp
ram:0002fc2a  zxb r10
ram:0002fc2c  mov r10,r13
ram:0002fc2e  mov r13,r8
ram:0002fc30  mov 0x1046007,r6
ram:0002fc36  mov 0xc31a0,r7
ram:0002fc3c  jarl 0x000bcaae,lp
ram:0002fc40  mov 0x1046007,r6
ram:0002fc46  jarl 0x0002f284,lp
ram:0002fc4a  mov 0x1046197,r6
ram:0002fc50  ld.bu 0x3[sp],r12
ram:0002fc54  mov r12,r7
ram:0002fc56  mov r28,r11
ram:0002fc58  mov r11,r8
ram:0002fc5a  jarl 0x00032d66,lp
ram:0002fc5e  mov 0x1,r29
ram:0002fc60  jr 0x0002fd6e
ram:0002fc64  LAB_ram_0002fc64: mov 0xc3040,r6
ram:0002fc6a  jarl 0x0002f284,lp
ram:0002fc6e  jr 0x0002fd6e
ram:0002fc72  LAB_ram_0002fc72: mov 0x1045abf,r17
ram:0002fc78  addi 0x50,r17,r10
ram:0002fc7c  mov r10,r7
ram:0002fc7e  mov 0xc2eac,r6
ram:0002fc84  jarl 0x000bd606,lp
ram:0002fc88  cmp r0,r10
ram:0002fc8a  be 0x0002fca6
ram:0002fc8c  mov 0x1045abf,r15
ram:0002fc92  addi 0x50,r15,r16
ram:0002fc96  mov r16,r7
ram:0002fc98  mov 0xc2eb4,r6
ram:0002fc9e  jarl 0x000bd606,lp
ram:0002fca2  cmp r0,r10
ram:0002fca4  bne 0x0002fce8
ram:0002fca6  LAB_ram_0002fca6: mov r28,r14
ram:0002fca8  mov r14,r6
ram:0002fcaa  movea 0x3,sp,r7
ram:0002fcae  mov 0x1,r8
ram:0002fcb0  jarl 0x0006a736,lp
ram:0002fcb4  cmp r0,r10
ram:0002fcb6  be 0x0002fcdc
ram:0002fcb8  ld.bu 0x3[sp],r13
ram:0002fcbc  mov r13,r8
ram:0002fcbe  mov 0x1046007,r6
ram:0002fcc4  mov 0xc2f98,r7
ram:0002fcca  jarl 0x000bcaae,lp
ram:0002fcce  mov 0x1046007,r6
ram:0002fcd4  jarl 0x0002f284,lp
ram:0002fcd8  mov 0x1,r29
ram:0002fcda  br 0x0002fd6e
ram:0002fcdc  LAB_ram_0002fcdc: mov 0xc2f5c,r6
ram:0002fce2  jarl 0x0002f284,lp
ram:0002fce6  br 0x0002fd6e
ram:0002fce8  LAB_ram_0002fce8: mov 0x1045abf,r11
ram:0002fcee  addi 0x50,r11,r12
ram:0002fcf2  mov r12,r7
ram:0002fcf4  mov 0xc2f74,r6
ram:0002fcfa  jarl 0x000bd606,lp
ram:0002fcfe  cmp r0,r10
ram:0002fd00  be 0x0002fd1e
ram:0002fd02  mov 0x1045abf,r17
ram:0002fd08  addi 0x50,r17,r10
ram:0002fd0c  mov r10,r7
ram:0002fd0e  mov 0xc2ef8,r6
ram:0002fd14  jarl 0x000bd606,lp
ram:0002fd18  mov r10,r11
ram:0002fd1a  cmp r0,r11
ram:0002fd1c  bne 0x0002fd6e
ram:0002fd1e  LAB_ram_0002fd1e: mov r28,r16
ram:0002fd20  mov r16,r6
ram:0002fd22  movea 0x3,sp,r7
ram:0002fd26  mov 0x1,r8
ram:0002fd28  jarl 0x0006a7f2,lp
ram:0002fd2c  cmp r0,r10
ram:0002fd2e  be 0x0002fd58
ram:0002fd30  ld.bu 0x3[sp],r15
ram:0002fd34  mov r15,r8
ram:0002fd36  mov r28,r14
ram:0002fd38  mov r14,r9
ram:0002fd3a  mov 0x1046007,r6
ram:0002fd40  mov 0xc31b0,r7
ram:0002fd46  jarl 0x000bcaae,lp
ram:0002fd4a  mov 0x1046007,r6
ram:0002fd50  jarl 0x0002f284,lp
ram:0002fd54  mov 0x1,r29
ram:0002fd56  br 0x0002fd6e
ram:0002fd58  LAB_ram_0002fd58: mov 0xc2f5c,r6
ram:0002fd5e  jarl 0x0002f284,lp
ram:0002fd62  br 0x0002fd6e
ram:0002fd64  LAB_ram_0002fd64: mov 0xc31d8,r6
ram:0002fd6a  jarl 0x0002f284,lp
ram:0002fd6e  LAB_ram_0002fd6e: mov r29,r13
ram:0002fd70  mov r13,r11
ram:0002fd72  zxb r11
ram:0002fd74  mov r11,r10
ram:0002fd76  ld.w 0xc[sp],lp
ram:0002fd7a  ld.w 0x4[sp],r29
ram:0002fd7e  ld.w 0x8[sp],r28
ram:0002fd82  addi 0x10,sp,sp
ram:0002fd86  jmp [lp]
*/
