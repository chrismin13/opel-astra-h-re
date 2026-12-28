// bsp_timer_now @ ram:000a9180  (30 bytes)

/* Timer FFFFF540 */

undefined2 bsp_timer_now(void)

{
  bsp_delay(0);
  return DAT_ram_fffff540;
}


/* ---- disassembly ----
ram:000a9180  add -0x4,sp
ram:000a9182  st.w lp,0x0[sp]
ram:000a9186  mov 0x0,r6
ram:000a9188  jarl 0x000a9110,lp
ram:000a918c  ld.hu -0xac0[r0],r17
ram:000a9190  mov r17,r11
ram:000a9192  zxh r11
ram:000a9194  mov r11,r10
ram:000a9196  ld.w 0x0[sp],lp
ram:000a919a  add 0x4,sp
ram:000a919c  jmp [lp]
*/
