// pm_forced_sleep @ ram:000a60a4  (16 bytes)

/* Sleep forced (over 26.6 V or factory test) */

undefined1 pm_forced_sleep(void)

{
  return pm_forced_off;
}


/* ---- disassembly ----
ram:000a60a4  movhi 0x10c,r0,r17
ram:000a60a8  ld.bu 0x27fe[r17],r17
ram:000a60ac  mov r17,r11
ram:000a60ae  zxb r11
ram:000a60b0  mov r11,r10
ram:000a60b2  jmp [lp]
*/
