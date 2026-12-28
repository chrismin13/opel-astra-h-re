// radio_type @ ram:000391c6  (16 bytes)

/* Radio type byte 0x10040DC */

undefined1 radio_type(void)

{
  return DAT_ram_010848b8;
}


/* ---- disassembly ----
ram:000391c6  movhi 0x108,r0,r17
ram:000391ca  ld.bu 0x48b8[r17],r17
ram:000391ce  mov r17,r11
ram:000391d0  zxb r11
ram:000391d2  mov r11,r10
ram:000391d4  jmp [lp]
*/
