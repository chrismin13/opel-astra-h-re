// diag2_did_BB_bus_config_92 @ ram:00041b40  (150 bytes)

/* Same as 040998 */

undefined4
diag2_did_BB_bus_config_92(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:00041b40  add -0x8,sp
ram:00041b42  st.w lp,0x4[sp]
ram:00041b46  st.w r29,0x0[sp]
ram:00041b4a  zxb r6
ram:00041b4c  mov r7,r10
ram:00041b4e  zxb r9
ram:00041b50  mov 0x0,r29
ram:00041b52  mov r9,r17
ram:00041b54  cmp r0,r17
ram:00041b56  be 0x00041bac
ram:00041b58  mov r6,r16
ram:00041b5a  cmp r0,r16
ram:00041b5c  be 0x00041b88
ram:00041b5e  mov r10,r7
ram:00041b60  movea 0x92,r0,r6
ram:00041b64  mov 0x2,r8
ram:00041b66  jarl 0x00069192,lp
ram:00041b6a  mov r10,r11
ram:00041b6c  cmp r0,r11
ram:00041b6e  be 0x00041b82
ram:00041b70  movea 0xeb,r0,r6
ram:00041b74  mov 0x0,r7
ram:00041b76  mov 0x0,r8
ram:00041b78  jarl 0x00039be2,lp
ram:00041b7c  movea 0x78,r0,r29
ram:00041b80  br 0x00041bc2
ram:00041b82  LAB_ram_00041b82: movea 0x22,r0,r29
ram:00041b86  br 0x00041bc2
ram:00041b88  LAB_ram_00041b88: movea 0x92,r0,r6
ram:00041b8c  mov 0x2,r7
ram:00041b8e  jarl 0x00069234,lp
ram:00041b92  mov r10,r11
ram:00041b94  cmp 0x1,r11
ram:00041b96  bne 0x00041b9c
ram:00041b98  mov 0x0,r29
ram:00041b9a  br 0x00041bc2
ram:00041b9c  LAB_ram_00041b9c: cmp r0,r11
ram:00041b9e  bne 0x00041ba6
ram:00041ba0  movea 0x22,r0,r29
ram:00041ba4  br 0x00041bc2
ram:00041ba6  LAB_ram_00041ba6: movea 0x78,r0,r29
ram:00041baa  br 0x00041bc2
ram:00041bac  LAB_ram_00041bac: mov r10,r7
ram:00041bae  movea 0x92,r0,r6
ram:00041bb2  mov 0x2,r8
ram:00041bb4  jarl 0x00069348,lp
ram:00041bb8  mov r10,r11
ram:00041bba  cmp r0,r11
ram:00041bbc  bne 0x00041bc2
ram:00041bbe  movea 0x22,r0,r29
ram:00041bc2  LAB_ram_00041bc2: mov r29,r15
ram:00041bc4  mov r15,r11
ram:00041bc6  zxb r11
ram:00041bc8  mov r11,r10
ram:00041bca  ld.w 0x4[sp],lp
ram:00041bce  ld.w 0x0[sp],r29
ram:00041bd2  add 0x8,sp
ram:00041bd4  jmp [lp]
*/
