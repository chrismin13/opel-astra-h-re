// bsp_tick_mode @ ram:000a931e  (16 bytes)

/* 0 = the tick calls the CAN task */

undefined1 bsp_tick_mode(void)

{
  return DAT_ram_01082bc4;
}


/* ---- disassembly ----
ram:000a931e  movhi 0x108,r0,r17
ram:000a9322  ld.bu 0x2bc4[r17],r17
ram:000a9326  mov r17,r11
ram:000a9328  zxb r11
ram:000a932a  mov r11,r10
ram:000a932c  jmp [lp]
*/
