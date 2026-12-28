// ClockDate_DiagGetConfig @ ram:00032a96  (152 bytes)

/* Diagnostics: read EEPROM 0x87-0x8D */

undefined4 ClockDate_DiagGetConfig(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 != '\a')) {
    uVar1 = 0;
  }
  else {
    eeprom_read(0x87,param_1,1);
    eeprom_read(0x88,param_1 + 1,1);
    eeprom_read(0x89,param_1 + 2,1);
    eeprom_read(0x8a,param_1 + 3,1);
    eeprom_read(0x8b,param_1 + 4,1);
    eeprom_read(0x8c,param_1 + 5,1);
    eeprom_read(0x8d,param_1 + 6,1);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00032a96  add -0x8,sp
ram:00032a98  st.w lp,0x4[sp]
ram:00032a9c  st.w r29,0x0[sp]
ram:00032aa0  mov r6,r29
ram:00032aa2  zxb r7
ram:00032aa4  cmp r0,r29
ram:00032aa6  be 0x00032b1e
ram:00032aa8  mov r7,r17
ram:00032aaa  cmp 0x7,r17
ram:00032aac  bne 0x00032b1e
ram:00032aae  mov r29,r7
ram:00032ab0  movea 0x87,r0,r6
ram:00032ab4  mov 0x1,r8
ram:00032ab6  jarl 0x00069348,lp
ram:00032aba  addi 0x1,r29,r16
ram:00032abe  mov r16,r7
ram:00032ac0  movea 0x88,r0,r6
ram:00032ac4  mov 0x1,r8
ram:00032ac6  jarl 0x00069348,lp
ram:00032aca  addi 0x2,r29,r15
ram:00032ace  mov r15,r7
ram:00032ad0  movea 0x89,r0,r6
ram:00032ad4  mov 0x1,r8
ram:00032ad6  jarl 0x00069348,lp
ram:00032ada  addi 0x3,r29,r14
ram:00032ade  mov r14,r7
ram:00032ae0  movea 0x8a,r0,r6
ram:00032ae4  mov 0x1,r8
ram:00032ae6  jarl 0x00069348,lp
ram:00032aea  addi 0x4,r29,r13
ram:00032aee  mov r13,r7
ram:00032af0  movea 0x8b,r0,r6
ram:00032af4  mov 0x1,r8
ram:00032af6  jarl 0x00069348,lp
ram:00032afa  addi 0x5,r29,r12
ram:00032afe  mov r12,r7
ram:00032b00  movea 0x8c,r0,r6
ram:00032b04  mov 0x1,r8
ram:00032b06  jarl 0x00069348,lp
ram:00032b0a  addi 0x6,r29,r11
ram:00032b0e  mov r11,r7
ram:00032b10  movea 0x8d,r0,r6
ram:00032b14  mov 0x1,r8
ram:00032b16  jarl 0x00069348,lp
ram:00032b1a  mov 0x1,r11
ram:00032b1c  br 0x00032b20
ram:00032b1e  LAB_ram_00032b1e: mov 0x0,r11
ram:00032b20  LAB_ram_00032b20: mov r11,r10
ram:00032b22  ld.w 0x4[sp],lp
ram:00032b26  ld.w 0x0[sp],r29
ram:00032b2a  add 0x8,sp
ram:00032b2c  jmp [lp]
*/
