// CidHeaterControl_Now @ ram:00047b4e  (22 bytes)

/* Seconds since start */

uint CidHeaterControl_Now(void)

{
  return DAT_ram_010d3fac / 1000;
}


/* ---- disassembly ----
ram:00047b4e  movhi 0x10d,r0,r17
ram:00047b52  ld.w 0x3fac[r17],r17
ram:00047b56  mov r17,r11
ram:00047b58  movea 0x3e8,r0,r16
ram:00047b5c  divu r16,r11,r0
ram:00047b60  mov r11,r10
ram:00047b62  jmp [lp]
*/
