// FUN_ram_000a80b2 @ ram:000a80b2  (16 bytes)

undefined1 FUN_ram_000a80b2(void)

{
  return DAT_ram_01042206;
}


/* ---- disassembly ----
ram:000a80b2  movhi 0x104,r0,r17
ram:000a80b6  ld.bu 0x2206[r17],r17
ram:000a80ba  mov r17,r11
ram:000a80bc  zxb r11
ram:000a80be  mov r11,r10
ram:000a80c0  jmp [lp]
*/
