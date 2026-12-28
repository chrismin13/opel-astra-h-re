// dtc_shadow2_is_marked @ ram:0001e862  (16 bytes)

/* Unused */

undefined1 dtc_shadow2_is_marked(void)

{
  return DAT_ram_0108000d;
}


/* ---- disassembly ----
ram:0001e862  movhi 0x108,r0,r17
ram:0001e866  ld.bu 0xd[r17],r17
ram:0001e86a  mov r17,r11
ram:0001e86c  zxb r11
ram:0001e86e  mov r11,r10
ram:0001e870  jmp [lp]
*/
