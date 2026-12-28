// did_BA_bus_config_8E @ ram:0003ff40  (150 bytes)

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
ram:0003ff40  add -0x8,sp
ram:0003ff42  st.w lp,0x4[sp]
ram:0003ff46  st.w r29,0x0[sp]
ram:0003ff4a  zxb r6
ram:0003ff4c  mov r7,r10
ram:0003ff4e  zxb r9
ram:0003ff50  mov 0x0,r29
ram:0003ff52  mov r9,r17
ram:0003ff54  cmp r0,r17
ram:0003ff56  be 0x0003ffac
ram:0003ff58  mov r6,r16
ram:0003ff5a  cmp r0,r16
ram:0003ff5c  be 0x0003ff88
ram:0003ff5e  mov r10,r7
ram:0003ff60  movea 0x8e,r0,r6
ram:0003ff64  mov 0x4,r8
ram:0003ff66  jarl 0x0006929a,lp
ram:0003ff6a  mov r10,r11
ram:0003ff6c  cmp r0,r11
ram:0003ff6e  be 0x0003ff82
ram:0003ff70  movea 0xeb,r0,r6
ram:0003ff74  mov 0x0,r7
ram:0003ff76  mov 0x0,r8
ram:0003ff78  jarl 0x00039c00,lp
ram:0003ff7c  movea 0x78,r0,r29
ram:0003ff80  br 0x0003ffc2
ram:0003ff82  LAB_ram_0003ff82: movea 0x22,r0,r29
ram:0003ff86  br 0x0003ffc2
ram:0003ff88  LAB_ram_0003ff88: movea 0x8e,r0,r6
ram:0003ff8c  mov 0x2,r7
ram:0003ff8e  jarl 0x0006939c,lp
ram:0003ff92  mov r10,r11
ram:0003ff94  cmp 0x1,r11
ram:0003ff96  bne 0x0003ff9c
ram:0003ff98  mov 0x0,r29
ram:0003ff9a  br 0x0003ffc2
ram:0003ff9c  LAB_ram_0003ff9c: cmp r0,r11
ram:0003ff9e  bne 0x0003ffa6
ram:0003ffa0  movea 0x22,r0,r29
ram:0003ffa4  br 0x0003ffc2
ram:0003ffa6  LAB_ram_0003ffa6: movea 0x78,r0,r29
ram:0003ffaa  br 0x0003ffc2
ram:0003ffac  LAB_ram_0003ffac: mov r10,r7
ram:0003ffae  movea 0x8e,r0,r6
ram:0003ffb2  mov 0x4,r8
ram:0003ffb4  jarl 0x000694b0,lp
ram:0003ffb8  mov r10,r11
ram:0003ffba  cmp r0,r11
ram:0003ffbc  bne 0x0003ffc2
ram:0003ffbe  movea 0x22,r0,r29
ram:0003ffc2  LAB_ram_0003ffc2: mov r29,r15
ram:0003ffc4  mov r15,r11
ram:0003ffc6  zxb r11
ram:0003ffc8  mov r11,r10
ram:0003ffca  ld.w 0x4[sp],lp
ram:0003ffce  ld.w 0x0[sp],r29
ram:0003ffd2  add 0x8,sp
ram:0003ffd4  jmp [lp]
*/
