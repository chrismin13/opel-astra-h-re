// clock_cfg_auto @ ram:00035e32  (12 bytes)

/* EEPROM 0x8A bit 4: owner's setting "automatic time" */

undefined1 clock_cfg_auto(int param_1)

{
  return *(undefined1 *)(param_1 + 1);
}


/* ---- disassembly ----
ram:00035e32  ld.bu 0x1[r6],r17
ram:00035e36  mov r17,r11
ram:00035e38  zxb r11
ram:00035e3a  mov r11,r10
ram:00035e3c  jmp [lp]
*/
