// FUN_ram_0001e7ba @ ram:0001e7ba  (16 bytes)

undefined1 FUN_ram_0001e7ba(void)

{
  return DAT_ram_0100000d;
}


/* ---- disassembly ----
ram:0001e7ba  movhi 0x100,r0,r17
ram:0001e7be  ld.bu 0xd[r17],r17
ram:0001e7c2  mov r17,r11
ram:0001e7c4  zxb r11
ram:0001e7c6  mov r11,r10
ram:0001e7c8  jmp [lp]
*/
