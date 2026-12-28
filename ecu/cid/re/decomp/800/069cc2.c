// eeprom_copy_set @ ram:00069cc2  (60 bytes)

/* One byte of the RAM copy with its checksum */

void eeprom_copy_set(uint param_1,byte param_2)

{
  DAT_ram_03ffa150 =
       (uint)param_2 + (DAT_ram_03ffa150 - (uint)(byte)(&eeprom_copy)[param_1 & 0xffff]);
  (&eeprom_copy)[param_1 & 0xffff] = param_2;
  return;
}


/* ---- disassembly ----
ram:00069cc2  zxh r6
ram:00069cc4  zxb r7
ram:00069cc6  mov 0x3ffa174,r16
ram:00069ccc  mov r6,r17
ram:00069cce  add r16,r17
ram:00069cd0  ld.bu 0x0[r17],r15
ram:00069cd4  movhi 0x400,r0,r13
ram:00069cd8  ld.w -0x5eb0[r13],r13
ram:00069cdc  mov r13,r14
ram:00069cde  sub r15,r14
ram:00069ce0  mov r7,r12
ram:00069ce2  mov r12,r11
ram:00069ce4  add r14,r11
ram:00069ce6  movhi 0x400,r0,r1
ram:00069cea  st.w r11,-0x5eb0[r1]
ram:00069cee  mov 0x3ffa174,r17
ram:00069cf4  mov r6,r10
ram:00069cf6  add r17,r10
ram:00069cf8  st.b r7,0x0[r10]
ram:00069cfc  jmp [lp]
*/
