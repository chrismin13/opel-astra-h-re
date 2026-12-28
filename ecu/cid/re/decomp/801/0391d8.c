// radio_type @ ram:000391d8  (16 bytes)

/* Radio type byte 0x10040DC */

undefined1 radio_type(void)

{
  return DAT_ram_010848b8;
}


/* ---- disassembly ----
ram:000391d8  movhi 0x108,r0,r17
ram:000391dc  ld.bu 0x48b8[r17],r17
ram:000391e0  mov r17,r11
ram:000391e2  zxb r11
ram:000391e4  mov r11,r10
ram:000391e6  jmp [lp]
*/
