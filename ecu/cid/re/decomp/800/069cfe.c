// eeprom_page_flag @ ram:00069cfe  (40 bytes)

/* (page, mask) 1 dirty, 2 checksum wrong, 4 defect, 8 checked */

bool eeprom_page_flag(uint param_1,byte param_2)

{
  return (param_2 & (&eeprom_page_flags)[param_1 & 0xffff]) != 0;
}


/* ---- disassembly ----
ram:00069cfe  zxh r6
ram:00069d00  zxb r7
ram:00069d02  mov 0x3ffa154,r16
ram:00069d08  mov r6,r17
ram:00069d0a  add r16,r17
ram:00069d0c  ld.bu 0x0[r17],r15
ram:00069d10  mov r7,r14
ram:00069d12  mov r14,r13
ram:00069d14  and r15,r13
ram:00069d16  cmp r0,r13
ram:00069d18  setfne r10
ram:00069d1c  mov r10,r12
ram:00069d1e  mov r12,r11
ram:00069d20  zxb r11
ram:00069d22  mov r11,r10
ram:00069d24  jmp [lp]
*/
