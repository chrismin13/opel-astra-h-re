// eeprom_page_flag @ ram:00069e66  (40 bytes)

/* (page, mask) 1 dirty, 2 checksum wrong, 4 defect, 8 checked */

bool eeprom_page_flag(uint param_1,byte param_2)

{
  return (param_2 & (&eeprom_page_flags)[param_1 & 0xffff]) != 0;
}


/* ---- disassembly ----
ram:00069e66  zxh r6
ram:00069e68  zxb r7
ram:00069e6a  mov 0x3ffa154,r16
ram:00069e70  mov r6,r17
ram:00069e72  add r16,r17
ram:00069e74  ld.bu 0x0[r17],r15
ram:00069e78  mov r7,r14
ram:00069e7a  mov r14,r13
ram:00069e7c  and r15,r13
ram:00069e7e  cmp r0,r13
ram:00069e80  setfne r10
ram:00069e84  mov r10,r12
ram:00069e86  mov r12,r11
ram:00069e88  zxb r11
ram:00069e8a  mov r11,r10
ram:00069e8c  jmp [lp]
*/
