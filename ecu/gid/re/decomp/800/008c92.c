// FUN_ram_00008c92 @ ram:00008c92  (24 bytes)

bool FUN_ram_00008c92(void)

{
  return DAT_ram_01045936 != '\0';
}


/* ---- disassembly ----
ram:00008c92  movhi 0x104,r0,r17
ram:00008c96  ld.bu 0x5936[r17],r17
ram:00008c9a  cmp r0,r17
ram:00008c9c  setfne r10
ram:00008ca0  mov r10,r16
ram:00008ca2  mov r16,r11
ram:00008ca4  zxb r11
ram:00008ca6  mov r11,r10
ram:00008ca8  jmp [lp]
*/
