// Dah_GetLog @ ram:0003bda8  (12 bytes)

/* Log module of the priority handler */

undefined4 Dah_GetLog(void)

{
  return DAT_ram_01088cbc;
}


/* ---- disassembly ----
ram:0003bda8  movhi 0x109,r0,r11
ram:0003bdac  ld.w -0x7344[r11],r11
ram:0003bdb0  mov r11,r10
ram:0003bdb2  jmp [lp]
*/
