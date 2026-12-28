// radio_is_type_8 @ ram:000391bc  (28 bytes)

/* Radio type 691 b3 low digit = 8 */

bool radio_is_type_8(void)

{
  return (DAT_ram_010848b8 & 0xf) == 8;
}


/* ---- disassembly ----
ram:000391bc  movhi 0x108,r0,r17
ram:000391c0  ld.bu 0x48b8[r17],r17
ram:000391c4  andi 0xf,r17,r16
ram:000391c8  cmp 0x8,r16
ram:000391ca  setfe r10
ram:000391ce  mov r10,r15
ram:000391d0  mov r15,r11
ram:000391d2  zxb r11
ram:000391d4  mov r11,r10
ram:000391d6  jmp [lp]
*/
