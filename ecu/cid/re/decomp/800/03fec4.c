// did_BA_bus_config_8E @ ram:0003fec4  (150 bytes)

/* DID BA: EEPROM 0x8E-0x91 */

undefined4 did_BA_bus_config_8E(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:0003fec4  add -0x8,sp
ram:0003fec6  st.w lp,0x4[sp]
ram:0003feca  st.w r29,0x0[sp]
ram:0003fece  zxb r6
ram:0003fed0  mov r7,r10
ram:0003fed2  zxb r9
ram:0003fed4  mov 0x0,r29
ram:0003fed6  mov r9,r17
ram:0003fed8  cmp r0,r17
ram:0003feda  be 0x0003ff30
ram:0003fedc  mov r6,r16
ram:0003fede  cmp r0,r16
ram:0003fee0  be 0x0003ff0c
ram:0003fee2  mov r10,r7
ram:0003fee4  movea 0x8e,r0,r6
ram:0003fee8  mov 0x4,r8
ram:0003feea  jarl 0x00069192,lp
ram:0003feee  mov r10,r11
ram:0003fef0  cmp r0,r11
ram:0003fef2  be 0x0003ff06
ram:0003fef4  movea 0xeb,r0,r6
ram:0003fef8  mov 0x0,r7
ram:0003fefa  mov 0x0,r8
ram:0003fefc  jarl 0x00039be2,lp
ram:0003ff00  movea 0x78,r0,r29
ram:0003ff04  br 0x0003ff46
ram:0003ff06  LAB_ram_0003ff06: movea 0x22,r0,r29
ram:0003ff0a  br 0x0003ff46
ram:0003ff0c  LAB_ram_0003ff0c: movea 0x8e,r0,r6
ram:0003ff10  mov 0x2,r7
ram:0003ff12  jarl 0x00069234,lp
ram:0003ff16  mov r10,r11
ram:0003ff18  cmp 0x1,r11
ram:0003ff1a  bne 0x0003ff20
ram:0003ff1c  mov 0x0,r29
ram:0003ff1e  br 0x0003ff46
ram:0003ff20  LAB_ram_0003ff20: cmp r0,r11
ram:0003ff22  bne 0x0003ff2a
ram:0003ff24  movea 0x22,r0,r29
ram:0003ff28  br 0x0003ff46
ram:0003ff2a  LAB_ram_0003ff2a: movea 0x78,r0,r29
ram:0003ff2e  br 0x0003ff46
ram:0003ff30  LAB_ram_0003ff30: mov r10,r7
ram:0003ff32  movea 0x8e,r0,r6
ram:0003ff36  mov 0x4,r8
ram:0003ff38  jarl 0x00069348,lp
ram:0003ff3c  mov r10,r11
ram:0003ff3e  cmp r0,r11
ram:0003ff40  bne 0x0003ff46
ram:0003ff42  movea 0x22,r0,r29
ram:0003ff46  LAB_ram_0003ff46: mov r29,r15
ram:0003ff48  mov r15,r11
ram:0003ff4a  zxb r11
ram:0003ff4c  mov r11,r10
ram:0003ff4e  ld.w 0x4[sp],lp
ram:0003ff52  ld.w 0x0[sp],r29
ram:0003ff56  add 0x8,sp
ram:0003ff58  jmp [lp]
*/
