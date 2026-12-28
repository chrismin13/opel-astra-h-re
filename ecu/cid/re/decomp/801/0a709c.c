// start_was_warm @ ram:000a709c  (16 bytes)

/* Result of start_is_warm */

undefined1 start_was_warm(void)

{
  return DAT_ram_01082950;
}


/* ---- disassembly ----
ram:000a709c  movhi 0x108,r0,r17
ram:000a70a0  ld.bu 0x2950[r17],r17
ram:000a70a4  mov r17,r11
ram:000a70a6  zxb r11
ram:000a70a8  mov r11,r10
ram:000a70aa  jmp [lp]
*/
