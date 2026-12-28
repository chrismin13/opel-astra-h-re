// FUN_ram_0001f9de @ ram:0001f9de  (16 bytes)

undefined1 FUN_ram_0001f9de(void)

{
  return DAT_ram_0100335d;
}


/* ---- disassembly ----
ram:0001f9de  movhi 0x100,r0,r17
ram:0001f9e2  ld.bu 0x335d[r17],r17
ram:0001f9e6  mov r17,r11
ram:0001f9e8  zxb r11
ram:0001f9ea  mov r11,r10
ram:0001f9ec  jmp [lp]
*/
