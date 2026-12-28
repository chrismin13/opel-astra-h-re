// pm_get_app_mode @ ram:000a460c  (12 bytes)

/* Application mode 0-5 */

undefined4 pm_get_app_mode(void)

{
  return pm_app_mode;
}


/* ---- disassembly ----
ram:000a460c  movhi 0x10c,r0,r11
ram:000a4610  ld.w 0x27e4[r11],r11
ram:000a4614  mov r11,r10
ram:000a4616  jmp [lp]
*/
