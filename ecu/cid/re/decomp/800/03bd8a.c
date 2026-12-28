// Dah_GetLog @ ram:0003bd8a  (12 bytes)

/* Log module of the priority handler */

undefined4 Dah_GetLog(void)

{
  return DAT_ram_01088cbc;
}


/* ---- disassembly ----
ram:0003bd8a  movhi 0x109,r0,r11
ram:0003bd8e  ld.w -0x7344[r11],r11
ram:0003bd92  mov r11,r10
ram:0003bd94  jmp [lp]
*/
