// diag2_did_B9_bus_config_94 @ ram:00041a14  (150 bytes)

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
ram:00041a14  add -0x8,sp
ram:00041a16  st.w lp,0x4[sp]
ram:00041a1a  st.w r29,0x0[sp]
ram:00041a1e  zxb r6
ram:00041a20  mov r7,r10
ram:00041a22  zxb r9
ram:00041a24  mov 0x0,r29
ram:00041a26  mov r9,r17
ram:00041a28  cmp r0,r17
ram:00041a2a  be 0x00041a80
ram:00041a2c  mov r6,r16
ram:00041a2e  cmp r0,r16
ram:00041a30  be 0x00041a5c
ram:00041a32  mov r10,r7
ram:00041a34  movea 0x94,r0,r6
ram:00041a38  mov 0x2,r8
ram:00041a3a  jarl 0x00069192,lp
ram:00041a3e  mov r10,r11
ram:00041a40  cmp r0,r11
ram:00041a42  be 0x00041a56
ram:00041a44  movea 0xeb,r0,r6
ram:00041a48  mov 0x0,r7
ram:00041a4a  mov 0x0,r8
ram:00041a4c  jarl 0x00039be2,lp
ram:00041a50  movea 0x78,r0,r29
ram:00041a54  br 0x00041a96
ram:00041a56  LAB_ram_00041a56: movea 0x22,r0,r29
ram:00041a5a  br 0x00041a96
ram:00041a5c  LAB_ram_00041a5c: movea 0x94,r0,r6
ram:00041a60  mov 0x2,r7
ram:00041a62  jarl 0x00069234,lp
ram:00041a66  mov r10,r11
ram:00041a68  cmp 0x1,r11
ram:00041a6a  bne 0x00041a70
ram:00041a6c  mov 0x0,r29
ram:00041a6e  br 0x00041a96
ram:00041a70  LAB_ram_00041a70: cmp r0,r11
ram:00041a72  bne 0x00041a7a
ram:00041a74  movea 0x22,r0,r29
ram:00041a78  br 0x00041a96
ram:00041a7a  LAB_ram_00041a7a: movea 0x78,r0,r29
ram:00041a7e  br 0x00041a96
ram:00041a80  LAB_ram_00041a80: mov r10,r7
ram:00041a82  movea 0x94,r0,r6
ram:00041a86  mov 0x2,r8
ram:00041a88  jarl 0x00069348,lp
ram:00041a8c  mov r10,r11
ram:00041a8e  cmp r0,r11
ram:00041a90  bne 0x00041a96
ram:00041a92  movea 0x22,r0,r29
ram:00041a96  LAB_ram_00041a96: mov r29,r15
ram:00041a98  mov r15,r11
ram:00041a9a  zxb r11
ram:00041a9c  mov r11,r10
ram:00041a9e  ld.w 0x4[sp],lp
ram:00041aa2  ld.w 0x0[sp],r29
ram:00041aa6  add 0x8,sp
ram:00041aa8  jmp [lp]
*/
