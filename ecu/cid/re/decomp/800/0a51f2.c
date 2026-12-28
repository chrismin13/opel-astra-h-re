// pm_forced_sleep @ ram:000a51f2  (16 bytes)

/* Sleep forced (over 26.6 V or factory test) */

undefined1 pm_forced_sleep(void)

{
  return pm_forced_off;
}


/* ---- disassembly ----
ram:000a51f2  movhi 0x10c,r0,r17
ram:000a51f6  ld.bu 0x1ed6[r17],r17
ram:000a51fa  mov r17,r11
ram:000a51fc  zxb r11
ram:000a51fe  mov r11,r10
ram:000a5200  jmp [lp]
*/
