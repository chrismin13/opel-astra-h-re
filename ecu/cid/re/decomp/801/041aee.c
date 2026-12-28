// diag2_did_B9_bus_config_94 @ ram:00041aee  (150 bytes)

/* Same as 04086C */

undefined4
diag2_did_B9_bus_config_94(char param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:00041aee  add -0x8,sp
ram:00041af0  st.w lp,0x4[sp]
ram:00041af4  st.w r29,0x0[sp]
ram:00041af8  zxb r6
ram:00041afa  mov r7,r10
ram:00041afc  zxb r9
ram:00041afe  mov 0x0,r29
ram:00041b00  mov r9,r17
ram:00041b02  cmp r0,r17
ram:00041b04  be 0x00041b5a
ram:00041b06  mov r6,r16
ram:00041b08  cmp r0,r16
ram:00041b0a  be 0x00041b36
ram:00041b0c  mov r10,r7
ram:00041b0e  movea 0x94,r0,r6
ram:00041b12  mov 0x2,r8
ram:00041b14  jarl 0x0006929a,lp
ram:00041b18  mov r10,r11
ram:00041b1a  cmp r0,r11
ram:00041b1c  be 0x00041b30
ram:00041b1e  movea 0xeb,r0,r6
ram:00041b22  mov 0x0,r7
ram:00041b24  mov 0x0,r8
ram:00041b26  jarl 0x00039c00,lp
ram:00041b2a  movea 0x78,r0,r29
ram:00041b2e  br 0x00041b70
ram:00041b30  LAB_ram_00041b30: movea 0x22,r0,r29
ram:00041b34  br 0x00041b70
ram:00041b36  LAB_ram_00041b36: movea 0x94,r0,r6
ram:00041b3a  mov 0x2,r7
ram:00041b3c  jarl 0x0006939c,lp
ram:00041b40  mov r10,r11
ram:00041b42  cmp 0x1,r11
ram:00041b44  bne 0x00041b4a
ram:00041b46  mov 0x0,r29
ram:00041b48  br 0x00041b70
ram:00041b4a  LAB_ram_00041b4a: cmp r0,r11
ram:00041b4c  bne 0x00041b54
ram:00041b4e  movea 0x22,r0,r29
ram:00041b52  br 0x00041b70
ram:00041b54  LAB_ram_00041b54: movea 0x78,r0,r29
ram:00041b58  br 0x00041b70
ram:00041b5a  LAB_ram_00041b5a: mov r10,r7
ram:00041b5c  movea 0x94,r0,r6
ram:00041b60  mov 0x2,r8
ram:00041b62  jarl 0x000694b0,lp
ram:00041b66  mov r10,r11
ram:00041b68  cmp r0,r11
ram:00041b6a  bne 0x00041b70
ram:00041b6c  movea 0x22,r0,r29
ram:00041b70  LAB_ram_00041b70: mov r29,r15
ram:00041b72  mov r15,r11
ram:00041b74  zxb r11
ram:00041b76  mov r11,r10
ram:00041b78  ld.w 0x4[sp],lp
ram:00041b7c  ld.w 0x0[sp],r29
ram:00041b80  add 0x8,sp
ram:00041b82  jmp [lp]
*/
