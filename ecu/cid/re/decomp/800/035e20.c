// clock_cfg_auto @ ram:00035e20  (12 bytes)

/* EEPROM 0x8A bit 4: owner's setting "automatic time" */

undefined1 clock_cfg_auto(int param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


/* ---- disassembly ----
ram:00035e20  ld.bu 0x1[r6],r17
ram:00035e24  mov r17,r11
ram:00035e26  zxb r11
ram:00035e28  mov r11,r10
ram:00035e2a  jmp [lp]
*/
