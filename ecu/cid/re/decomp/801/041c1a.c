// diag2_did_BB_bus_config_92 @ ram:00041c1a  (150 bytes)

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
ram:00041c1a  add -0x8,sp
ram:00041c1c  st.w lp,0x4[sp]
ram:00041c20  st.w r29,0x0[sp]
ram:00041c24  zxb r6
ram:00041c26  mov r7,r10
ram:00041c28  zxb r9
ram:00041c2a  mov 0x0,r29
ram:00041c2c  mov r9,r17
ram:00041c2e  cmp r0,r17
ram:00041c30  be 0x00041c86
ram:00041c32  mov r6,r16
ram:00041c34  cmp r0,r16
ram:00041c36  be 0x00041c62
ram:00041c38  mov r10,r7
ram:00041c3a  movea 0x92,r0,r6
ram:00041c3e  mov 0x2,r8
ram:00041c40  jarl 0x0006929a,lp
ram:00041c44  mov r10,r11
ram:00041c46  cmp r0,r11
ram:00041c48  be 0x00041c5c
ram:00041c4a  movea 0xeb,r0,r6
ram:00041c4e  mov 0x0,r7
ram:00041c50  mov 0x0,r8
ram:00041c52  jarl 0x00039c00,lp
ram:00041c56  movea 0x78,r0,r29
ram:00041c5a  br 0x00041c9c
ram:00041c5c  LAB_ram_00041c5c: movea 0x22,r0,r29
ram:00041c60  br 0x00041c9c
ram:00041c62  LAB_ram_00041c62: movea 0x92,r0,r6
ram:00041c66  mov 0x2,r7
ram:00041c68  jarl 0x0006939c,lp
ram:00041c6c  mov r10,r11
ram:00041c6e  cmp 0x1,r11
ram:00041c70  bne 0x00041c76
ram:00041c72  mov 0x0,r29
ram:00041c74  br 0x00041c9c
ram:00041c76  LAB_ram_00041c76: cmp r0,r11
ram:00041c78  bne 0x00041c80
ram:00041c7a  movea 0x22,r0,r29
ram:00041c7e  br 0x00041c9c
ram:00041c80  LAB_ram_00041c80: movea 0x78,r0,r29
ram:00041c84  br 0x00041c9c
ram:00041c86  LAB_ram_00041c86: mov r10,r7
ram:00041c88  movea 0x92,r0,r6
ram:00041c8c  mov 0x2,r8
ram:00041c8e  jarl 0x000694b0,lp
ram:00041c92  mov r10,r11
ram:00041c94  cmp r0,r11
ram:00041c96  bne 0x00041c9c
ram:00041c98  movea 0x22,r0,r29
ram:00041c9c  LAB_ram_00041c9c: mov r29,r15
ram:00041c9e  mov r15,r11
ram:00041ca0  zxb r11
ram:00041ca2  mov r11,r10
ram:00041ca4  ld.w 0x4[sp],lp
ram:00041ca8  ld.w 0x0[sp],r29
ram:00041cac  add 0x8,sp
ram:00041cae  jmp [lp]
*/
