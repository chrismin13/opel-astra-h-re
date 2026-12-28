// clock_cfg_rds @ ram:00035e3e  (12 bytes)

/* EEPROM 0x8A bit 5 */

undefined1 clock_cfg_rds(int param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


/* ---- disassembly ----
ram:00035e3e  ld.bu 0x2[r6],r17
ram:00035e42  mov r17,r11
ram:00035e44  zxb r11
ram:00035e46  mov r11,r10
ram:00035e48  jmp [lp]
*/
