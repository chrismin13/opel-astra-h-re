// AppChecksum_GetResult @ ram:000a2ce4  (16 bytes)

/* 0 not run, 1 good, 2 bad */

undefined1 AppChecksum_GetResult(void)

{
  return DAT_ram_0108293c;
}


/* ---- disassembly ----
ram:000a2ce4  movhi 0x108,r0,r17
ram:000a2ce8  ld.bu 0x293c[r17],r17
ram:000a2cec  mov r17,r11
ram:000a2cee  zxb r11
ram:000a2cf0  mov r11,r10
ram:000a2cf2  jmp [lp]
*/
