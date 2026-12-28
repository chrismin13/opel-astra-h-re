// FUN_ram_000a723a @ ram:000a723a  (16 bytes)

undefined1 FUN_ram_000a723a(void)

{
  return DAT_ram_010418de;
}


/* ---- disassembly ----
ram:000a723a  movhi 0x104,r0,r17
ram:000a723e  ld.bu 0x18de[r17],r17
ram:000a7242  mov r17,r11
ram:000a7244  zxb r11
ram:000a7246  mov r11,r10
ram:000a7248  jmp [lp]
*/
