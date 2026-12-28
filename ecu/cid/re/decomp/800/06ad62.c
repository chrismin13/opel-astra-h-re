// eeprom_print_state @ ram:0006ad62  (596 bytes)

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
  sprintf(auStack_3c,"\nPage dirty chksum_nok defect\r");
  shell_print(auStack_3c);
  uVar2 = 0;
  do {
    sprintf(auStack_3c,"%.02d       %d          %d      %d\r",uVar2,(&eeprom_page_flags)[uVar2] & 1,
            ((int)(char)(&eeprom_page_flags)[uVar2] & 3U) >> 1,
            ((int)(char)(&eeprom_page_flags)[uVar2] & 7U) >> 2);
    shell_print(auStack_3c);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  sprintf(auStack_3c,&DAT_ram_000ce1f0);
  shell_print(auStack_3c);
  shell_cmd_modulelogging(5,"sml info on");
  shell_cmd_modulelogging(5,"sml error on");
  return;
}


/* ---- disassembly ----
ram:0006ad62  addi -0x44,sp,sp
ram:0006ad66  st.w lp,0x40[sp]
ram:0006ad6a  st.w r29,0x3c[sp]
ram:0006ad6e  mov 0x5,r6
ram:0006ad70  mov 0xce2d4,r7
ram:0006ad76  jarl 0x0002fed6,lp
ram:0006ad7a  mov 0x5,r6
ram:0006ad7c  mov 0xce21c,r7
ram:0006ad82  jarl 0x0002fed6,lp
ram:0006ad86  jarl 0x0006a536,lp
ram:0006ad8a  cmp r0,r10
ram:0006ad8c  be 0x0006adb2
ram:0006ad8e  mov 0x3ffa174,r16
ram:0006ad94  addi 0x1f,r16,r17
ram:0006ad98  ld.bu 0x0[r17],r15
ram:0006ad9c  mov r15,r8
ram:0006ad9e  movea 0x8,sp,r6
ram:0006ada2  mov 0xce258,r7
ram:0006ada8  movea 0xa5,r0,r9
ram:0006adac  jarl 0x000b7532,lp
ram:0006adb0  br 0x0006add4
ram:0006adb2  LAB_ram_0006adb2: mov 0x3ffa174,r13
ram:0006adb8  addi 0x1f,r13,r14
ram:0006adbc  ld.bu 0x0[r14],r12
ram:0006adc0  mov r12,r8
ram:0006adc2  movea 0x8,sp,r6
ram:0006adc6  mov 0xce2e4,r7
ram:0006adcc  movea 0xa5,r0,r9
ram:0006add0  jarl 0x000b7532,lp
ram:0006add4  LAB_ram_0006add4: movea 0x8,sp,r6
ram:0006add8  jarl 0x0002e740,lp
ram:0006addc  jarl 0x0006a556,lp
ram:0006ade0  cmp r0,r10
ram:0006ade2  be 0x0006ae0e
ram:0006ade4  movea 0x84,r0,r6
ram:0006ade8  jarl 0x0006a5a2,lp
ram:0006adec  mov 0x3ffa174,r11
ram:0006adf2  add r11,r10
ram:0006adf4  ld.bu 0x0[r10],r10
ram:0006adf8  mov r10,r8
ram:0006adfa  movea 0x8,sp,r6
ram:0006adfe  mov 0xce1f4,r7
ram:0006ae04  movea 0x5a,r0,r9
ram:0006ae08  jarl 0x000b7532,lp
ram:0006ae0c  br 0x0006ae36
ram:0006ae0e  LAB_ram_0006ae0e: movea 0x84,r0,r6
ram:0006ae12  jarl 0x0006a5a2,lp
ram:0006ae16  mov 0x3ffa174,r11
ram:0006ae1c  add r11,r10
ram:0006ae1e  ld.bu 0x0[r10],r10
ram:0006ae22  mov r10,r8
ram:0006ae24  movea 0x8,sp,r6
ram:0006ae28  mov 0xce310,r7
ram:0006ae2e  movea 0x5a,r0,r9
ram:0006ae32  jarl 0x000b7532,lp
ram:0006ae36  LAB_ram_0006ae36: movea 0x8,sp,r6
ram:0006ae3a  jarl 0x0002e740,lp
ram:0006ae3e  movea 0x3a1,r0,r6
ram:0006ae42  jarl 0x0006a5a2,lp
ram:0006ae46  mov 0x3ffa174,r11
ram:0006ae4c  add r11,r10
ram:0006ae4e  ld.bu 0x0[r10],r10
ram:0006ae52  addi -0x7d,r10,r0
ram:0006ae56  bne 0x0006ae82
ram:0006ae58  movea 0x3a1,r0,r6
ram:0006ae5c  jarl 0x0006a5a2,lp
ram:0006ae60  mov 0x3ffa174,r11
ram:0006ae66  add r11,r10
ram:0006ae68  ld.bu 0x0[r10],r10
ram:0006ae6c  mov r10,r8
ram:0006ae6e  movea 0x8,sp,r6
ram:0006ae72  mov 0xce284,r7
ram:0006ae78  movea 0x7d,r0,r9
ram:0006ae7c  jarl 0x000b7532,lp
ram:0006ae80  br 0x0006aeaa
ram:0006ae82  LAB_ram_0006ae82: movea 0x3a1,r0,r6
ram:0006ae86  jarl 0x0006a5a2,lp
ram:0006ae8a  mov 0x3ffa174,r11
ram:0006ae90  add r11,r10
ram:0006ae92  ld.bu 0x0[r10],r10
ram:0006ae96  mov r10,r8
ram:0006ae98  movea 0x8,sp,r6
ram:0006ae9c  mov 0xce33c,r7
ram:0006aea2  movea 0x7d,r0,r9
ram:0006aea6  jarl 0x000b7532,lp
ram:0006aeaa  LAB_ram_0006aeaa: movea 0x8,sp,r6
ram:0006aeae  jarl 0x0002e740,lp
ram:0006aeb2  jarl 0x0006a3d0,lp
ram:0006aeb6  movhi 0x400,r0,r11
ram:0006aeba  ld.w -0x5eb0[r11],r11
ram:0006aebe  cmp r11,r10
ram:0006aec0  bne 0x0006aedc
ram:0006aec2  mov r10,r8
ram:0006aec4  movhi 0x400,r0,r9
ram:0006aec8  ld.w -0x5eb0[r9],r9
ram:0006aecc  movea 0x8,sp,r6
ram:0006aed0  mov 0xce2b0,r7
ram:0006aed6  jarl 0x000b7532,lp
ram:0006aeda  br 0x0006aef4
ram:0006aedc  LAB_ram_0006aedc: mov r10,r8
ram:0006aede  movhi 0x400,r0,r9
ram:0006aee2  ld.w -0x5eb0[r9],r9
ram:0006aee6  movea 0x8,sp,r6
ram:0006aeea  mov 0xce368,r7
ram:0006aef0  jarl 0x000b7532,lp
ram:0006aef4  LAB_ram_0006aef4: movea 0x8,sp,r6
ram:0006aef8  jarl 0x0002e740,lp
ram:0006aefc  movea 0x8,sp,r6
ram:0006af00  mov 0xce38c,r7
ram:0006af06  jarl 0x000b7532,lp
ram:0006af0a  movea 0x8,sp,r6
ram:0006af0e  jarl 0x0002e740,lp
ram:0006af12  mov 0x0,r29
ram:0006af14  LAB_ram_0006af14: mov r29,r10
ram:0006af16  mov r10,r8
ram:0006af18  mov 0x3ffa154,r16
ram:0006af1e  mov r29,r17
ram:0006af20  add r16,r17
ram:0006af22  ld.b 0x0[r17],r15
ram:0006af26  andi 0x1,r15,r15
ram:0006af2a  mov r15,r9
ram:0006af2c  mov 0x3ffa154,r13
ram:0006af32  mov r29,r14
ram:0006af34  add r13,r14
ram:0006af36  ld.b 0x0[r14],r12
ram:0006af3a  shl 0x1e,r12
ram:0006af3c  shr 0x1f,r12
ram:0006af3e  st.w r12,0x0[sp]
ram:0006af42  mov 0x3ffa154,r10
ram:0006af48  mov r29,r11
ram:0006af4a  add r10,r11
ram:0006af4c  ld.b 0x0[r11],r17
ram:0006af50  shl 0x1d,r17
ram:0006af52  shr 0x1f,r17
ram:0006af54  st.w r17,0x4[sp]
ram:0006af58  movea 0x8,sp,r6
ram:0006af5c  mov 0xce228,r7
ram:0006af62  jarl 0x000b7532,lp
ram:0006af66  movea 0x8,sp,r6
ram:0006af6a  jarl 0x0002e740,lp
ram:0006af6e  add 0x1,r29
ram:0006af70  zxb r29
ram:0006af72  mov r29,r16
ram:0006af74  addi -0x20,r16,r0
ram:0006af78  bnc 0x0006af14
ram:0006af7a  movea 0x8,sp,r6
ram:0006af7e  mov 0xce1f0,r7
ram:0006af84  jarl 0x000b7532,lp
ram:0006af88  movea 0x8,sp,r6
ram:0006af8c  jarl 0x0002e740,lp
ram:0006af90  mov 0x5,r6
ram:0006af92  mov 0xce24c,r7
ram:0006af98  jarl 0x0002fed6,lp
ram:0006af9c  mov 0x5,r6
ram:0006af9e  mov 0xce3ac,r7
ram:0006afa4  jarl 0x0002fed6,lp
ram:0006afa8  ld.w 0x40[sp],lp
ram:0006afac  ld.w 0x3c[sp],r29
ram:0006afb0  addi 0x44,sp,sp
ram:0006afb4  jmp [lp]
*/
