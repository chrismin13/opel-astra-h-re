// dtc_shadow_is_marked @ ram:0001b166  (16 bytes)

/* Unused */

undefined1 dtc_shadow_is_marked(void)

{
  return DAT_ram_0108000b;
}


/* ---- disassembly ----
ram:0001b166  movhi 0x108,r0,r17
ram:0001b16a  ld.bu 0xb[r17],r17
ram:0001b16e  mov r17,r11
ram:0001b170  zxb r11
ram:0001b172  mov r11,r10
ram:0001b174  jmp [lp]
*/
