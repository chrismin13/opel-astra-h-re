// textpool_max_used @ ram:00038826  (16 bytes)

/* Most blocks ever used */

undefined2 textpool_max_used(void)

{
  return DAT_ram_010e629e;
}


/* ---- disassembly ----
ram:00038826  movhi 0x10e,r0,r17
ram:0003882a  ld.hu 0x629e[r17],r17
ram:0003882e  mov r17,r11
ram:00038830  zxh r11
ram:00038832  mov r11,r10
ram:00038834  jmp [lp]
*/
