// AppChecksum_GetResult @ ram:000a3b96  (16 bytes)

/* 0 not run, 1 good, 2 bad */

undefined1 AppChecksum_GetResult(void)

{
  return DAT_ram_0108293c;
}


/* ---- disassembly ----
ram:000a3b96  movhi 0x108,r0,r17
ram:000a3b9a  ld.bu 0x293c[r17],r17
ram:000a3b9e  mov r17,r11
ram:000a3ba0  zxb r11
ram:000a3ba2  mov r11,r10
ram:000a3ba4  jmp [lp]
*/
