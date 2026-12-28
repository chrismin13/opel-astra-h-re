// diag2_did_BA_bus_config_8E @ ram:00041b84  (150 bytes)

/* Same as 040902 */

undefined4
diag2_did_BA_bus_config_8E(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x8e,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else if (param_1 == '\0') {
    iVar1 = eeprom_write_state(0x8e,2);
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
    iVar1 = eeprom_write_flush_check(0x8e,param_2,4);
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
ram:00041b84  add -0x8,sp
ram:00041b86  st.w lp,0x4[sp]
ram:00041b8a  st.w r29,0x0[sp]
ram:00041b8e  zxb r6
ram:00041b90  mov r7,r10
ram:00041b92  zxb r9
ram:00041b94  mov 0x0,r29
ram:00041b96  mov r9,r17
ram:00041b98  cmp r0,r17
ram:00041b9a  be 0x00041bf0
ram:00041b9c  mov r6,r16
ram:00041b9e  cmp r0,r16
ram:00041ba0  be 0x00041bcc
ram:00041ba2  mov r10,r7
ram:00041ba4  movea 0x8e,r0,r6
ram:00041ba8  mov 0x4,r8
ram:00041baa  jarl 0x0006929a,lp
ram:00041bae  mov r10,r11
ram:00041bb0  cmp r0,r11
ram:00041bb2  be 0x00041bc6
ram:00041bb4  movea 0xeb,r0,r6
ram:00041bb8  mov 0x0,r7
ram:00041bba  mov 0x0,r8
ram:00041bbc  jarl 0x00039c00,lp
ram:00041bc0  movea 0x78,r0,r29
ram:00041bc4  br 0x00041c06
ram:00041bc6  LAB_ram_00041bc6: movea 0x22,r0,r29
ram:00041bca  br 0x00041c06
ram:00041bcc  LAB_ram_00041bcc: movea 0x8e,r0,r6
ram:00041bd0  mov 0x2,r7
ram:00041bd2  jarl 0x0006939c,lp
ram:00041bd6  mov r10,r11
ram:00041bd8  cmp 0x1,r11
ram:00041bda  bne 0x00041be0
ram:00041bdc  mov 0x0,r29
ram:00041bde  br 0x00041c06
ram:00041be0  LAB_ram_00041be0: cmp r0,r11
ram:00041be2  bne 0x00041bea
ram:00041be4  movea 0x22,r0,r29
ram:00041be8  br 0x00041c06
ram:00041bea  LAB_ram_00041bea: movea 0x78,r0,r29
ram:00041bee  br 0x00041c06
ram:00041bf0  LAB_ram_00041bf0: mov r10,r7
ram:00041bf2  movea 0x8e,r0,r6
ram:00041bf6  mov 0x4,r8
ram:00041bf8  jarl 0x000694b0,lp
ram:00041bfc  mov r10,r11
ram:00041bfe  cmp r0,r11
ram:00041c00  bne 0x00041c06
ram:00041c02  movea 0x22,r0,r29
ram:00041c06  LAB_ram_00041c06: mov r29,r15
ram:00041c08  mov r15,r11
ram:00041c0a  zxb r11
ram:00041c0c  mov r11,r10
ram:00041c0e  ld.w 0x4[sp],lp
ram:00041c12  ld.w 0x0[sp],r29
ram:00041c16  add 0x8,sp
ram:00041c18  jmp [lp]
*/
