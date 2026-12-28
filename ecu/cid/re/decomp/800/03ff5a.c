// did_BB_bus_config_92 @ ram:0003ff5a  (150 bytes)

/* DID BB: EEPROM 0x92-0x93 */

undefined4 did_BB_bus_config_92(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x92,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else if (param_1 == '\0') {
    iVar1 = eeprom_write_state(0x92,2);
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
    iVar1 = eeprom_write_flush_check(0x92,param_2,2);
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
ram:0003ff5a  add -0x8,sp
ram:0003ff5c  st.w lp,0x4[sp]
ram:0003ff60  st.w r29,0x0[sp]
ram:0003ff64  zxb r6
ram:0003ff66  mov r7,r10
ram:0003ff68  zxb r9
ram:0003ff6a  mov 0x0,r29
ram:0003ff6c  mov r9,r17
ram:0003ff6e  cmp r0,r17
ram:0003ff70  be 0x0003ffc6
ram:0003ff72  mov r6,r16
ram:0003ff74  cmp r0,r16
ram:0003ff76  be 0x0003ffa2
ram:0003ff78  mov r10,r7
ram:0003ff7a  movea 0x92,r0,r6
ram:0003ff7e  mov 0x2,r8
ram:0003ff80  jarl 0x00069192,lp
ram:0003ff84  mov r10,r11
ram:0003ff86  cmp r0,r11
ram:0003ff88  be 0x0003ff9c
ram:0003ff8a  movea 0xeb,r0,r6
ram:0003ff8e  mov 0x0,r7
ram:0003ff90  mov 0x0,r8
ram:0003ff92  jarl 0x00039be2,lp
ram:0003ff96  movea 0x78,r0,r29
ram:0003ff9a  br 0x0003ffdc
ram:0003ff9c  LAB_ram_0003ff9c: movea 0x22,r0,r29
ram:0003ffa0  br 0x0003ffdc
ram:0003ffa2  LAB_ram_0003ffa2: movea 0x92,r0,r6
ram:0003ffa6  mov 0x2,r7
ram:0003ffa8  jarl 0x00069234,lp
ram:0003ffac  mov r10,r11
ram:0003ffae  cmp 0x1,r11
ram:0003ffb0  bne 0x0003ffb6
ram:0003ffb2  mov 0x0,r29
ram:0003ffb4  br 0x0003ffdc
ram:0003ffb6  LAB_ram_0003ffb6: cmp r0,r11
ram:0003ffb8  bne 0x0003ffc0
ram:0003ffba  movea 0x22,r0,r29
ram:0003ffbe  br 0x0003ffdc
ram:0003ffc0  LAB_ram_0003ffc0: movea 0x78,r0,r29
ram:0003ffc4  br 0x0003ffdc
ram:0003ffc6  LAB_ram_0003ffc6: mov r10,r7
ram:0003ffc8  movea 0x92,r0,r6
ram:0003ffcc  mov 0x2,r8
ram:0003ffce  jarl 0x00069348,lp
ram:0003ffd2  mov r10,r11
ram:0003ffd4  cmp r0,r11
ram:0003ffd6  bne 0x0003ffdc
ram:0003ffd8  movea 0x22,r0,r29
ram:0003ffdc  LAB_ram_0003ffdc: mov r29,r15
ram:0003ffde  mov r15,r11
ram:0003ffe0  zxb r11
ram:0003ffe2  mov r11,r10
ram:0003ffe4  ld.w 0x4[sp],lp
ram:0003ffe8  ld.w 0x0[sp],r29
ram:0003ffec  add 0x8,sp
ram:0003ffee  jmp [lp]
*/
