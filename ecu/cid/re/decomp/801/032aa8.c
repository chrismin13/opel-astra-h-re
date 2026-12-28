// ClockDate_DiagGetConfig @ ram:00032aa8  (152 bytes)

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
ram:00032aa8  add -0x8,sp
ram:00032aaa  st.w lp,0x4[sp]
ram:00032aae  st.w r29,0x0[sp]
ram:00032ab2  mov r6,r29
ram:00032ab4  zxb r7
ram:00032ab6  cmp r0,r29
ram:00032ab8  be 0x00032b30
ram:00032aba  mov r7,r17
ram:00032abc  cmp 0x7,r17
ram:00032abe  bne 0x00032b30
ram:00032ac0  mov r29,r7
ram:00032ac2  movea 0x87,r0,r6
ram:00032ac6  mov 0x1,r8
ram:00032ac8  jarl 0x000694b0,lp
ram:00032acc  addi 0x1,r29,r16
ram:00032ad0  mov r16,r7
ram:00032ad2  movea 0x88,r0,r6
ram:00032ad6  mov 0x1,r8
ram:00032ad8  jarl 0x000694b0,lp
ram:00032adc  addi 0x2,r29,r15
ram:00032ae0  mov r15,r7
ram:00032ae2  movea 0x89,r0,r6
ram:00032ae6  mov 0x1,r8
ram:00032ae8  jarl 0x000694b0,lp
ram:00032aec  addi 0x3,r29,r14
ram:00032af0  mov r14,r7
ram:00032af2  movea 0x8a,r0,r6
ram:00032af6  mov 0x1,r8
ram:00032af8  jarl 0x000694b0,lp
ram:00032afc  addi 0x4,r29,r13
ram:00032b00  mov r13,r7
ram:00032b02  movea 0x8b,r0,r6
ram:00032b06  mov 0x1,r8
ram:00032b08  jarl 0x000694b0,lp
ram:00032b0c  addi 0x5,r29,r12
ram:00032b10  mov r12,r7
ram:00032b12  movea 0x8c,r0,r6
ram:00032b16  mov 0x1,r8
ram:00032b18  jarl 0x000694b0,lp
ram:00032b1c  addi 0x6,r29,r11
ram:00032b20  mov r11,r7
ram:00032b22  movea 0x8d,r0,r6
ram:00032b26  mov 0x1,r8
ram:00032b28  jarl 0x000694b0,lp
ram:00032b2c  mov 0x1,r11
ram:00032b2e  br 0x00032b32
ram:00032b30  LAB_ram_00032b30: mov 0x0,r11
ram:00032b32  LAB_ram_00032b32: mov r11,r10
ram:00032b34  ld.w 0x4[sp],lp
ram:00032b38  ld.w 0x0[sp],r29
ram:00032b3c  add 0x8,sp
ram:00032b3e  jmp [lp]
*/
