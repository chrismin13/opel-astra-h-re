// did_B9_bus_config_94 @ ram:0003feaa  (150 bytes)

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
ram:0003feaa  add -0x8,sp
ram:0003feac  st.w lp,0x4[sp]
ram:0003feb0  st.w r29,0x0[sp]
ram:0003feb4  zxb r6
ram:0003feb6  mov r7,r10
ram:0003feb8  zxb r9
ram:0003feba  mov 0x0,r29
ram:0003febc  mov r9,r17
ram:0003febe  cmp r0,r17
ram:0003fec0  be 0x0003ff16
ram:0003fec2  mov r6,r16
ram:0003fec4  cmp r0,r16
ram:0003fec6  be 0x0003fef2
ram:0003fec8  mov r10,r7
ram:0003feca  movea 0x94,r0,r6
ram:0003fece  mov 0x2,r8
ram:0003fed0  jarl 0x0006929a,lp
ram:0003fed4  mov r10,r11
ram:0003fed6  cmp r0,r11
ram:0003fed8  be 0x0003feec
ram:0003feda  movea 0xeb,r0,r6
ram:0003fede  mov 0x0,r7
ram:0003fee0  mov 0x0,r8
ram:0003fee2  jarl 0x00039c00,lp
ram:0003fee6  movea 0x78,r0,r29
ram:0003feea  br 0x0003ff2c
ram:0003feec  LAB_ram_0003feec: movea 0x22,r0,r29
ram:0003fef0  br 0x0003ff2c
ram:0003fef2  LAB_ram_0003fef2: movea 0x94,r0,r6
ram:0003fef6  mov 0x2,r7
ram:0003fef8  jarl 0x0006939c,lp
ram:0003fefc  mov r10,r11
ram:0003fefe  cmp 0x1,r11
ram:0003ff00  bne 0x0003ff06
ram:0003ff02  mov 0x0,r29
ram:0003ff04  br 0x0003ff2c
ram:0003ff06  LAB_ram_0003ff06: cmp r0,r11
ram:0003ff08  bne 0x0003ff10
ram:0003ff0a  movea 0x22,r0,r29
ram:0003ff0e  br 0x0003ff2c
ram:0003ff10  LAB_ram_0003ff10: movea 0x78,r0,r29
ram:0003ff14  br 0x0003ff2c
ram:0003ff16  LAB_ram_0003ff16: mov r10,r7
ram:0003ff18  movea 0x94,r0,r6
ram:0003ff1c  mov 0x2,r8
ram:0003ff1e  jarl 0x000694b0,lp
ram:0003ff22  mov r10,r11
ram:0003ff24  cmp r0,r11
ram:0003ff26  bne 0x0003ff2c
ram:0003ff28  movea 0x22,r0,r29
ram:0003ff2c  LAB_ram_0003ff2c: mov r29,r15
ram:0003ff2e  mov r15,r11
ram:0003ff30  zxb r11
ram:0003ff32  mov r11,r10
ram:0003ff34  ld.w 0x4[sp],lp
ram:0003ff38  ld.w 0x0[sp],r29
ram:0003ff3c  add 0x8,sp
ram:0003ff3e  jmp [lp]
*/
