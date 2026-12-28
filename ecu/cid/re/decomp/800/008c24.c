// os_is_locked @ ram:00008c24  (24 bytes)

/* Scheduler locked? */

bool os_is_locked(void)

{
  return DAT_ram_01083294 != '\0';
}


/* ---- disassembly ----
ram:00008c24  movhi 0x108,r0,r17
ram:00008c28  ld.bu 0x3294[r17],r17
ram:00008c2c  cmp r0,r17
ram:00008c2e  setfne r10
ram:00008c32  mov r10,r16
ram:00008c34  mov r16,r11
ram:00008c36  zxb r11
ram:00008c38  mov r11,r10
ram:00008c3a  jmp [lp]
*/
