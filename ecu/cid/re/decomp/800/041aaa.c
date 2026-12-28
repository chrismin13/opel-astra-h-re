// diag2_did_BA_bus_config_8E @ ram:00041aaa  (150 bytes)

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
ram:00041aaa  add -0x8,sp
ram:00041aac  st.w lp,0x4[sp]
ram:00041ab0  st.w r29,0x0[sp]
ram:00041ab4  zxb r6
ram:00041ab6  mov r7,r10
ram:00041ab8  zxb r9
ram:00041aba  mov 0x0,r29
ram:00041abc  mov r9,r17
ram:00041abe  cmp r0,r17
ram:00041ac0  be 0x00041b16
ram:00041ac2  mov r6,r16
ram:00041ac4  cmp r0,r16
ram:00041ac6  be 0x00041af2
ram:00041ac8  mov r10,r7
ram:00041aca  movea 0x8e,r0,r6
ram:00041ace  mov 0x4,r8
ram:00041ad0  jarl 0x00069192,lp
ram:00041ad4  mov r10,r11
ram:00041ad6  cmp r0,r11
ram:00041ad8  be 0x00041aec
ram:00041ada  movea 0xeb,r0,r6
ram:00041ade  mov 0x0,r7
ram:00041ae0  mov 0x0,r8
ram:00041ae2  jarl 0x00039be2,lp
ram:00041ae6  movea 0x78,r0,r29
ram:00041aea  br 0x00041b2c
ram:00041aec  LAB_ram_00041aec: movea 0x22,r0,r29
ram:00041af0  br 0x00041b2c
ram:00041af2  LAB_ram_00041af2: movea 0x8e,r0,r6
ram:00041af6  mov 0x2,r7
ram:00041af8  jarl 0x00069234,lp
ram:00041afc  mov r10,r11
ram:00041afe  cmp 0x1,r11
ram:00041b00  bne 0x00041b06
ram:00041b02  mov 0x0,r29
ram:00041b04  br 0x00041b2c
ram:00041b06  LAB_ram_00041b06: cmp r0,r11
ram:00041b08  bne 0x00041b10
ram:00041b0a  movea 0x22,r0,r29
ram:00041b0e  br 0x00041b2c
ram:00041b10  LAB_ram_00041b10: movea 0x78,r0,r29
ram:00041b14  br 0x00041b2c
ram:00041b16  LAB_ram_00041b16: mov r10,r7
ram:00041b18  movea 0x8e,r0,r6
ram:00041b1c  mov 0x4,r8
ram:00041b1e  jarl 0x00069348,lp
ram:00041b22  mov r10,r11
ram:00041b24  cmp r0,r11
ram:00041b26  bne 0x00041b2c
ram:00041b28  movea 0x22,r0,r29
ram:00041b2c  LAB_ram_00041b2c: mov r29,r15
ram:00041b2e  mov r15,r11
ram:00041b30  zxb r11
ram:00041b32  mov r11,r10
ram:00041b34  ld.w 0x4[sp],lp
ram:00041b38  ld.w 0x0[sp],r29
ram:00041b3c  add 0x8,sp
ram:00041b3e  jmp [lp]
*/
