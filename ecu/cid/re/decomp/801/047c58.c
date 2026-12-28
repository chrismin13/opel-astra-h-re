// CidHeaterControl_Now @ ram:00047c58  (22 bytes)

/* Seconds since start */

uint CidHeaterControl_Now(void)

{
  return DAT_ram_010d48d4 / 1000;
}


/* ---- disassembly ----
ram:00047c58  movhi 0x10d,r0,r17
ram:00047c5c  ld.w 0x48d4[r17],r17
ram:00047c60  mov r17,r11
ram:00047c62  movea 0x3e8,r0,r16
ram:00047c66  divu r16,r11,r0
ram:00047c6a  mov r11,r10
ram:00047c6c  jmp [lp]
*/
