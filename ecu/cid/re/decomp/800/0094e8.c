// os_flag_get @ ram:000094e8  (12 bytes)

/* Current event flags */

undefined4 os_flag_get(void)

{
  return DAT_ram_01083290;
}


/* ---- disassembly ----
ram:000094e8  movhi 0x108,r0,r11
ram:000094ec  ld.w 0x3290[r11],r11
ram:000094f0  mov r11,r10
ram:000094f2  jmp [lp]
*/
