// clock_cfg_rds @ ram:00035e2c  (12 bytes)

/* EEPROM 0x8A bit 5 */

undefined1 clock_cfg_rds(int param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


/* ---- disassembly ----
ram:00035e2c  ld.bu 0x2[r6],r17
ram:00035e30  mov r17,r11
ram:00035e32  zxb r11
ram:00035e34  mov r11,r10
ram:00035e36  jmp [lp]
*/
