// did_B9_bus_config_94 @ ram:0003fe2e  (150 bytes)

/* DID B9: EEPROM 0x94-0x95; a change is announced with message 0xEB */

undefined4 did_B9_bus_config_94(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x94,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else if (param_1 == '\0') {
    iVar1 = eeprom_write_state(0x94,2);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      uVar2 = 0x78;
    }
  }
  else {
    iVar1 = eeprom_write_flush_check(0x94,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      cs_post_message(0xeb,0,0);
      uVar2 = 0x78;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fe2e  add -0x8,sp
ram:0003fe30  st.w lp,0x4[sp]
ram:0003fe34  st.w r29,0x0[sp]
ram:0003fe38  zxb r6
ram:0003fe3a  mov r7,r10
ram:0003fe3c  zxb r9
ram:0003fe3e  mov 0x0,r29
ram:0003fe40  mov r9,r17
ram:0003fe42  cmp r0,r17
ram:0003fe44  be 0x0003fe9a
ram:0003fe46  mov r6,r16
ram:0003fe48  cmp r0,r16
ram:0003fe4a  be 0x0003fe76
ram:0003fe4c  mov r10,r7
ram:0003fe4e  movea 0x94,r0,r6
ram:0003fe52  mov 0x2,r8
ram:0003fe54  jarl 0x00069192,lp
ram:0003fe58  mov r10,r11
ram:0003fe5a  cmp r0,r11
ram:0003fe5c  be 0x0003fe70
ram:0003fe5e  movea 0xeb,r0,r6
ram:0003fe62  mov 0x0,r7
ram:0003fe64  mov 0x0,r8
ram:0003fe66  jarl 0x00039be2,lp
ram:0003fe6a  movea 0x78,r0,r29
ram:0003fe6e  br 0x0003feb0
ram:0003fe70  LAB_ram_0003fe70: movea 0x22,r0,r29
ram:0003fe74  br 0x0003feb0
ram:0003fe76  LAB_ram_0003fe76: movea 0x94,r0,r6
ram:0003fe7a  mov 0x2,r7
ram:0003fe7c  jarl 0x00069234,lp
ram:0003fe80  mov r10,r11
ram:0003fe82  cmp 0x1,r11
ram:0003fe84  bne 0x0003fe8a
ram:0003fe86  mov 0x0,r29
ram:0003fe88  br 0x0003feb0
ram:0003fe8a  LAB_ram_0003fe8a: cmp r0,r11
ram:0003fe8c  bne 0x0003fe94
ram:0003fe8e  movea 0x22,r0,r29
ram:0003fe92  br 0x0003feb0
ram:0003fe94  LAB_ram_0003fe94: movea 0x78,r0,r29
ram:0003fe98  br 0x0003feb0
ram:0003fe9a  LAB_ram_0003fe9a: mov r10,r7
ram:0003fe9c  movea 0x94,r0,r6
ram:0003fea0  mov 0x2,r8
ram:0003fea2  jarl 0x00069348,lp
ram:0003fea6  mov r10,r11
ram:0003fea8  cmp r0,r11
ram:0003feaa  bne 0x0003feb0
ram:0003feac  movea 0x22,r0,r29
ram:0003feb0  LAB_ram_0003feb0: mov r29,r15
ram:0003feb2  mov r15,r11
ram:0003feb4  zxb r11
ram:0003feb6  mov r11,r10
ram:0003feb8  ld.w 0x4[sp],lp
ram:0003febc  ld.w 0x0[sp],r29
ram:0003fec0  add 0x8,sp
ram:0003fec2  jmp [lp]
*/
