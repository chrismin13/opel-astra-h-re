// did_12_lcd_temperature_calibration @ ram:0003ee78  (228 bytes)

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
ram:0003ee78  add -0xc,sp
ram:0003ee7a  st.w lp,0x8[sp]
ram:0003ee7e  st.w r28,0x4[sp]
ram:0003ee82  st.w r29,0x0[sp]
ram:0003ee86  mov r7,r29
ram:0003ee88  zxb r9
ram:0003ee8a  mov 0x0,r28
ram:0003ee8c  mov r9,r17
ram:0003ee8e  cmp r0,r17
ram:0003ee90  be 0x0003eeec
ram:0003ee92  mov r29,r7
ram:0003ee94  movea 0x12e,r0,r6
ram:0003ee98  mov 0x1,r8
ram:0003ee9a  jarl 0x0006925e,lp
ram:0003ee9e  mov r10,r11
ram:0003eea0  cmp r0,r11
ram:0003eea2  be 0x0003eee6
ram:0003eea4  addi 0x1,r29,r16
ram:0003eea8  mov r16,r7
ram:0003eeaa  movea 0x130,r0,r6
ram:0003eeae  mov 0x1,r8
ram:0003eeb0  jarl 0x0006925e,lp
ram:0003eeb4  mov r10,r11
ram:0003eeb6  cmp r0,r11
ram:0003eeb8  be 0x0003eee6
ram:0003eeba  addi 0x2,r29,r15
ram:0003eebe  mov r15,r7
ram:0003eec0  movea 0x131,r0,r6
ram:0003eec4  mov 0x2,r8
ram:0003eec6  jarl 0x0006925e,lp
ram:0003eeca  mov r10,r11
ram:0003eecc  cmp r0,r11
ram:0003eece  be 0x0003eee6
ram:0003eed0  addi 0x4,r29,r14
ram:0003eed4  mov r14,r7
ram:0003eed6  movea 0x135,r0,r6
ram:0003eeda  mov 0x1,r8
ram:0003eedc  jarl 0x0006925e,lp
ram:0003eee0  mov r10,r11
ram:0003eee2  cmp r0,r11
ram:0003eee4  bne 0x0003ef44
ram:0003eee6  LAB_ram_0003eee6: movea 0x22,r0,r28
ram:0003eeea  br 0x0003ef44
ram:0003eeec  LAB_ram_0003eeec: mov r29,r7
ram:0003eeee  movea 0x12e,r0,r6
ram:0003eef2  mov 0x1,r8
ram:0003eef4  jarl 0x000694b0,lp
ram:0003eef8  mov r10,r11
ram:0003eefa  cmp r0,r11
ram:0003eefc  be 0x0003ef40
ram:0003eefe  addi 0x1,r29,r13
ram:0003ef02  mov r13,r7
ram:0003ef04  movea 0x130,r0,r6
ram:0003ef08  mov 0x1,r8
ram:0003ef0a  jarl 0x000694b0,lp
ram:0003ef0e  mov r10,r11
ram:0003ef10  cmp r0,r11
ram:0003ef12  be 0x0003ef40
ram:0003ef14  addi 0x2,r29,r12
ram:0003ef18  mov r12,r7
ram:0003ef1a  movea 0x131,r0,r6
ram:0003ef1e  mov 0x2,r8
ram:0003ef20  jarl 0x000694b0,lp
ram:0003ef24  mov r10,r11
ram:0003ef26  cmp r0,r11
ram:0003ef28  be 0x0003ef40
ram:0003ef2a  addi 0x4,r29,r11
ram:0003ef2e  mov r11,r7
ram:0003ef30  movea 0x135,r0,r6
ram:0003ef34  mov 0x1,r8
ram:0003ef36  jarl 0x000694b0,lp
ram:0003ef3a  mov r10,r11
ram:0003ef3c  cmp r0,r11
ram:0003ef3e  bne 0x0003ef44
ram:0003ef40  LAB_ram_0003ef40: movea 0x22,r0,r28
ram:0003ef44  LAB_ram_0003ef44: mov r28,r10
ram:0003ef46  mov r10,r11
ram:0003ef48  zxb r11
ram:0003ef4a  mov r11,r10
ram:0003ef4c  ld.w 0x8[sp],lp
ram:0003ef50  ld.w 0x0[sp],r29
ram:0003ef54  ld.w 0x4[sp],r28
ram:0003ef58  add 0xc,sp
ram:0003ef5a  jmp [lp]
*/
