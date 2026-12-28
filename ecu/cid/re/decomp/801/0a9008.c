// bsp_adc_present @ ram:000a9008  (6 bytes)

/* Always 1; library, not used */

undefined4 bsp_adc_present(void)

{
  return 1;
}


/* ---- disassembly ----
ram:000a9008  mov 0x1,r11
ram:000a900a  mov r11,r10
ram:000a900c  jmp [lp]
*/
