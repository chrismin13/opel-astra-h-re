// bsp_adc_present @ ram:000a8156  (6 bytes)

/* Always 1; library, not used */

undefined4 bsp_adc_present(void)

{
  return 1;
}


/* ---- disassembly ----
ram:000a8156  mov 0x1,r11
ram:000a8158  mov r11,r10
ram:000a815a  jmp [lp]
*/
