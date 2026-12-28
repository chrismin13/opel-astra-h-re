// shell_cmd_eeprom @ ram:0002ee78  (1228 bytes)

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
      strcpy(param_2,&DAT_ram_000be2ce);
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
    iVar2 = strcmp("delphi",&DAT_ram_010d5647);
    if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000be2b0,&DAT_ram_010d5647), iVar2 == 0)) {
      iVar2 = strcmp("clear",&DAT_ram_010d5697);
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
      iVar2 = strcmp("clear",&DAT_ram_010d5647);
      if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000be2bc,&DAT_ram_010d5647), iVar2 == 0)) {
        eeprom_write_defaults();
        shell_print("EEPROM: Default values loaded.\r\n");
        shell_print("It will take a while for dirty data to be written to EEPROM.\r\n");
        bVar4 = true;
      }
      else {
        iVar2 = strcmp("verify",&DAT_ram_010d5647);
        if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000be2be,&DAT_ram_010d5647), iVar2 == 0)) {
          uStack_e = 0;
          cs_call_subscribers(0xa2,&uStack_e,1);
          bVar4 = true;
        }
        else {
          iVar2 = strcmp(&DAT_ram_000be2f0,&DAT_ram_010d5647);
          if (iVar2 == 0) {
            iVar2 = strcmp("shadow",&DAT_ram_010d5697);
            if (iVar2 == 0) {
              uStack_e = 1;
              cs_call_subscribers(0xa2,&uStack_e,1);
              bVar4 = true;
            }
            else {
              iVar2 = strcmp("physical",&DAT_ram_010d5697);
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
            iVar2 = strcmp(&DAT_ram_000be300,&DAT_ram_010d5647);
            if (iVar2 == 0) {
              uStack_e = 5;
              local_d = shell_parse_number(&DAT_ram_010d5697);
              cs_call_subscribers(0xa2,&uStack_e,1);
              bVar4 = true;
            }
            else {
              uVar3 = shell_parse_number(&DAT_ram_010d5697);
              uVar3 = uVar3 & 0xffff;
              local_d = shell_parse_number(&DAT_ram_010d56e7);
              if (uVar3 < 0x3a2) {
                iVar2 = strcmp(&DAT_ram_000be308,&DAT_ram_010d5647);
                if ((iVar2 == 0) ||
                   (iVar2 = strcmp(&DAT_ram_000be2c0,&DAT_ram_010d5647), iVar2 == 0)) {
                  if (local_d + uVar3 < 0x3a3) {
                    uVar1 = eeprom_read(uVar3,&DAT_ram_010d5ccf,local_d);
                    sprintf(&DAT_ram_010d5b3f,"(Status=%d) ",uVar1);
                    shell_print(&DAT_ram_010d5b3f);
                    shell_print_hexdump(&DAT_ram_010d5ccf,local_d,uVar3);
                    bVar4 = true;
                  }
                  else {
                    shell_print("EEPROM Address+Length out of range.\r\n");
                  }
                }
                else {
                  iVar2 = strcmp("write",&DAT_ram_010d5647);
                  if ((iVar2 == 0) ||
                     (iVar2 = strcmp(&DAT_ram_000be2cc,&DAT_ram_010d5647), iVar2 == 0)) {
                    iVar2 = eeprom_write(uVar3,&local_d,1);
                    if (iVar2 == 0) {
                      shell_print("EEPROM Error Writing.\r\n");
                    }
                    else {
                      sprintf(&DAT_ram_010d5b3f,"EEPROM Writing Value = %d\r\n",local_d);
                      shell_print(&DAT_ram_010d5b3f);
                      bVar4 = true;
                    }
                  }
                  else {
                    iVar2 = strcmp("write_immediate",&DAT_ram_010d5647);
                    if ((iVar2 == 0) ||
                       (iVar2 = strcmp(&DAT_ram_000be310,&DAT_ram_010d5647), iVar2 == 0)) {
                      iVar2 = eeprom_write_flush(uVar3,&local_d,1);
                      if (iVar2 == 0) {
                        shell_print("EEPROM Error Writing.\r\n");
                      }
                      else {
                        sprintf(&DAT_ram_010d5b3f,"EEPROM Writing Value = %d at addr %d\r\n",local_d
                                ,uVar3);
                        shell_print(&DAT_ram_010d5b3f);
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
ram:0002ee78  add -0x10,sp
ram:0002ee7a  st.w lp,0xc[sp]
ram:0002ee7e  st.w r28,0x8[sp]
ram:0002ee82  st.w r29,0x4[sp]
ram:0002ee86  mov r7,r11
ram:0002ee88  mov 0x0,r29
ram:0002ee8a  mov r6,r10
ram:0002ee8c  cmp 0x3,r10
ram:0002ee8e  bnc 0x0002ee9c
ram:0002ee90  cmp r0,r10
ram:0002ee92  be 0x0002eee8
ram:0002ee94  cmp 0x2,r10
ram:0002ee96  be 0x0002eed6
ram:0002ee98  jr 0x0002f32a
ram:0002ee9c  LAB_ram_0002ee9c: cmp 0x4,r10
ram:0002ee9e  bc 0x0002eeaa
ram:0002eea0  be 0x0002eebc
ram:0002eea2  cmp 0x5,r10
ram:0002eea4  be 0x0002ef66
ram:0002eea6  jr 0x0002f32a
ram:0002eeaa  LAB_ram_0002eeaa: mov r11,r6
ram:0002eeac  mov 0xbe2d0,r7
ram:0002eeb2  jarl 0x000b8f26,lp
ram:0002eeb6  mov 0x1,r29
ram:0002eeb8  jr 0x0002f32a
ram:0002eebc  LAB_ram_0002eebc: mov r11,r6
ram:0002eebe  mov 0xbe2d8,r7
ram:0002eec4  jarl 0x000b8f3a,lp
ram:0002eec8  mov r10,r11
ram:0002eeca  cmp r0,r11
ram:0002eecc  setfe r11
ram:0002eed0  mov r11,r29
ram:0002eed2  jr 0x0002f32a
ram:0002eed6  LAB_ram_0002eed6: mov r11,r6
ram:0002eed8  mov 0xbe2ce,r7
ram:0002eede  jarl 0x000b8f26,lp
ram:0002eee2  mov 0x1,r29
ram:0002eee4  jr 0x0002f32a
ram:0002eee8  LAB_ram_0002eee8: mov 0xbe3cc,r6
ram:0002eeee  jarl 0x0002e752,lp
ram:0002eef2  mov 0xbe3fc,r6
ram:0002eef8  jarl 0x0002e752,lp
ram:0002eefc  mov 0xbe480,r6
ram:0002ef02  jarl 0x0002e752,lp
ram:0002ef06  mov 0xbe4b4,r6
ram:0002ef0c  jarl 0x0002e752,lp
ram:0002ef10  mov 0xbe314,r6
ram:0002ef16  jarl 0x0002e752,lp
ram:0002ef1a  mov 0xbe4f0,r6
ram:0002ef20  jarl 0x0002e752,lp
ram:0002ef24  mov 0xbe39c,r6
ram:0002ef2a  jarl 0x0002e752,lp
ram:0002ef2e  mov 0xbe610,r6
ram:0002ef34  jarl 0x0002e752,lp
ram:0002ef38  mov 0xbe658,r6
ram:0002ef3e  jarl 0x0002e752,lp
ram:0002ef42  mov 0xbe354,r6
ram:0002ef48  jarl 0x0002e752,lp
ram:0002ef4c  mov 0xbe524,r6
ram:0002ef52  jarl 0x0002e752,lp
ram:0002ef56  mov 0xbe534,r6
ram:0002ef5c  jarl 0x0002e752,lp
ram:0002ef60  mov 0x1,r29
ram:0002ef62  jr 0x0002f32a
ram:0002ef66  LAB_ram_0002ef66: mov 0x10d55f7,r16
ram:0002ef6c  addi 0x50,r16,r17
ram:0002ef70  mov r17,r7
ram:0002ef72  mov 0xbe2e0,r6
ram:0002ef78  jarl 0x000b8f3a,lp
ram:0002ef7c  cmp r0,r10
ram:0002ef7e  be 0x0002ef9a
ram:0002ef80  mov 0x10d55f7,r14
ram:0002ef86  addi 0x50,r14,r15
ram:0002ef8a  mov r15,r7
ram:0002ef8c  mov 0xbe2b0,r6
ram:0002ef92  jarl 0x000b8f3a,lp
ram:0002ef96  cmp r0,r10
ram:0002ef98  bne 0x0002efd6
ram:0002ef9a  LAB_ram_0002ef9a: mov 0x10d55f7,r12
ram:0002efa0  addi 0xa0,r12,r13
ram:0002efa4  mov r13,r7
ram:0002efa6  mov 0xbe2b4,r6
ram:0002efac  jarl 0x000b8f3a,lp
ram:0002efb0  cmp r0,r10
ram:0002efb2  bne 0x0002efbc
ram:0002efb4  mov 0x3,r11
ram:0002efb6  st.b r11,0x2[sp]
ram:0002efba  br 0x0002efc2
ram:0002efbc  LAB_ram_0002efbc: mov 0x4,r10
ram:0002efbe  st.b r10,0x2[sp]
ram:0002efc2  LAB_ram_0002efc2: movea 0xa2,r0,r6
ram:0002efc6  movea 0x2,sp,r7
ram:0002efca  mov 0x1,r8
ram:0002efcc  jarl 0x00039aae,lp
ram:0002efd0  mov 0x1,r29
ram:0002efd2  jr 0x0002f32a
ram:0002efd6  LAB_ram_0002efd6: mov 0x10d55f7,r16
ram:0002efdc  addi 0x50,r16,r17
ram:0002efe0  mov r17,r7
ram:0002efe2  mov 0xbe2b4,r6
ram:0002efe8  jarl 0x000b8f3a,lp
ram:0002efec  cmp r0,r10
ram:0002efee  be 0x0002f00a
ram:0002eff0  mov 0x10d55f7,r14
ram:0002eff6  addi 0x50,r14,r15
ram:0002effa  mov r15,r7
ram:0002effc  mov 0xbe2bc,r6
ram:0002f002  jarl 0x000b8f3a,lp
ram:0002f006  cmp r0,r10
ram:0002f008  bne 0x0002f028
ram:0002f00a  LAB_ram_0002f00a: jarl 0x00069482,lp
ram:0002f00e  mov 0xbe548,r6
ram:0002f014  jarl 0x0002e752,lp
ram:0002f018  mov 0xbe56c,r6
ram:0002f01e  jarl 0x0002e752,lp
ram:0002f022  mov 0x1,r29
ram:0002f024  jr 0x0002f32a
ram:0002f028  LAB_ram_0002f028: mov 0x10d55f7,r12
ram:0002f02e  addi 0x50,r12,r13
ram:0002f032  mov r13,r7
ram:0002f034  mov 0xbe2e8,r6
ram:0002f03a  jarl 0x000b8f3a,lp
ram:0002f03e  cmp r0,r10
ram:0002f040  be 0x0002f05c
ram:0002f042  mov 0x10d55f7,r10
ram:0002f048  addi 0x50,r10,r11
ram:0002f04c  mov r11,r7
ram:0002f04e  mov 0xbe2be,r6
ram:0002f054  jarl 0x000b8f3a,lp
ram:0002f058  cmp r0,r10
ram:0002f05a  bne 0x0002f074
ram:0002f05c  LAB_ram_0002f05c: st.b r0,0x2[sp]
ram:0002f060  movea 0xa2,r0,r6
ram:0002f064  movea 0x2,sp,r7
ram:0002f068  mov 0x1,r8
ram:0002f06a  jarl 0x00039aae,lp
ram:0002f06e  mov 0x1,r29
ram:0002f070  jr 0x0002f32a
ram:0002f074  LAB_ram_0002f074: mov 0x10d55f7,r16
ram:0002f07a  addi 0x50,r16,r17
ram:0002f07e  mov r17,r7
ram:0002f080  mov 0xbe2f0,r6
ram:0002f086  jarl 0x000b8f3a,lp
ram:0002f08a  cmp r0,r10
ram:0002f08c  bne 0x0002f104
ram:0002f08e  mov 0x10d55f7,r14
ram:0002f094  addi 0xa0,r14,r15
ram:0002f098  mov r15,r7
ram:0002f09a  mov 0xbe2f8,r6
ram:0002f0a0  jarl 0x000b8f3a,lp
ram:0002f0a4  cmp r0,r10
ram:0002f0a6  bne 0x0002f0c2
ram:0002f0a8  mov 0x1,r13
ram:0002f0aa  st.b r13,0x2[sp]
ram:0002f0ae  movea 0xa2,r0,r6
ram:0002f0b2  movea 0x2,sp,r7
ram:0002f0b6  mov 0x1,r8
ram:0002f0b8  jarl 0x00039aae,lp
ram:0002f0bc  mov 0x1,r29
ram:0002f0be  jr 0x0002f32a
ram:0002f0c2  LAB_ram_0002f0c2: mov 0x10d55f7,r11
ram:0002f0c8  addi 0xa0,r11,r12
ram:0002f0cc  mov r12,r7
ram:0002f0ce  mov 0xbe5ac,r6
ram:0002f0d4  jarl 0x000b8f3a,lp
ram:0002f0d8  cmp r0,r10
ram:0002f0da  bne 0x0002f0f6
ram:0002f0dc  mov 0x2,r10
ram:0002f0de  st.b r10,0x2[sp]
ram:0002f0e2  movea 0xa2,r0,r6
ram:0002f0e6  movea 0x2,sp,r7
ram:0002f0ea  mov 0x1,r8
ram:0002f0ec  jarl 0x00039aae,lp
ram:0002f0f0  mov 0x1,r29
ram:0002f0f2  jr 0x0002f32a
ram:0002f0f6  LAB_ram_0002f0f6: mov 0xbe43c,r6
ram:0002f0fc  jarl 0x0002e752,lp
ram:0002f100  jr 0x0002f32a
ram:0002f104  LAB_ram_0002f104: mov 0x10d55f7,r16
ram:0002f10a  addi 0x50,r16,r17
ram:0002f10e  mov r17,r7
ram:0002f110  mov 0xbe300,r6
ram:0002f116  jarl 0x000b8f3a,lp
ram:0002f11a  cmp r0,r10
ram:0002f11c  bne 0x0002f156
ram:0002f11e  mov 0x5,r15
ram:0002f120  st.b r15,0x2[sp]
ram:0002f124  movea 0x2,sp,r10
ram:0002f128  addi 0x1,r10,r29
ram:0002f12c  mov 0x10d55f7,r13
ram:0002f132  addi 0xa0,r13,r14
ram:0002f136  mov r14,r6
ram:0002f138  jarl 0x00032500,lp
ram:0002f13c  zxb r10
ram:0002f13e  st.b r10,0x0[r29]
ram:0002f142  movea 0xa2,r0,r6
ram:0002f146  movea 0x2,sp,r7
ram:0002f14a  mov 0x1,r8
ram:0002f14c  jarl 0x00039aae,lp
ram:0002f150  mov 0x1,r29
ram:0002f152  jr 0x0002f32a
ram:0002f156  LAB_ram_0002f156: mov 0x10d55f7,r11
ram:0002f15c  addi 0xa0,r11,r12
ram:0002f160  mov r12,r6
ram:0002f162  jarl 0x00032500,lp
ram:0002f166  zxh r10
ram:0002f168  mov r10,r28
ram:0002f16a  mov 0x10d55f7,r17
ram:0002f170  addi 0xf0,r17,r10
ram:0002f174  mov r10,r6
ram:0002f176  jarl 0x00032500,lp
ram:0002f17a  zxb r10
ram:0002f17c  st.b r10,0x3[sp]
ram:0002f180  mov r28,r16
ram:0002f182  addi -0x3a2,r16,r0
ram:0002f186  bnc 0x0002f18c
ram:0002f188  jr 0x0002f320
ram:0002f18c  LAB_ram_0002f18c: mov 0x10d55f7,r14
ram:0002f192  addi 0x50,r14,r15
ram:0002f196  mov r15,r7
ram:0002f198  mov 0xbe308,r6
ram:0002f19e  jarl 0x000b8f3a,lp
ram:0002f1a2  cmp r0,r10
ram:0002f1a4  be 0x0002f1c0
ram:0002f1a6  mov 0x10d55f7,r12
ram:0002f1ac  addi 0x50,r12,r13
ram:0002f1b0  mov r13,r7
ram:0002f1b2  mov 0xbe2c0,r6
ram:0002f1b8  jarl 0x000b8f3a,lp
ram:0002f1bc  cmp r0,r10
ram:0002f1be  bne 0x0002f22e
ram:0002f1c0  LAB_ram_0002f1c0: mov r28,r11
ram:0002f1c2  ld.bu 0x3[sp],r10
ram:0002f1c6  mov r10,r17
ram:0002f1c8  add r11,r17
ram:0002f1ca  addi -0x3a2,r17,r0
ram:0002f1ce  bgt 0x0002f220
ram:0002f1d0  mov r28,r16
ram:0002f1d2  mov r16,r6
ram:0002f1d4  mov 0x10d5ccf,r7
ram:0002f1da  ld.bu 0x3[sp],r15
ram:0002f1de  mov r15,r14
ram:0002f1e0  mov r14,r8
ram:0002f1e2  jarl 0x000694b0,lp
ram:0002f1e6  zxb r10
ram:0002f1e8  mov r10,r13
ram:0002f1ea  mov r13,r8
ram:0002f1ec  mov 0x10d5b3f,r6
ram:0002f1f2  mov 0xbe5b8,r7
ram:0002f1f8  jarl 0x000b83e2,lp
ram:0002f1fc  mov 0x10d5b3f,r6
ram:0002f202  jarl 0x0002e752,lp
ram:0002f206  mov 0x10d5ccf,r6
ram:0002f20c  ld.bu 0x3[sp],r12
ram:0002f210  mov r12,r7
ram:0002f212  mov r28,r11
ram:0002f214  mov r11,r8
ram:0002f216  jarl 0x00032322,lp
ram:0002f21a  mov 0x1,r29
ram:0002f21c  jr 0x0002f32a
ram:0002f220  LAB_ram_0002f220: mov 0xbe458,r6
ram:0002f226  jarl 0x0002e752,lp
ram:0002f22a  jr 0x0002f32a
ram:0002f22e  LAB_ram_0002f22e: mov 0x10d55f7,r17
ram:0002f234  addi 0x50,r17,r10
ram:0002f238  mov r10,r7
ram:0002f23a  mov 0xbe2c4,r6
ram:0002f240  jarl 0x000b8f3a,lp
ram:0002f244  cmp r0,r10
ram:0002f246  be 0x0002f262
ram:0002f248  mov 0x10d55f7,r15
ram:0002f24e  addi 0x50,r15,r16
ram:0002f252  mov r16,r7
ram:0002f254  mov 0xbe2cc,r6
ram:0002f25a  jarl 0x000b8f3a,lp
ram:0002f25e  cmp r0,r10
ram:0002f260  bne 0x0002f2a4
ram:0002f262  LAB_ram_0002f262: mov r28,r14
ram:0002f264  mov r14,r6
ram:0002f266  movea 0x3,sp,r7
ram:0002f26a  mov 0x1,r8
ram:0002f26c  jarl 0x00069156,lp
ram:0002f270  cmp r0,r10
ram:0002f272  be 0x0002f298
ram:0002f274  ld.bu 0x3[sp],r13
ram:0002f278  mov r13,r8
ram:0002f27a  mov 0x10d5b3f,r6
ram:0002f280  mov 0xbe3b0,r7
ram:0002f286  jarl 0x000b83e2,lp
ram:0002f28a  mov 0x10d5b3f,r6
ram:0002f290  jarl 0x0002e752,lp
ram:0002f294  mov 0x1,r29
ram:0002f296  br 0x0002f32a
ram:0002f298  LAB_ram_0002f298: mov 0xbe374,r6
ram:0002f29e  jarl 0x0002e752,lp
ram:0002f2a2  br 0x0002f32a
ram:0002f2a4  LAB_ram_0002f2a4: mov 0x10d55f7,r11
ram:0002f2aa  addi 0x50,r11,r12
ram:0002f2ae  mov r12,r7
ram:0002f2b0  mov 0xbe38c,r6
ram:0002f2b6  jarl 0x000b8f3a,lp
ram:0002f2ba  cmp r0,r10
ram:0002f2bc  be 0x0002f2da
ram:0002f2be  mov 0x10d55f7,r17
ram:0002f2c4  addi 0x50,r17,r10
ram:0002f2c8  mov r10,r7
ram:0002f2ca  mov 0xbe310,r6
ram:0002f2d0  jarl 0x000b8f3a,lp
ram:0002f2d4  mov r10,r11
ram:0002f2d6  cmp r0,r11
ram:0002f2d8  bne 0x0002f32a
ram:0002f2da  LAB_ram_0002f2da: mov r28,r16
ram:0002f2dc  mov r16,r6
ram:0002f2de  movea 0x3,sp,r7
ram:0002f2e2  mov 0x1,r8
ram:0002f2e4  jarl 0x00069212,lp
ram:0002f2e8  cmp r0,r10
ram:0002f2ea  be 0x0002f314
ram:0002f2ec  ld.bu 0x3[sp],r15
ram:0002f2f0  mov r15,r8
ram:0002f2f2  mov r28,r14
ram:0002f2f4  mov r14,r9
ram:0002f2f6  mov 0x10d5b3f,r6
ram:0002f2fc  mov 0xbe5c8,r7
ram:0002f302  jarl 0x000b83e2,lp
ram:0002f306  mov 0x10d5b3f,r6
ram:0002f30c  jarl 0x0002e752,lp
ram:0002f310  mov 0x1,r29
ram:0002f312  br 0x0002f32a
ram:0002f314  LAB_ram_0002f314: mov 0xbe374,r6
ram:0002f31a  jarl 0x0002e752,lp
ram:0002f31e  br 0x0002f32a
ram:0002f320  LAB_ram_0002f320: mov 0xbe5f0,r6
ram:0002f326  jarl 0x0002e752,lp
ram:0002f32a  LAB_ram_0002f32a: mov r29,r13
ram:0002f32c  mov r13,r11
ram:0002f32e  zxb r11
ram:0002f330  mov r11,r10
ram:0002f332  ld.w 0xc[sp],lp
ram:0002f336  ld.w 0x4[sp],r29
ram:0002f33a  ld.w 0x8[sp],r28
ram:0002f33e  addi 0x10,sp,sp
ram:0002f342  jmp [lp]
*/
