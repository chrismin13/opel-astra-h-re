// did_12_lcd_temperature_calibration @ ram:0003edfc  (228 bytes)

/* EEPROM 12E, 130, 131-132, 135: sensor offsets, substitute temperatures, board to LCD difference
    */

undefined4
did_12_lcd_temperature_calibration(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x12e,param_2,1);
    if ((((iVar1 == 0) || (iVar1 = eeprom_read(0x130,param_2 + 1,1), iVar1 == 0)) ||
        (iVar1 = eeprom_read(0x131,param_2 + 2,2), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0x135,param_2 + 4,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x12e,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0x130,param_2 + 1,1), iVar1 == 0)) ||
       ((iVar1 = eeprom_write_check(0x131,param_2 + 2,2), iVar1 == 0 ||
        (iVar1 = eeprom_write_check(0x135,param_2 + 4,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003edfc  add -0xc,sp
ram:0003edfe  st.w lp,0x8[sp]
ram:0003ee02  st.w r28,0x4[sp]
ram:0003ee06  st.w r29,0x0[sp]
ram:0003ee0a  mov r7,r29
ram:0003ee0c  zxb r9
ram:0003ee0e  mov 0x0,r28
ram:0003ee10  mov r9,r17
ram:0003ee12  cmp r0,r17
ram:0003ee14  be 0x0003ee70
ram:0003ee16  mov r29,r7
ram:0003ee18  movea 0x12e,r0,r6
ram:0003ee1c  mov 0x1,r8
ram:0003ee1e  jarl 0x00069156,lp
ram:0003ee22  mov r10,r11
ram:0003ee24  cmp r0,r11
ram:0003ee26  be 0x0003ee6a
ram:0003ee28  addi 0x1,r29,r16
ram:0003ee2c  mov r16,r7
ram:0003ee2e  movea 0x130,r0,r6
ram:0003ee32  mov 0x1,r8
ram:0003ee34  jarl 0x00069156,lp
ram:0003ee38  mov r10,r11
ram:0003ee3a  cmp r0,r11
ram:0003ee3c  be 0x0003ee6a
ram:0003ee3e  addi 0x2,r29,r15
ram:0003ee42  mov r15,r7
ram:0003ee44  movea 0x131,r0,r6
ram:0003ee48  mov 0x2,r8
ram:0003ee4a  jarl 0x00069156,lp
ram:0003ee4e  mov r10,r11
ram:0003ee50  cmp r0,r11
ram:0003ee52  be 0x0003ee6a
ram:0003ee54  addi 0x4,r29,r14
ram:0003ee58  mov r14,r7
ram:0003ee5a  movea 0x135,r0,r6
ram:0003ee5e  mov 0x1,r8
ram:0003ee60  jarl 0x00069156,lp
ram:0003ee64  mov r10,r11
ram:0003ee66  cmp r0,r11
ram:0003ee68  bne 0x0003eec8
ram:0003ee6a  LAB_ram_0003ee6a: movea 0x22,r0,r28
ram:0003ee6e  br 0x0003eec8
ram:0003ee70  LAB_ram_0003ee70: mov r29,r7
ram:0003ee72  movea 0x12e,r0,r6
ram:0003ee76  mov 0x1,r8
ram:0003ee78  jarl 0x00069348,lp
ram:0003ee7c  mov r10,r11
ram:0003ee7e  cmp r0,r11
ram:0003ee80  be 0x0003eec4
ram:0003ee82  addi 0x1,r29,r13
ram:0003ee86  mov r13,r7
ram:0003ee88  movea 0x130,r0,r6
ram:0003ee8c  mov 0x1,r8
ram:0003ee8e  jarl 0x00069348,lp
ram:0003ee92  mov r10,r11
ram:0003ee94  cmp r0,r11
ram:0003ee96  be 0x0003eec4
ram:0003ee98  addi 0x2,r29,r12
ram:0003ee9c  mov r12,r7
ram:0003ee9e  movea 0x131,r0,r6
ram:0003eea2  mov 0x2,r8
ram:0003eea4  jarl 0x00069348,lp
ram:0003eea8  mov r10,r11
ram:0003eeaa  cmp r0,r11
ram:0003eeac  be 0x0003eec4
ram:0003eeae  addi 0x4,r29,r11
ram:0003eeb2  mov r11,r7
ram:0003eeb4  movea 0x135,r0,r6
ram:0003eeb8  mov 0x1,r8
ram:0003eeba  jarl 0x00069348,lp
ram:0003eebe  mov r10,r11
ram:0003eec0  cmp r0,r11
ram:0003eec2  bne 0x0003eec8
ram:0003eec4  LAB_ram_0003eec4: movea 0x22,r0,r28
ram:0003eec8  LAB_ram_0003eec8: mov r28,r10
ram:0003eeca  mov r10,r11
ram:0003eecc  zxb r11
ram:0003eece  mov r11,r10
ram:0003eed0  ld.w 0x8[sp],lp
ram:0003eed4  ld.w 0x0[sp],r29
ram:0003eed8  ld.w 0x4[sp],r28
ram:0003eedc  add 0xc,sp
ram:0003eede  jmp [lp]
*/
