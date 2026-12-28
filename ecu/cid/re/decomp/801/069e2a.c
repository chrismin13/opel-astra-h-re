// eeprom_copy_set @ ram:00069e2a  (60 bytes)

/* One byte of the RAM copy with its checksum */

void eeprom_copy_set(uint param_1,byte param_2)

{
  DAT_ram_03ffa150 =
       (uint)param_2 + (DAT_ram_03ffa150 - (uint)(byte)(&eeprom_copy)[param_1 & 0xffff]);
  (&eeprom_copy)[param_1 & 0xffff] = param_2;
  return;
}


/* ---- disassembly ----
ram:00069e2a  zxh r6
ram:00069e2c  zxb r7
ram:00069e2e  mov 0x3ffa174,r16
ram:00069e34  mov r6,r17
ram:00069e36  add r16,r17
ram:00069e38  ld.bu 0x0[r17],r15
ram:00069e3c  movhi 0x400,r0,r13
ram:00069e40  ld.w -0x5eb0[r13],r13
ram:00069e44  mov r13,r14
ram:00069e46  sub r15,r14
ram:00069e48  mov r7,r12
ram:00069e4a  mov r12,r11
ram:00069e4c  add r14,r11
ram:00069e4e  movhi 0x400,r0,r1
ram:00069e52  st.w r11,-0x5eb0[r1]
ram:00069e56  mov 0x3ffa174,r17
ram:00069e5c  mov r6,r10
ram:00069e5e  add r17,r10
ram:00069e60  st.b r7,0x0[r10]
ram:00069e64  jmp [lp]
*/
