// ClockDate_DiagSetConfig @ ram:00032a04  (164 bytes)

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
ram:00032a04  add -0x8,sp
ram:00032a06  st.w lp,0x4[sp]
ram:00032a0a  st.w r29,0x0[sp]
ram:00032a0e  mov r6,r29
ram:00032a10  zxb r7
ram:00032a12  cmp r0,r29
ram:00032a14  be 0x00032a98
ram:00032a16  mov r7,r17
ram:00032a18  cmp 0x7,r17
ram:00032a1a  bne 0x00032a98
ram:00032a1c  mov r29,r7
ram:00032a1e  movea 0x87,r0,r6
ram:00032a22  mov 0x1,r8
ram:00032a24  jarl 0x00069156,lp
ram:00032a28  addi 0x1,r29,r16
ram:00032a2c  mov r16,r7
ram:00032a2e  movea 0x88,r0,r6
ram:00032a32  mov 0x1,r8
ram:00032a34  jarl 0x00069156,lp
ram:00032a38  addi 0x2,r29,r15
ram:00032a3c  mov r15,r7
ram:00032a3e  movea 0x89,r0,r6
ram:00032a42  mov 0x1,r8
ram:00032a44  jarl 0x00069156,lp
ram:00032a48  addi 0x3,r29,r14
ram:00032a4c  mov r14,r7
ram:00032a4e  movea 0x8a,r0,r6
ram:00032a52  mov 0x1,r8
ram:00032a54  jarl 0x00069156,lp
ram:00032a58  addi 0x4,r29,r13
ram:00032a5c  mov r13,r7
ram:00032a5e  movea 0x8b,r0,r6
ram:00032a62  mov 0x1,r8
ram:00032a64  jarl 0x00069156,lp
ram:00032a68  addi 0x5,r29,r12
ram:00032a6c  mov r12,r7
ram:00032a6e  movea 0x8c,r0,r6
ram:00032a72  mov 0x1,r8
ram:00032a74  jarl 0x00069156,lp
ram:00032a78  addi 0x6,r29,r11
ram:00032a7c  mov r11,r7
ram:00032a7e  movea 0x8d,r0,r6
ram:00032a82  mov 0x1,r8
ram:00032a84  jarl 0x00069156,lp
ram:00032a88  movea 0xeb,r0,r6
ram:00032a8c  mov 0x0,r7
ram:00032a8e  mov 0x0,r8
ram:00032a90  jarl 0x00039c00,lp
ram:00032a94  mov 0x1,r11
ram:00032a96  br 0x00032a9a
ram:00032a98  LAB_ram_00032a98: mov 0x0,r11
ram:00032a9a  LAB_ram_00032a9a: mov r11,r10
ram:00032a9c  ld.w 0x4[sp],lp
ram:00032aa0  ld.w 0x0[sp],r29
ram:00032aa4  add 0x8,sp
ram:00032aa6  jmp [lp]
*/
