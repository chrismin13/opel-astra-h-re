// FUN_ram_0002f61a @ ram:0002f61a  (1228 bytes)

bool FUN_ram_0002f61a(uint param_1,undefined4 param_2)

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
      FUN_ram_000be4b2(param_2,&DAT_ram_000c3d0e);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"EEPROM");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar2 = FUN_ram_000be4c6(param_2,"eeprom");
    bVar4 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    iVar2 = FUN_ram_000be4c6("delphi",&DAT_ram_01046437);
    if ((iVar2 == 0) || (iVar2 = FUN_ram_000be4c6(&DAT_ram_000c3cf0,&DAT_ram_01046437), iVar2 == 0))
    {
      iVar2 = FUN_ram_000be4c6("clear",&DAT_ram_01046487);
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
      iVar2 = FUN_ram_000be4c6("clear",&DAT_ram_01046437);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_ram_000be4c6(&DAT_ram_000c3cfc,&DAT_ram_01046437), iVar2 == 0)) {
        FUN_ram_0006aa82();
        shell_print("EEPROM: Default values loaded.\r\n");
        shell_print("It will take a while for dirty data to be written to EEPROM.\r\n");
        bVar4 = true;
      }
      else {
        iVar2 = FUN_ram_000be4c6("verify",&DAT_ram_01046437);
        if ((iVar2 == 0) ||
           (iVar2 = FUN_ram_000be4c6(&DAT_ram_000c3cfe,&DAT_ram_01046437), iVar2 == 0)) {
          uStack_e = 0;
          cs_post_message(0xa2,&uStack_e,1);
          bVar4 = true;
        }
        else {
          iVar2 = FUN_ram_000be4c6(&DAT_ram_000c3d30,&DAT_ram_01046437);
          if (iVar2 == 0) {
            iVar2 = FUN_ram_000be4c6("shadow",&DAT_ram_01046487);
            if (iVar2 == 0) {
              uStack_e = 1;
              cs_post_message(0xa2,&uStack_e,1);
              bVar4 = true;
            }
            else {
              iVar2 = FUN_ram_000be4c6("physical",&DAT_ram_01046487);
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
            iVar2 = FUN_ram_000be4c6(&DAT_ram_000c3d40,&DAT_ram_01046437);
            if (iVar2 == 0) {
              uStack_e = 5;
              local_d = FUN_ram_00032ca2(&DAT_ram_01046487);
              cs_post_message(0xa2,&uStack_e,1);
              bVar4 = true;
            }
            else {
              uVar3 = FUN_ram_00032ca2(&DAT_ram_01046487);
              uVar3 = uVar3 & 0xffff;
              local_d = FUN_ram_00032ca2(&DAT_ram_010464d7);
              if (uVar3 < 0x3a2) {
                iVar2 = FUN_ram_000be4c6(&DAT_ram_000c3d48,&DAT_ram_01046437);
                if ((iVar2 == 0) ||
                   (iVar2 = FUN_ram_000be4c6(&DAT_ram_000c3d00,&DAT_ram_01046437), iVar2 == 0)) {
                  if (local_d + uVar3 < 0x3a3) {
                    uVar1 = eeprom_read(uVar3,&DAT_ram_01046abf,local_d);
                    FUN_ram_000bd96e(&DAT_ram_0104692f,"(Status=%d) ",uVar1);
                    shell_print(&DAT_ram_0104692f);
                    FUN_ram_00032ac4(&DAT_ram_01046abf,local_d,uVar3);
                    bVar4 = true;
                  }
                  else {
                    shell_print("EEPROM Address+Length out of range.\r\n");
                  }
                }
                else {
                  iVar2 = FUN_ram_000be4c6("write",&DAT_ram_01046437);
                  if ((iVar2 == 0) ||
                     (iVar2 = FUN_ram_000be4c6(&DAT_ram_000c3d0c,&DAT_ram_01046437), iVar2 == 0)) {
                    iVar2 = FUN_ram_0006a756(uVar3,&local_d,1);
                    if (iVar2 == 0) {
                      shell_print("EEPROM Error Writing.\r\n");
                    }
                    else {
                      FUN_ram_000bd96e(&DAT_ram_0104692f,"EEPROM Writing Value = %d\r\n",local_d);
                      shell_print(&DAT_ram_0104692f);
                      bVar4 = true;
                    }
                  }
                  else {
                    iVar2 = FUN_ram_000be4c6("write_immediate",&DAT_ram_01046437);
                    if ((iVar2 == 0) ||
                       (iVar2 = FUN_ram_000be4c6(&DAT_ram_000c3d50,&DAT_ram_01046437), iVar2 == 0))
                    {
                      iVar2 = FUN_ram_0006a812(uVar3,&local_d,1);
                      if (iVar2 == 0) {
                        shell_print("EEPROM Error Writing.\r\n");
                      }
                      else {
                        FUN_ram_000bd96e(&DAT_ram_0104692f,
                                         "EEPROM Writing Value = %d at addr %d\r\n",local_d,uVar3);
                        shell_print(&DAT_ram_0104692f);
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
ram:0002f61a  add -0x10,sp
ram:0002f61c  st.w lp,0xc[sp]
ram:0002f620  st.w r28,0x8[sp]
ram:0002f624  st.w r29,0x4[sp]
ram:0002f628  mov r7,r11
ram:0002f62a  mov 0x0,r29
ram:0002f62c  mov r6,r10
ram:0002f62e  cmp 0x3,r10
ram:0002f630  bnc 0x0002f63e
ram:0002f632  cmp r0,r10
ram:0002f634  be 0x0002f68a
ram:0002f636  cmp 0x2,r10
ram:0002f638  be 0x0002f678
ram:0002f63a  jr 0x0002facc
ram:0002f63e  LAB_ram_0002f63e: cmp 0x4,r10
ram:0002f640  bc 0x0002f64c
ram:0002f642  be 0x0002f65e
ram:0002f644  cmp 0x5,r10
ram:0002f646  be 0x0002f708
ram:0002f648  jr 0x0002facc
ram:0002f64c  LAB_ram_0002f64c: mov r11,r6
ram:0002f64e  mov 0xc3d10,r7
ram:0002f654  jarl 0x000be4b2,lp
ram:0002f658  mov 0x1,r29
ram:0002f65a  jr 0x0002facc
ram:0002f65e  LAB_ram_0002f65e: mov r11,r6
ram:0002f660  mov 0xc3d18,r7
ram:0002f666  jarl 0x000be4c6,lp
ram:0002f66a  mov r10,r11
ram:0002f66c  cmp r0,r11
ram:0002f66e  setfe r11
ram:0002f672  mov r11,r29
ram:0002f674  jr 0x0002facc
ram:0002f678  LAB_ram_0002f678: mov r11,r6
ram:0002f67a  mov 0xc3d0e,r7
ram:0002f680  jarl 0x000be4b2,lp
ram:0002f684  mov 0x1,r29
ram:0002f686  jr 0x0002facc
ram:0002f68a  LAB_ram_0002f68a: mov 0xc3e0c,r6
ram:0002f690  jarl 0x0002efe2,lp
ram:0002f694  mov 0xc3e3c,r6
ram:0002f69a  jarl 0x0002efe2,lp
ram:0002f69e  mov 0xc3ec0,r6
ram:0002f6a4  jarl 0x0002efe2,lp
ram:0002f6a8  mov 0xc3ef4,r6
ram:0002f6ae  jarl 0x0002efe2,lp
ram:0002f6b2  mov 0xc3d54,r6
ram:0002f6b8  jarl 0x0002efe2,lp
ram:0002f6bc  mov 0xc3f30,r6
ram:0002f6c2  jarl 0x0002efe2,lp
ram:0002f6c6  mov 0xc3ddc,r6
ram:0002f6cc  jarl 0x0002efe2,lp
ram:0002f6d0  mov 0xc4050,r6
ram:0002f6d6  jarl 0x0002efe2,lp
ram:0002f6da  mov 0xc4098,r6
ram:0002f6e0  jarl 0x0002efe2,lp
ram:0002f6e4  mov 0xc3d94,r6
ram:0002f6ea  jarl 0x0002efe2,lp
ram:0002f6ee  mov 0xc3f64,r6
ram:0002f6f4  jarl 0x0002efe2,lp
ram:0002f6f8  mov 0xc3f74,r6
ram:0002f6fe  jarl 0x0002efe2,lp
ram:0002f702  mov 0x1,r29
ram:0002f704  jr 0x0002facc
ram:0002f708  LAB_ram_0002f708: mov 0x10463e7,r16
ram:0002f70e  addi 0x50,r16,r17
ram:0002f712  mov r17,r7
ram:0002f714  mov 0xc3d20,r6
ram:0002f71a  jarl 0x000be4c6,lp
ram:0002f71e  cmp r0,r10
ram:0002f720  be 0x0002f73c
ram:0002f722  mov 0x10463e7,r14
ram:0002f728  addi 0x50,r14,r15
ram:0002f72c  mov r15,r7
ram:0002f72e  mov 0xc3cf0,r6
ram:0002f734  jarl 0x000be4c6,lp
ram:0002f738  cmp r0,r10
ram:0002f73a  bne 0x0002f778
ram:0002f73c  LAB_ram_0002f73c: mov 0x10463e7,r12
ram:0002f742  addi 0xa0,r12,r13
ram:0002f746  mov r13,r7
ram:0002f748  mov 0xc3cf4,r6
ram:0002f74e  jarl 0x000be4c6,lp
ram:0002f752  cmp r0,r10
ram:0002f754  bne 0x0002f75e
ram:0002f756  mov 0x3,r11
ram:0002f758  st.b r11,0x2[sp]
ram:0002f75c  br 0x0002f764
ram:0002f75e  LAB_ram_0002f75e: mov 0x4,r10
ram:0002f760  st.b r10,0x2[sp]
ram:0002f764  LAB_ram_0002f764: movea 0xa2,r0,r6
ram:0002f768  movea 0x2,sp,r7
ram:0002f76c  mov 0x1,r8
ram:0002f76e  jarl 0x0003a250,lp
ram:0002f772  mov 0x1,r29
ram:0002f774  jr 0x0002facc
ram:0002f778  LAB_ram_0002f778: mov 0x10463e7,r16
ram:0002f77e  addi 0x50,r16,r17
ram:0002f782  mov r17,r7
ram:0002f784  mov 0xc3cf4,r6
ram:0002f78a  jarl 0x000be4c6,lp
ram:0002f78e  cmp r0,r10
ram:0002f790  be 0x0002f7ac
ram:0002f792  mov 0x10463e7,r14
ram:0002f798  addi 0x50,r14,r15
ram:0002f79c  mov r15,r7
ram:0002f79e  mov 0xc3cfc,r6
ram:0002f7a4  jarl 0x000be4c6,lp
ram:0002f7a8  cmp r0,r10
ram:0002f7aa  bne 0x0002f7ca
ram:0002f7ac  LAB_ram_0002f7ac: jarl 0x0006aa82,lp
ram:0002f7b0  mov 0xc3f88,r6
ram:0002f7b6  jarl 0x0002efe2,lp
ram:0002f7ba  mov 0xc3fac,r6
ram:0002f7c0  jarl 0x0002efe2,lp
ram:0002f7c4  mov 0x1,r29
ram:0002f7c6  jr 0x0002facc
ram:0002f7ca  LAB_ram_0002f7ca: mov 0x10463e7,r12
ram:0002f7d0  addi 0x50,r12,r13
ram:0002f7d4  mov r13,r7
ram:0002f7d6  mov 0xc3d28,r6
ram:0002f7dc  jarl 0x000be4c6,lp
ram:0002f7e0  cmp r0,r10
ram:0002f7e2  be 0x0002f7fe
ram:0002f7e4  mov 0x10463e7,r10
ram:0002f7ea  addi 0x50,r10,r11
ram:0002f7ee  mov r11,r7
ram:0002f7f0  mov 0xc3cfe,r6
ram:0002f7f6  jarl 0x000be4c6,lp
ram:0002f7fa  cmp r0,r10
ram:0002f7fc  bne 0x0002f816
ram:0002f7fe  LAB_ram_0002f7fe: st.b r0,0x2[sp]
ram:0002f802  movea 0xa2,r0,r6
ram:0002f806  movea 0x2,sp,r7
ram:0002f80a  mov 0x1,r8
ram:0002f80c  jarl 0x0003a250,lp
ram:0002f810  mov 0x1,r29
ram:0002f812  jr 0x0002facc
ram:0002f816  LAB_ram_0002f816: mov 0x10463e7,r16
ram:0002f81c  addi 0x50,r16,r17
ram:0002f820  mov r17,r7
ram:0002f822  mov 0xc3d30,r6
ram:0002f828  jarl 0x000be4c6,lp
ram:0002f82c  cmp r0,r10
ram:0002f82e  bne 0x0002f8a6
ram:0002f830  mov 0x10463e7,r14
ram:0002f836  addi 0xa0,r14,r15
ram:0002f83a  mov r15,r7
ram:0002f83c  mov 0xc3d38,r6
ram:0002f842  jarl 0x000be4c6,lp
ram:0002f846  cmp r0,r10
ram:0002f848  bne 0x0002f864
ram:0002f84a  mov 0x1,r13
ram:0002f84c  st.b r13,0x2[sp]
ram:0002f850  movea 0xa2,r0,r6
ram:0002f854  movea 0x2,sp,r7
ram:0002f858  mov 0x1,r8
ram:0002f85a  jarl 0x0003a250,lp
ram:0002f85e  mov 0x1,r29
ram:0002f860  jr 0x0002facc
ram:0002f864  LAB_ram_0002f864: mov 0x10463e7,r11
ram:0002f86a  addi 0xa0,r11,r12
ram:0002f86e  mov r12,r7
ram:0002f870  mov 0xc3fec,r6
ram:0002f876  jarl 0x000be4c6,lp
ram:0002f87a  cmp r0,r10
ram:0002f87c  bne 0x0002f898
ram:0002f87e  mov 0x2,r10
ram:0002f880  st.b r10,0x2[sp]
ram:0002f884  movea 0xa2,r0,r6
ram:0002f888  movea 0x2,sp,r7
ram:0002f88c  mov 0x1,r8
ram:0002f88e  jarl 0x0003a250,lp
ram:0002f892  mov 0x1,r29
ram:0002f894  jr 0x0002facc
ram:0002f898  LAB_ram_0002f898: mov 0xc3e7c,r6
ram:0002f89e  jarl 0x0002efe2,lp
ram:0002f8a2  jr 0x0002facc
ram:0002f8a6  LAB_ram_0002f8a6: mov 0x10463e7,r16
ram:0002f8ac  addi 0x50,r16,r17
ram:0002f8b0  mov r17,r7
ram:0002f8b2  mov 0xc3d40,r6
ram:0002f8b8  jarl 0x000be4c6,lp
ram:0002f8bc  cmp r0,r10
ram:0002f8be  bne 0x0002f8f8
ram:0002f8c0  mov 0x5,r15
ram:0002f8c2  st.b r15,0x2[sp]
ram:0002f8c6  movea 0x2,sp,r10
ram:0002f8ca  addi 0x1,r10,r29
ram:0002f8ce  mov 0x10463e7,r13
ram:0002f8d4  addi 0xa0,r13,r14
ram:0002f8d8  mov r14,r6
ram:0002f8da  jarl 0x00032ca2,lp
ram:0002f8de  zxb r10
ram:0002f8e0  st.b r10,0x0[r29]
ram:0002f8e4  movea 0xa2,r0,r6
ram:0002f8e8  movea 0x2,sp,r7
ram:0002f8ec  mov 0x1,r8
ram:0002f8ee  jarl 0x0003a250,lp
ram:0002f8f2  mov 0x1,r29
ram:0002f8f4  jr 0x0002facc
ram:0002f8f8  LAB_ram_0002f8f8: mov 0x10463e7,r11
ram:0002f8fe  addi 0xa0,r11,r12
ram:0002f902  mov r12,r6
ram:0002f904  jarl 0x00032ca2,lp
ram:0002f908  zxh r10
ram:0002f90a  mov r10,r28
ram:0002f90c  mov 0x10463e7,r17
ram:0002f912  addi 0xf0,r17,r10
ram:0002f916  mov r10,r6
ram:0002f918  jarl 0x00032ca2,lp
ram:0002f91c  zxb r10
ram:0002f91e  st.b r10,0x3[sp]
ram:0002f922  mov r28,r16
ram:0002f924  addi -0x3a2,r16,r0
ram:0002f928  bnc 0x0002f92e
ram:0002f92a  jr 0x0002fac2
ram:0002f92e  LAB_ram_0002f92e: mov 0x10463e7,r14
ram:0002f934  addi 0x50,r14,r15
ram:0002f938  mov r15,r7
ram:0002f93a  mov 0xc3d48,r6
ram:0002f940  jarl 0x000be4c6,lp
ram:0002f944  cmp r0,r10
ram:0002f946  be 0x0002f962
ram:0002f948  mov 0x10463e7,r12
ram:0002f94e  addi 0x50,r12,r13
ram:0002f952  mov r13,r7
ram:0002f954  mov 0xc3d00,r6
ram:0002f95a  jarl 0x000be4c6,lp
ram:0002f95e  cmp r0,r10
ram:0002f960  bne 0x0002f9d0
ram:0002f962  LAB_ram_0002f962: mov r28,r11
ram:0002f964  ld.bu 0x3[sp],r10
ram:0002f968  mov r10,r17
ram:0002f96a  add r11,r17
ram:0002f96c  addi -0x3a2,r17,r0
ram:0002f970  bgt 0x0002f9c2
ram:0002f972  mov r28,r16
ram:0002f974  mov r16,r6
ram:0002f976  mov 0x1046abf,r7
ram:0002f97c  ld.bu 0x3[sp],r15
ram:0002f980  mov r15,r14
ram:0002f982  mov r14,r8
ram:0002f984  jarl 0x0006aab0,lp
ram:0002f988  zxb r10
ram:0002f98a  mov r10,r13
ram:0002f98c  mov r13,r8
ram:0002f98e  mov 0x104692f,r6
ram:0002f994  mov 0xc3ff8,r7
ram:0002f99a  jarl 0x000bd96e,lp
ram:0002f99e  mov 0x104692f,r6
ram:0002f9a4  jarl 0x0002efe2,lp
ram:0002f9a8  mov 0x1046abf,r6
ram:0002f9ae  ld.bu 0x3[sp],r12
ram:0002f9b2  mov r12,r7
ram:0002f9b4  mov r28,r11
ram:0002f9b6  mov r11,r8
ram:0002f9b8  jarl 0x00032ac4,lp
ram:0002f9bc  mov 0x1,r29
ram:0002f9be  jr 0x0002facc
ram:0002f9c2  LAB_ram_0002f9c2: mov 0xc3e98,r6
ram:0002f9c8  jarl 0x0002efe2,lp
ram:0002f9cc  jr 0x0002facc
ram:0002f9d0  LAB_ram_0002f9d0: mov 0x10463e7,r17
ram:0002f9d6  addi 0x50,r17,r10
ram:0002f9da  mov r10,r7
ram:0002f9dc  mov 0xc3d04,r6
ram:0002f9e2  jarl 0x000be4c6,lp
ram:0002f9e6  cmp r0,r10
ram:0002f9e8  be 0x0002fa04
ram:0002f9ea  mov 0x10463e7,r15
ram:0002f9f0  addi 0x50,r15,r16
ram:0002f9f4  mov r16,r7
ram:0002f9f6  mov 0xc3d0c,r6
ram:0002f9fc  jarl 0x000be4c6,lp
ram:0002fa00  cmp r0,r10
ram:0002fa02  bne 0x0002fa46
ram:0002fa04  LAB_ram_0002fa04: mov r28,r14
ram:0002fa06  mov r14,r6
ram:0002fa08  movea 0x3,sp,r7
ram:0002fa0c  mov 0x1,r8
ram:0002fa0e  jarl 0x0006a756,lp
ram:0002fa12  cmp r0,r10
ram:0002fa14  be 0x0002fa3a
ram:0002fa16  ld.bu 0x3[sp],r13
ram:0002fa1a  mov r13,r8
ram:0002fa1c  mov 0x104692f,r6
ram:0002fa22  mov 0xc3df0,r7
ram:0002fa28  jarl 0x000bd96e,lp
ram:0002fa2c  mov 0x104692f,r6
ram:0002fa32  jarl 0x0002efe2,lp
ram:0002fa36  mov 0x1,r29
ram:0002fa38  br 0x0002facc
ram:0002fa3a  LAB_ram_0002fa3a: mov 0xc3db4,r6
ram:0002fa40  jarl 0x0002efe2,lp
ram:0002fa44  br 0x0002facc
ram:0002fa46  LAB_ram_0002fa46: mov 0x10463e7,r11
ram:0002fa4c  addi 0x50,r11,r12
ram:0002fa50  mov r12,r7
ram:0002fa52  mov 0xc3dcc,r6
ram:0002fa58  jarl 0x000be4c6,lp
ram:0002fa5c  cmp r0,r10
ram:0002fa5e  be 0x0002fa7c
ram:0002fa60  mov 0x10463e7,r17
ram:0002fa66  addi 0x50,r17,r10
ram:0002fa6a  mov r10,r7
ram:0002fa6c  mov 0xc3d50,r6
ram:0002fa72  jarl 0x000be4c6,lp
ram:0002fa76  mov r10,r11
ram:0002fa78  cmp r0,r11
ram:0002fa7a  bne 0x0002facc
ram:0002fa7c  LAB_ram_0002fa7c: mov r28,r16
ram:0002fa7e  mov r16,r6
ram:0002fa80  movea 0x3,sp,r7
ram:0002fa84  mov 0x1,r8
ram:0002fa86  jarl 0x0006a812,lp
ram:0002fa8a  cmp r0,r10
ram:0002fa8c  be 0x0002fab6
ram:0002fa8e  ld.bu 0x3[sp],r15
ram:0002fa92  mov r15,r8
ram:0002fa94  mov r28,r14
ram:0002fa96  mov r14,r9
ram:0002fa98  mov 0x104692f,r6
ram:0002fa9e  mov 0xc4008,r7
ram:0002faa4  jarl 0x000bd96e,lp
ram:0002faa8  mov 0x104692f,r6
ram:0002faae  jarl 0x0002efe2,lp
ram:0002fab2  mov 0x1,r29
ram:0002fab4  br 0x0002facc
ram:0002fab6  LAB_ram_0002fab6: mov 0xc3db4,r6
ram:0002fabc  jarl 0x0002efe2,lp
ram:0002fac0  br 0x0002facc
ram:0002fac2  LAB_ram_0002fac2: mov 0xc4030,r6
ram:0002fac8  jarl 0x0002efe2,lp
ram:0002facc  LAB_ram_0002facc: mov r29,r13
ram:0002face  mov r13,r11
ram:0002fad0  zxb r11
ram:0002fad2  mov r11,r10
ram:0002fad4  ld.w 0xc[sp],lp
ram:0002fad8  ld.w 0x4[sp],r29
ram:0002fadc  ld.w 0x8[sp],r28
ram:0002fae0  addi 0x10,sp,sp
ram:0002fae4  jmp [lp]
*/
