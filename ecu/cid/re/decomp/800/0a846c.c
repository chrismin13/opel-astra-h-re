// bsp_tick_mode @ ram:000a846c  (16 bytes)

/* 0 = the tick calls the CAN task */

undefined1 bsp_tick_mode(void)

{
  return DAT_ram_01082bc4;
}


/* ---- disassembly ----
ram:000a846c  movhi 0x108,r0,r17
ram:000a8470  ld.bu 0x2bc4[r17],r17
ram:000a8474  mov r17,r11
ram:000a8476  zxb r11
ram:000a8478  mov r11,r10
ram:000a847a  jmp [lp]
*/
