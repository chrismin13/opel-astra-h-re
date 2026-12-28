// pm_get_app_mode @ ram:000a375a  (12 bytes)

/* Application mode 0-5 */

undefined4 pm_get_app_mode(void)

{
  return pm_app_mode;
}


/* ---- disassembly ----
ram:000a375a  movhi 0x10c,r0,r11
ram:000a375e  ld.w 0x1ebc[r11],r11
ram:000a3762  mov r11,r10
ram:000a3764  jmp [lp]
*/
