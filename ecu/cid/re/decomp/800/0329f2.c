// ClockDate_DiagSetConfig @ ram:000329f2  (164 bytes)

/* Diagnostics: write EEPROM 0x87-0x8D */

undefined4 ClockDate_DiagSetConfig(int param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 != '\a')) {
    uVar1 = 0;
  }
  else {
    eeprom_write(0x87,param_1,1);
    eeprom_write(0x88,param_1 + 1,1);
    eeprom_write(0x89,param_1 + 2,1);
    eeprom_write(0x8a,param_1 + 3,1);
    eeprom_write(0x8b,param_1 + 4,1);
    eeprom_write(0x8c,param_1 + 5,1);
    eeprom_write(0x8d,param_1 + 6,1);
    cs_post_message(0xeb,0,0);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000329f2  add -0x8,sp
ram:000329f4  st.w lp,0x4[sp]
ram:000329f8  st.w r29,0x0[sp]
ram:000329fc  mov r6,r29
ram:000329fe  zxb r7
ram:00032a00  cmp r0,r29
ram:00032a02  be 0x00032a86
ram:00032a04  mov r7,r17
ram:00032a06  cmp 0x7,r17
ram:00032a08  bne 0x00032a86
ram:00032a0a  mov r29,r7
ram:00032a0c  movea 0x87,r0,r6
ram:00032a10  mov 0x1,r8
ram:00032a12  jarl 0x0006904e,lp
ram:00032a16  addi 0x1,r29,r16
ram:00032a1a  mov r16,r7
ram:00032a1c  movea 0x88,r0,r6
ram:00032a20  mov 0x1,r8
ram:00032a22  jarl 0x0006904e,lp
ram:00032a26  addi 0x2,r29,r15
ram:00032a2a  mov r15,r7
ram:00032a2c  movea 0x89,r0,r6
ram:00032a30  mov 0x1,r8
ram:00032a32  jarl 0x0006904e,lp
ram:00032a36  addi 0x3,r29,r14
ram:00032a3a  mov r14,r7
ram:00032a3c  movea 0x8a,r0,r6
ram:00032a40  mov 0x1,r8
ram:00032a42  jarl 0x0006904e,lp
ram:00032a46  addi 0x4,r29,r13
ram:00032a4a  mov r13,r7
ram:00032a4c  movea 0x8b,r0,r6
ram:00032a50  mov 0x1,r8
ram:00032a52  jarl 0x0006904e,lp
ram:00032a56  addi 0x5,r29,r12
ram:00032a5a  mov r12,r7
ram:00032a5c  movea 0x8c,r0,r6
ram:00032a60  mov 0x1,r8
ram:00032a62  jarl 0x0006904e,lp
ram:00032a66  addi 0x6,r29,r11
ram:00032a6a  mov r11,r7
ram:00032a6c  movea 0x8d,r0,r6
ram:00032a70  mov 0x1,r8
ram:00032a72  jarl 0x0006904e,lp
ram:00032a76  movea 0xeb,r0,r6
ram:00032a7a  mov 0x0,r7
ram:00032a7c  mov 0x0,r8
ram:00032a7e  jarl 0x00039be2,lp
ram:00032a82  mov 0x1,r11
ram:00032a84  br 0x00032a88
ram:00032a86  LAB_ram_00032a86: mov 0x0,r11
ram:00032a88  LAB_ram_00032a88: mov r11,r10
ram:00032a8a  ld.w 0x4[sp],lp
ram:00032a8e  ld.w 0x0[sp],r29
ram:00032a92  add 0x8,sp
ram:00032a94  jmp [lp]
*/
