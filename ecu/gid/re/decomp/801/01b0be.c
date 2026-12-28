// FUN_ram_0001b0be @ ram:0001b0be  (16 bytes)

undefined1 FUN_ram_0001b0be(void)

{
  return DAT_ram_0100000b;
}


/* ---- disassembly ----
ram:0001b0be  movhi 0x100,r0,r17
ram:0001b0c2  ld.bu 0xb[r17],r17
ram:0001b0c6  mov r17,r11
ram:0001b0c8  zxb r11
ram:0001b0ca  mov r11,r10
ram:0001b0cc  jmp [lp]
*/
