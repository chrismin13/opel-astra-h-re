// eeprom_print_state @ ram:0006aef0  (618 bytes)

/* Console: marks, checksum, pages */

void eeprom_print_state(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_3c [52];
  
  shell_cmd_modulelogging(5,"sml info off");
  shell_cmd_modulelogging(5,"sml all off");
  iVar1 = eeprom_delphi_mark();
  if (iVar1 == 0) {
    sprintf(auStack_3c,"Delphi Area Programmed NOK %#.02x[%#.02x]\r",DAT_ram_03ffa193,0xa5);
  }
  else {
    sprintf(auStack_3c,"Delphi Area Programmed OK %#.02x[%#.02x]\r",DAT_ram_03ffa193,0xa5);
  }
  shell_print(auStack_3c);
  iVar1 = eeprom_opel_mark();
  if (iVar1 == 0) {
    iVar1 = eeprom_chip_address(0x84);
    sprintf(auStack_3c,"Opel Area Programmed NOK %#.02x[%#.02x]\r",(&eeprom_copy)[iVar1],0x5a);
  }
  else {
    iVar1 = eeprom_chip_address(0x84);
    sprintf(auStack_3c,"Opel Area Programmed OK %#.02x[%#.02x]\r",(&eeprom_copy)[iVar1],0x5a);
  }
  shell_print(auStack_3c);
  iVar1 = eeprom_chip_address(0x3a1);
  if ((&eeprom_copy)[iVar1] == '}') {
    iVar1 = eeprom_chip_address(0x3a1);
    sprintf(auStack_3c,"Eeprom mem map version OK %#.02x[%#.02x]\r",(&eeprom_copy)[iVar1],0x7d);
  }
  else {
    iVar1 = eeprom_chip_address(0x3a1);
    sprintf(auStack_3c,"Eeprom mem map version NOK %#.02x[%#.02x]\r",(&eeprom_copy)[iVar1],0x7d);
  }
  shell_print(auStack_3c);
  iVar1 = eeprom_copy_sum();
  if (iVar1 == DAT_ram_03ffa150) {
    sprintf(auStack_3c,"IRAM checksum OK %#.02x[%#.02x]\r\n",iVar1,DAT_ram_03ffa150);
  }
  else {
    sprintf(auStack_3c,"IRAM checksum NOK %#.02x[%#.02x]\r\n",iVar1,DAT_ram_03ffa150);
  }
  shell_print(auStack_3c);
  sprintf(auStack_3c,"\nPage dirty chksum_nok defect flushed\r");
  shell_print(auStack_3c);
  uVar2 = 0;
  do {
    sprintf(auStack_3c,"%.02d       %d          %d      %d      %d\r",uVar2,
            (&eeprom_page_flags)[uVar2] & 1,((int)(char)(&eeprom_page_flags)[uVar2] & 3U) >> 1,
            ((int)(char)(&eeprom_page_flags)[uVar2] & 7U) >> 2,
            ((int)(char)(&eeprom_page_flags)[uVar2] & 0xfU) >> 3);
    shell_print(auStack_3c);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  sprintf(auStack_3c,&DAT_ram_000cf200);
  shell_print(auStack_3c);
  shell_cmd_modulelogging(5,"sml info on");
  shell_cmd_modulelogging(5,"sml error on");
  return;
}


/* ---- disassembly ----
ram:0006aef0  addi -0x48,sp,sp
ram:0006aef4  st.w lp,0x44[sp]
ram:0006aef8  st.w r29,0x40[sp]
ram:0006aefc  mov 0x5,r6
ram:0006aefe  mov 0xcf2ec,r7
ram:0006af04  jarl 0x0002fee8,lp
ram:0006af08  mov 0x5,r6
ram:0006af0a  mov 0xcf22c,r7
ram:0006af10  jarl 0x0002fee8,lp
ram:0006af14  jarl 0x0006a6c4,lp
ram:0006af18  cmp r0,r10
ram:0006af1a  be 0x0006af40
ram:0006af1c  mov 0x3ffa174,r16
ram:0006af22  addi 0x1f,r16,r17
ram:0006af26  ld.bu 0x0[r17],r15
ram:0006af2a  mov r15,r8
ram:0006af2c  movea 0xc,sp,r6
ram:0006af30  mov 0xcf270,r7
ram:0006af36  movea 0xa5,r0,r9
ram:0006af3a  jarl 0x000b83e2,lp
ram:0006af3e  br 0x0006af62
ram:0006af40  LAB_ram_0006af40: mov 0x3ffa174,r13
ram:0006af46  addi 0x1f,r13,r14
ram:0006af4a  ld.bu 0x0[r14],r12
ram:0006af4e  mov r12,r8
ram:0006af50  movea 0xc,sp,r6
ram:0006af54  mov 0xcf2fc,r7
ram:0006af5a  movea 0xa5,r0,r9
ram:0006af5e  jarl 0x000b83e2,lp
ram:0006af62  LAB_ram_0006af62: movea 0xc,sp,r6
ram:0006af66  jarl 0x0002e752,lp
ram:0006af6a  jarl 0x0006a6e4,lp
ram:0006af6e  cmp r0,r10
ram:0006af70  be 0x0006af9c
ram:0006af72  movea 0x84,r0,r6
ram:0006af76  jarl 0x0006a730,lp
ram:0006af7a  mov 0x3ffa174,r11
ram:0006af80  add r11,r10
ram:0006af82  ld.bu 0x0[r10],r10
ram:0006af86  mov r10,r8
ram:0006af88  movea 0xc,sp,r6
ram:0006af8c  mov 0xcf204,r7
ram:0006af92  movea 0x5a,r0,r9
ram:0006af96  jarl 0x000b83e2,lp
ram:0006af9a  br 0x0006afc4
ram:0006af9c  LAB_ram_0006af9c: movea 0x84,r0,r6
ram:0006afa0  jarl 0x0006a730,lp
ram:0006afa4  mov 0x3ffa174,r11
ram:0006afaa  add r11,r10
ram:0006afac  ld.bu 0x0[r10],r10
ram:0006afb0  mov r10,r8
ram:0006afb2  movea 0xc,sp,r6
ram:0006afb6  mov 0xcf328,r7
ram:0006afbc  movea 0x5a,r0,r9
ram:0006afc0  jarl 0x000b83e2,lp
ram:0006afc4  LAB_ram_0006afc4: movea 0xc,sp,r6
ram:0006afc8  jarl 0x0002e752,lp
ram:0006afcc  movea 0x3a1,r0,r6
ram:0006afd0  jarl 0x0006a730,lp
ram:0006afd4  mov 0x3ffa174,r11
ram:0006afda  add r11,r10
ram:0006afdc  ld.bu 0x0[r10],r10
ram:0006afe0  addi -0x7d,r10,r0
ram:0006afe4  bne 0x0006b010
ram:0006afe6  movea 0x3a1,r0,r6
ram:0006afea  jarl 0x0006a730,lp
ram:0006afee  mov 0x3ffa174,r11
ram:0006aff4  add r11,r10
ram:0006aff6  ld.bu 0x0[r10],r10
ram:0006affa  mov r10,r8
ram:0006affc  movea 0xc,sp,r6
ram:0006b000  mov 0xcf29c,r7
ram:0006b006  movea 0x7d,r0,r9
ram:0006b00a  jarl 0x000b83e2,lp
ram:0006b00e  br 0x0006b038
ram:0006b010  LAB_ram_0006b010: movea 0x3a1,r0,r6
ram:0006b014  jarl 0x0006a730,lp
ram:0006b018  mov 0x3ffa174,r11
ram:0006b01e  add r11,r10
ram:0006b020  ld.bu 0x0[r10],r10
ram:0006b024  mov r10,r8
ram:0006b026  movea 0xc,sp,r6
ram:0006b02a  mov 0xcf354,r7
ram:0006b030  movea 0x7d,r0,r9
ram:0006b034  jarl 0x000b83e2,lp
ram:0006b038  LAB_ram_0006b038: movea 0xc,sp,r6
ram:0006b03c  jarl 0x0002e752,lp
ram:0006b040  jarl 0x0006a55e,lp
ram:0006b044  movhi 0x400,r0,r11
ram:0006b048  ld.w -0x5eb0[r11],r11
ram:0006b04c  cmp r11,r10
ram:0006b04e  bne 0x0006b06a
ram:0006b050  mov r10,r8
ram:0006b052  movhi 0x400,r0,r9
ram:0006b056  ld.w -0x5eb0[r9],r9
ram:0006b05a  movea 0xc,sp,r6
ram:0006b05e  mov 0xcf2c8,r7
ram:0006b064  jarl 0x000b83e2,lp
ram:0006b068  br 0x0006b082
ram:0006b06a  LAB_ram_0006b06a: mov r10,r8
ram:0006b06c  movhi 0x400,r0,r9
ram:0006b070  ld.w -0x5eb0[r9],r9
ram:0006b074  movea 0xc,sp,r6
ram:0006b078  mov 0xcf380,r7
ram:0006b07e  jarl 0x000b83e2,lp
ram:0006b082  LAB_ram_0006b082: movea 0xc,sp,r6
ram:0006b086  jarl 0x0002e752,lp
ram:0006b08a  movea 0xc,sp,r6
ram:0006b08e  mov 0xcf3a4,r7
ram:0006b094  jarl 0x000b83e2,lp
ram:0006b098  movea 0xc,sp,r6
ram:0006b09c  jarl 0x0002e752,lp
ram:0006b0a0  mov 0x0,r29
ram:0006b0a2  LAB_ram_0006b0a2: mov r29,r10
ram:0006b0a4  mov r10,r8
ram:0006b0a6  mov 0x3ffa154,r16
ram:0006b0ac  mov r29,r17
ram:0006b0ae  add r16,r17
ram:0006b0b0  ld.b 0x0[r17],r15
ram:0006b0b4  andi 0x1,r15,r15
ram:0006b0b8  mov r15,r9
ram:0006b0ba  mov 0x3ffa154,r13
ram:0006b0c0  mov r29,r14
ram:0006b0c2  add r13,r14
ram:0006b0c4  ld.b 0x0[r14],r12
ram:0006b0c8  shl 0x1e,r12
ram:0006b0ca  shr 0x1f,r12
ram:0006b0cc  st.w r12,0x0[sp]
ram:0006b0d0  mov 0x3ffa154,r10
ram:0006b0d6  mov r29,r11
ram:0006b0d8  add r10,r11
ram:0006b0da  ld.b 0x0[r11],r17
ram:0006b0de  shl 0x1d,r17
ram:0006b0e0  shr 0x1f,r17
ram:0006b0e2  st.w r17,0x4[sp]
ram:0006b0e6  mov 0x3ffa154,r14
ram:0006b0ec  mov r29,r16
ram:0006b0ee  add r14,r16
ram:0006b0f0  ld.b 0x0[r16],r13
ram:0006b0f4  shl 0x1c,r13
ram:0006b0f6  shr 0x1f,r13
ram:0006b0f8  st.w r13,0x8[sp]
ram:0006b0fc  movea 0xc,sp,r6
ram:0006b100  mov 0xcf238,r7
ram:0006b106  jarl 0x000b83e2,lp
ram:0006b10a  movea 0xc,sp,r6
ram:0006b10e  jarl 0x0002e752,lp
ram:0006b112  add 0x1,r29
ram:0006b114  zxb r29
ram:0006b116  mov r29,r12
ram:0006b118  addi -0x20,r12,r0
ram:0006b11c  bnc 0x0006b0a2
ram:0006b11e  movea 0xc,sp,r6
ram:0006b122  mov 0xcf200,r7
ram:0006b128  jarl 0x000b83e2,lp
ram:0006b12c  movea 0xc,sp,r6
ram:0006b130  jarl 0x0002e752,lp
ram:0006b134  mov 0x5,r6
ram:0006b136  mov 0xcf264,r7
ram:0006b13c  jarl 0x0002fee8,lp
ram:0006b140  mov 0x5,r6
ram:0006b142  mov 0xcf3cc,r7
ram:0006b148  jarl 0x0002fee8,lp
ram:0006b14c  ld.w 0x44[sp],lp
ram:0006b150  ld.w 0x40[sp],r29
ram:0006b154  addi 0x48,sp,sp
ram:0006b158  jmp [lp]
*/
