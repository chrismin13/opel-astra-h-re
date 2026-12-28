// os_current_task @ ram:00008a92  (12 bytes)

/* Number of the running task */

undefined4 os_current_task(void)

{
  return DAT_ram_010d48cc;
}


/* ---- disassembly ----
ram:00008a92  movhi 0x10d,r0,r11
ram:00008a96  ld.w 0x48cc[r11],r11
ram:00008a9a  mov r11,r10
ram:00008a9c  jmp [lp]
*/
