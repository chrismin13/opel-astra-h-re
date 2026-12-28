// radio_is_type_8 @ ram:000391aa  (28 bytes)

/* Radio type 691 b3 low digit = 8 */

bool radio_is_type_8(void)

{
  return (DAT_ram_010848b8 & 0xf) == 8;
}


/* ---- disassembly ----
ram:000391aa  movhi 0x108,r0,r17
ram:000391ae  ld.bu 0x48b8[r17],r17
ram:000391b2  andi 0xf,r17,r16
ram:000391b6  cmp 0x8,r16
ram:000391b8  setfe r10
ram:000391bc  mov r10,r15
ram:000391be  mov r15,r11
ram:000391c0  zxb r11
ram:000391c2  mov r11,r10
ram:000391c4  jmp [lp]
*/
