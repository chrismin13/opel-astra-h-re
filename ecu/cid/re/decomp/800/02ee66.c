// shell_cmd_eeprom @ ram:0002ee66  (1228 bytes)

/* Command EEPROM: read, write, write_immediate, fill, clear, verify, dump, delphi */

bool shell_cmd_eeprom(uint param_1,undefined4 param_2)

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
      strcpy(param_2,&DAT_ram_000bd402);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"EEPROM");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar2 = strcmp(param_2,"eeprom");
    bVar4 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    iVar2 = strcmp("delphi",&DAT_ram_010d4d1f);
    if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000bd3e4,&DAT_ram_010d4d1f), iVar2 == 0)) {
      iVar2 = strcmp("clear",&DAT_ram_010d4d6f);
      if (iVar2 == 0) {
        uStack_e = 3;
      }
      else {
        uStack_e = 4;
      }
      cs_call_subscribers(0xa2,&uStack_e,1);
      bVar4 = true;
    }
    else {
      iVar2 = strcmp("clear",&DAT_ram_010d4d1f);
      if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000bd3f0,&DAT_ram_010d4d1f), iVar2 == 0)) {
        eeprom_write_defaults();
        shell_print("EEPROM: Default values loaded.\r\n");
        shell_print("It will take a while for dirty data to be written to EEPROM.\r\n");
        bVar4 = true;
      }
      else {
        iVar2 = strcmp("verify",&DAT_ram_010d4d1f);
        if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000bd3f2,&DAT_ram_010d4d1f), iVar2 == 0)) {
          uStack_e = 0;
          cs_call_subscribers(0xa2,&uStack_e,1);
          bVar4 = true;
        }
        else {
          iVar2 = strcmp(&DAT_ram_000bd424,&DAT_ram_010d4d1f);
          if (iVar2 == 0) {
            iVar2 = strcmp("shadow",&DAT_ram_010d4d6f);
            if (iVar2 == 0) {
              uStack_e = 1;
              cs_call_subscribers(0xa2,&uStack_e,1);
              bVar4 = true;
            }
            else {
              iVar2 = strcmp("physical",&DAT_ram_010d4d6f);
              if (iVar2 == 0) {
                uStack_e = 2;
                cs_call_subscribers(0xa2,&uStack_e,1);
                bVar4 = true;
              }
              else {
                shell_print("EEPROM command illegal.\r\n");
              }
            }
          }
          else {
            iVar2 = strcmp(&DAT_ram_000bd434,&DAT_ram_010d4d1f);
            if (iVar2 == 0) {
              uStack_e = 5;
              local_d = shell_parse_number(&DAT_ram_010d4d6f);
              cs_call_subscribers(0xa2,&uStack_e,1);
              bVar4 = true;
            }
            else {
              uVar3 = shell_parse_number(&DAT_ram_010d4d6f);
              uVar3 = uVar3 & 0xffff;
              local_d = shell_parse_number(&DAT_ram_010d4dbf);
              if (uVar3 < 0x3a2) {
                iVar2 = strcmp(&DAT_ram_000bd43c,&DAT_ram_010d4d1f);
                if ((iVar2 == 0) ||
                   (iVar2 = strcmp(&DAT_ram_000bd3f4,&DAT_ram_010d4d1f), iVar2 == 0)) {
                  if (local_d + uVar3 < 0x3a3) {
                    uVar1 = eeprom_read(uVar3,&DAT_ram_010d53a7,local_d);
                    sprintf(&DAT_ram_010d5217,"(Status=%d) ",uVar1);
                    shell_print(&DAT_ram_010d5217);
                    shell_print_hexdump(&DAT_ram_010d53a7,local_d,uVar3);
                    bVar4 = true;
                  }
                  else {
                    shell_print("EEPROM Address+Length out of range.\r\n");
                  }
                }
                else {
                  iVar2 = strcmp("write",&DAT_ram_010d4d1f);
                  if ((iVar2 == 0) ||
                     (iVar2 = strcmp(&DAT_ram_000bd400,&DAT_ram_010d4d1f), iVar2 == 0)) {
                    iVar2 = eeprom_write(uVar3,&local_d,1);
                    if (iVar2 == 0) {
                      shell_print("EEPROM Error Writing.\r\n");
                    }
                    else {
                      sprintf(&DAT_ram_010d5217,"EEPROM Writing Value = %d\r\n",local_d);
                      shell_print(&DAT_ram_010d5217);
                      bVar4 = true;
                    }
                  }
                  else {
                    iVar2 = strcmp("write_immediate",&DAT_ram_010d4d1f);
                    if ((iVar2 == 0) ||
                       (iVar2 = strcmp(&DAT_ram_000bd444,&DAT_ram_010d4d1f), iVar2 == 0)) {
                      iVar2 = eeprom_write_flush(uVar3,&local_d,1);
                      if (iVar2 == 0) {
                        shell_print("EEPROM Error Writing.\r\n");
                      }
                      else {
                        sprintf(&DAT_ram_010d5217,"EEPROM Writing Value = %d at addr %d\r\n",local_d
                                ,uVar3);
                        shell_print(&DAT_ram_010d5217);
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
ram:0002ee66  add -0x10,sp
ram:0002ee68  st.w lp,0xc[sp]
ram:0002ee6c  st.w r28,0x8[sp]
ram:0002ee70  st.w r29,0x4[sp]
ram:0002ee74  mov r7,r11
ram:0002ee76  mov 0x0,r29
ram:0002ee78  mov r6,r10
ram:0002ee7a  cmp 0x3,r10
ram:0002ee7c  bnc 0x0002ee8a
ram:0002ee7e  cmp r0,r10
ram:0002ee80  be 0x0002eed6
ram:0002ee82  cmp 0x2,r10
ram:0002ee84  be 0x0002eec4
ram:0002ee86  jr 0x0002f318
ram:0002ee8a  LAB_ram_0002ee8a: cmp 0x4,r10
ram:0002ee8c  bc 0x0002ee98
ram:0002ee8e  be 0x0002eeaa
ram:0002ee90  cmp 0x5,r10
ram:0002ee92  be 0x0002ef54
ram:0002ee94  jr 0x0002f318
ram:0002ee98  LAB_ram_0002ee98: mov r11,r6
ram:0002ee9a  mov 0xbd404,r7
ram:0002eea0  jarl 0x000b8076,lp
ram:0002eea4  mov 0x1,r29
ram:0002eea6  jr 0x0002f318
ram:0002eeaa  LAB_ram_0002eeaa: mov r11,r6
ram:0002eeac  mov 0xbd40c,r7
ram:0002eeb2  jarl 0x000b808a,lp
ram:0002eeb6  mov r10,r11
ram:0002eeb8  cmp r0,r11
ram:0002eeba  setfe r11
ram:0002eebe  mov r11,r29
ram:0002eec0  jr 0x0002f318
ram:0002eec4  LAB_ram_0002eec4: mov r11,r6
ram:0002eec6  mov 0xbd402,r7
ram:0002eecc  jarl 0x000b8076,lp
ram:0002eed0  mov 0x1,r29
ram:0002eed2  jr 0x0002f318
ram:0002eed6  LAB_ram_0002eed6: mov 0xbd500,r6
ram:0002eedc  jarl 0x0002e740,lp
ram:0002eee0  mov 0xbd530,r6
ram:0002eee6  jarl 0x0002e740,lp
ram:0002eeea  mov 0xbd5b4,r6
ram:0002eef0  jarl 0x0002e740,lp
ram:0002eef4  mov 0xbd5e8,r6
ram:0002eefa  jarl 0x0002e740,lp
ram:0002eefe  mov 0xbd448,r6
ram:0002ef04  jarl 0x0002e740,lp
ram:0002ef08  mov 0xbd624,r6
ram:0002ef0e  jarl 0x0002e740,lp
ram:0002ef12  mov 0xbd4d0,r6
ram:0002ef18  jarl 0x0002e740,lp
ram:0002ef1c  mov 0xbd744,r6
ram:0002ef22  jarl 0x0002e740,lp
ram:0002ef26  mov 0xbd78c,r6
ram:0002ef2c  jarl 0x0002e740,lp
ram:0002ef30  mov 0xbd488,r6
ram:0002ef36  jarl 0x0002e740,lp
ram:0002ef3a  mov 0xbd658,r6
ram:0002ef40  jarl 0x0002e740,lp
ram:0002ef44  mov 0xbd668,r6
ram:0002ef4a  jarl 0x0002e740,lp
ram:0002ef4e  mov 0x1,r29
ram:0002ef50  jr 0x0002f318
ram:0002ef54  LAB_ram_0002ef54: mov 0x10d4ccf,r16
ram:0002ef5a  addi 0x50,r16,r17
ram:0002ef5e  mov r17,r7
ram:0002ef60  mov 0xbd414,r6
ram:0002ef66  jarl 0x000b808a,lp
ram:0002ef6a  cmp r0,r10
ram:0002ef6c  be 0x0002ef88
ram:0002ef6e  mov 0x10d4ccf,r14
ram:0002ef74  addi 0x50,r14,r15
ram:0002ef78  mov r15,r7
ram:0002ef7a  mov 0xbd3e4,r6
ram:0002ef80  jarl 0x000b808a,lp
ram:0002ef84  cmp r0,r10
ram:0002ef86  bne 0x0002efc4
ram:0002ef88  LAB_ram_0002ef88: mov 0x10d4ccf,r12
ram:0002ef8e  addi 0xa0,r12,r13
ram:0002ef92  mov r13,r7
ram:0002ef94  mov 0xbd3e8,r6
ram:0002ef9a  jarl 0x000b808a,lp
ram:0002ef9e  cmp r0,r10
ram:0002efa0  bne 0x0002efaa
ram:0002efa2  mov 0x3,r11
ram:0002efa4  st.b r11,0x2[sp]
ram:0002efa8  br 0x0002efb0
ram:0002efaa  LAB_ram_0002efaa: mov 0x4,r10
ram:0002efac  st.b r10,0x2[sp]
ram:0002efb0  LAB_ram_0002efb0: movea 0xa2,r0,r6
ram:0002efb4  movea 0x2,sp,r7
ram:0002efb8  mov 0x1,r8
ram:0002efba  jarl 0x00039a90,lp
ram:0002efbe  mov 0x1,r29
ram:0002efc0  jr 0x0002f318
ram:0002efc4  LAB_ram_0002efc4: mov 0x10d4ccf,r16
ram:0002efca  addi 0x50,r16,r17
ram:0002efce  mov r17,r7
ram:0002efd0  mov 0xbd3e8,r6
ram:0002efd6  jarl 0x000b808a,lp
ram:0002efda  cmp r0,r10
ram:0002efdc  be 0x0002eff8
ram:0002efde  mov 0x10d4ccf,r14
ram:0002efe4  addi 0x50,r14,r15
ram:0002efe8  mov r15,r7
ram:0002efea  mov 0xbd3f0,r6
ram:0002eff0  jarl 0x000b808a,lp
ram:0002eff4  cmp r0,r10
ram:0002eff6  bne 0x0002f016
ram:0002eff8  LAB_ram_0002eff8: jarl 0x0006931a,lp
ram:0002effc  mov 0xbd67c,r6
ram:0002f002  jarl 0x0002e740,lp
ram:0002f006  mov 0xbd6a0,r6
ram:0002f00c  jarl 0x0002e740,lp
ram:0002f010  mov 0x1,r29
ram:0002f012  jr 0x0002f318
ram:0002f016  LAB_ram_0002f016: mov 0x10d4ccf,r12
ram:0002f01c  addi 0x50,r12,r13
ram:0002f020  mov r13,r7
ram:0002f022  mov 0xbd41c,r6
ram:0002f028  jarl 0x000b808a,lp
ram:0002f02c  cmp r0,r10
ram:0002f02e  be 0x0002f04a
ram:0002f030  mov 0x10d4ccf,r10
ram:0002f036  addi 0x50,r10,r11
ram:0002f03a  mov r11,r7
ram:0002f03c  mov 0xbd3f2,r6
ram:0002f042  jarl 0x000b808a,lp
ram:0002f046  cmp r0,r10
ram:0002f048  bne 0x0002f062
ram:0002f04a  LAB_ram_0002f04a: st.b r0,0x2[sp]
ram:0002f04e  movea 0xa2,r0,r6
ram:0002f052  movea 0x2,sp,r7
ram:0002f056  mov 0x1,r8
ram:0002f058  jarl 0x00039a90,lp
ram:0002f05c  mov 0x1,r29
ram:0002f05e  jr 0x0002f318
ram:0002f062  LAB_ram_0002f062: mov 0x10d4ccf,r16
ram:0002f068  addi 0x50,r16,r17
ram:0002f06c  mov r17,r7
ram:0002f06e  mov 0xbd424,r6
ram:0002f074  jarl 0x000b808a,lp
ram:0002f078  cmp r0,r10
ram:0002f07a  bne 0x0002f0f2
ram:0002f07c  mov 0x10d4ccf,r14
ram:0002f082  addi 0xa0,r14,r15
ram:0002f086  mov r15,r7
ram:0002f088  mov 0xbd42c,r6
ram:0002f08e  jarl 0x000b808a,lp
ram:0002f092  cmp r0,r10
ram:0002f094  bne 0x0002f0b0
ram:0002f096  mov 0x1,r13
ram:0002f098  st.b r13,0x2[sp]
ram:0002f09c  movea 0xa2,r0,r6
ram:0002f0a0  movea 0x2,sp,r7
ram:0002f0a4  mov 0x1,r8
ram:0002f0a6  jarl 0x00039a90,lp
ram:0002f0aa  mov 0x1,r29
ram:0002f0ac  jr 0x0002f318
ram:0002f0b0  LAB_ram_0002f0b0: mov 0x10d4ccf,r11
ram:0002f0b6  addi 0xa0,r11,r12
ram:0002f0ba  mov r12,r7
ram:0002f0bc  mov 0xbd6e0,r6
ram:0002f0c2  jarl 0x000b808a,lp
ram:0002f0c6  cmp r0,r10
ram:0002f0c8  bne 0x0002f0e4
ram:0002f0ca  mov 0x2,r10
ram:0002f0cc  st.b r10,0x2[sp]
ram:0002f0d0  movea 0xa2,r0,r6
ram:0002f0d4  movea 0x2,sp,r7
ram:0002f0d8  mov 0x1,r8
ram:0002f0da  jarl 0x00039a90,lp
ram:0002f0de  mov 0x1,r29
ram:0002f0e0  jr 0x0002f318
ram:0002f0e4  LAB_ram_0002f0e4: mov 0xbd570,r6
ram:0002f0ea  jarl 0x0002e740,lp
ram:0002f0ee  jr 0x0002f318
ram:0002f0f2  LAB_ram_0002f0f2: mov 0x10d4ccf,r16
ram:0002f0f8  addi 0x50,r16,r17
ram:0002f0fc  mov r17,r7
ram:0002f0fe  mov 0xbd434,r6
ram:0002f104  jarl 0x000b808a,lp
ram:0002f108  cmp r0,r10
ram:0002f10a  bne 0x0002f144
ram:0002f10c  mov 0x5,r15
ram:0002f10e  st.b r15,0x2[sp]
ram:0002f112  movea 0x2,sp,r10
ram:0002f116  addi 0x1,r10,r29
ram:0002f11a  mov 0x10d4ccf,r13
ram:0002f120  addi 0xa0,r13,r14
ram:0002f124  mov r14,r6
ram:0002f126  jarl 0x000324ee,lp
ram:0002f12a  zxb r10
ram:0002f12c  st.b r10,0x0[r29]
ram:0002f130  movea 0xa2,r0,r6
ram:0002f134  movea 0x2,sp,r7
ram:0002f138  mov 0x1,r8
ram:0002f13a  jarl 0x00039a90,lp
ram:0002f13e  mov 0x1,r29
ram:0002f140  jr 0x0002f318
ram:0002f144  LAB_ram_0002f144: mov 0x10d4ccf,r11
ram:0002f14a  addi 0xa0,r11,r12
ram:0002f14e  mov r12,r6
ram:0002f150  jarl 0x000324ee,lp
ram:0002f154  zxh r10
ram:0002f156  mov r10,r28
ram:0002f158  mov 0x10d4ccf,r17
ram:0002f15e  addi 0xf0,r17,r10
ram:0002f162  mov r10,r6
ram:0002f164  jarl 0x000324ee,lp
ram:0002f168  zxb r10
ram:0002f16a  st.b r10,0x3[sp]
ram:0002f16e  mov r28,r16
ram:0002f170  addi -0x3a2,r16,r0
ram:0002f174  bnc 0x0002f17a
ram:0002f176  jr 0x0002f30e
ram:0002f17a  LAB_ram_0002f17a: mov 0x10d4ccf,r14
ram:0002f180  addi 0x50,r14,r15
ram:0002f184  mov r15,r7
ram:0002f186  mov 0xbd43c,r6
ram:0002f18c  jarl 0x000b808a,lp
ram:0002f190  cmp r0,r10
ram:0002f192  be 0x0002f1ae
ram:0002f194  mov 0x10d4ccf,r12
ram:0002f19a  addi 0x50,r12,r13
ram:0002f19e  mov r13,r7
ram:0002f1a0  mov 0xbd3f4,r6
ram:0002f1a6  jarl 0x000b808a,lp
ram:0002f1aa  cmp r0,r10
ram:0002f1ac  bne 0x0002f21c
ram:0002f1ae  LAB_ram_0002f1ae: mov r28,r11
ram:0002f1b0  ld.bu 0x3[sp],r10
ram:0002f1b4  mov r10,r17
ram:0002f1b6  add r11,r17
ram:0002f1b8  addi -0x3a2,r17,r0
ram:0002f1bc  bgt 0x0002f20e
ram:0002f1be  mov r28,r16
ram:0002f1c0  mov r16,r6
ram:0002f1c2  mov 0x10d53a7,r7
ram:0002f1c8  ld.bu 0x3[sp],r15
ram:0002f1cc  mov r15,r14
ram:0002f1ce  mov r14,r8
ram:0002f1d0  jarl 0x00069348,lp
ram:0002f1d4  zxb r10
ram:0002f1d6  mov r10,r13
ram:0002f1d8  mov r13,r8
ram:0002f1da  mov 0x10d5217,r6
ram:0002f1e0  mov 0xbd6ec,r7
ram:0002f1e6  jarl 0x000b7532,lp
ram:0002f1ea  mov 0x10d5217,r6
ram:0002f1f0  jarl 0x0002e740,lp
ram:0002f1f4  mov 0x10d53a7,r6
ram:0002f1fa  ld.bu 0x3[sp],r12
ram:0002f1fe  mov r12,r7
ram:0002f200  mov r28,r11
ram:0002f202  mov r11,r8
ram:0002f204  jarl 0x00032310,lp
ram:0002f208  mov 0x1,r29
ram:0002f20a  jr 0x0002f318
ram:0002f20e  LAB_ram_0002f20e: mov 0xbd58c,r6
ram:0002f214  jarl 0x0002e740,lp
ram:0002f218  jr 0x0002f318
ram:0002f21c  LAB_ram_0002f21c: mov 0x10d4ccf,r17
ram:0002f222  addi 0x50,r17,r10
ram:0002f226  mov r10,r7
ram:0002f228  mov 0xbd3f8,r6
ram:0002f22e  jarl 0x000b808a,lp
ram:0002f232  cmp r0,r10
ram:0002f234  be 0x0002f250
ram:0002f236  mov 0x10d4ccf,r15
ram:0002f23c  addi 0x50,r15,r16
ram:0002f240  mov r16,r7
ram:0002f242  mov 0xbd400,r6
ram:0002f248  jarl 0x000b808a,lp
ram:0002f24c  cmp r0,r10
ram:0002f24e  bne 0x0002f292
ram:0002f250  LAB_ram_0002f250: mov r28,r14
ram:0002f252  mov r14,r6
ram:0002f254  movea 0x3,sp,r7
ram:0002f258  mov 0x1,r8
ram:0002f25a  jarl 0x0006904e,lp
ram:0002f25e  cmp r0,r10
ram:0002f260  be 0x0002f286
ram:0002f262  ld.bu 0x3[sp],r13
ram:0002f266  mov r13,r8
ram:0002f268  mov 0x10d5217,r6
ram:0002f26e  mov 0xbd4e4,r7
ram:0002f274  jarl 0x000b7532,lp
ram:0002f278  mov 0x10d5217,r6
ram:0002f27e  jarl 0x0002e740,lp
ram:0002f282  mov 0x1,r29
ram:0002f284  br 0x0002f318
ram:0002f286  LAB_ram_0002f286: mov 0xbd4a8,r6
ram:0002f28c  jarl 0x0002e740,lp
ram:0002f290  br 0x0002f318
ram:0002f292  LAB_ram_0002f292: mov 0x10d4ccf,r11
ram:0002f298  addi 0x50,r11,r12
ram:0002f29c  mov r12,r7
ram:0002f29e  mov 0xbd4c0,r6
ram:0002f2a4  jarl 0x000b808a,lp
ram:0002f2a8  cmp r0,r10
ram:0002f2aa  be 0x0002f2c8
ram:0002f2ac  mov 0x10d4ccf,r17
ram:0002f2b2  addi 0x50,r17,r10
ram:0002f2b6  mov r10,r7
ram:0002f2b8  mov 0xbd444,r6
ram:0002f2be  jarl 0x000b808a,lp
ram:0002f2c2  mov r10,r11
ram:0002f2c4  cmp r0,r11
ram:0002f2c6  bne 0x0002f318
ram:0002f2c8  LAB_ram_0002f2c8: mov r28,r16
ram:0002f2ca  mov r16,r6
ram:0002f2cc  movea 0x3,sp,r7
ram:0002f2d0  mov 0x1,r8
ram:0002f2d2  jarl 0x0006910a,lp
ram:0002f2d6  cmp r0,r10
ram:0002f2d8  be 0x0002f302
ram:0002f2da  ld.bu 0x3[sp],r15
ram:0002f2de  mov r15,r8
ram:0002f2e0  mov r28,r14
ram:0002f2e2  mov r14,r9
ram:0002f2e4  mov 0x10d5217,r6
ram:0002f2ea  mov 0xbd6fc,r7
ram:0002f2f0  jarl 0x000b7532,lp
ram:0002f2f4  mov 0x10d5217,r6
ram:0002f2fa  jarl 0x0002e740,lp
ram:0002f2fe  mov 0x1,r29
ram:0002f300  br 0x0002f318
ram:0002f302  LAB_ram_0002f302: mov 0xbd4a8,r6
ram:0002f308  jarl 0x0002e740,lp
ram:0002f30c  br 0x0002f318
ram:0002f30e  LAB_ram_0002f30e: mov 0xbd724,r6
ram:0002f314  jarl 0x0002e740,lp
ram:0002f318  LAB_ram_0002f318: mov r29,r13
ram:0002f31a  mov r13,r11
ram:0002f31c  zxb r11
ram:0002f31e  mov r11,r10
ram:0002f320  ld.w 0xc[sp],lp
ram:0002f324  ld.w 0x4[sp],r29
ram:0002f328  ld.w 0x8[sp],r28
ram:0002f32c  addi 0x10,sp,sp
ram:0002f330  jmp [lp]
*/
