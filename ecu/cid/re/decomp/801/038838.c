// textpool_max_used @ ram:00038838  (16 bytes)

/* Most blocks ever used */

undefined2 textpool_max_used(void)

{
  return DAT_ram_010e6bc6;
}


/* ---- disassembly ----
ram:00038838  movhi 0x10e,r0,r17
ram:0003883c  ld.hu 0x6bc6[r17],r17
ram:00038840  mov r17,r11
ram:00038842  zxh r11
ram:00038844  mov r11,r10
ram:00038846  jmp [lp]
*/
