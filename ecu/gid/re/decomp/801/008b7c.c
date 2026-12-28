// FUN_ram_00008b7c @ ram:00008b7c  (24 bytes)

bool FUN_ram_00008b7c(void)

{
  return DAT_ram_01002aac != '\0';
}


/* ---- disassembly ----
ram:00008b7c  movhi 0x100,r0,r17
ram:00008b80  ld.bu 0x2aac[r17],r17
ram:00008b84  cmp r0,r17
ram:00008b86  setfne r10
ram:00008b8a  mov r10,r16
ram:00008b8c  mov r16,r11
ram:00008b8e  zxb r11
ram:00008b90  mov r11,r10
ram:00008b92  jmp [lp]
*/
