// bsp_timer_now @ ram:000a82ce  (30 bytes)

/* Timer FFFFF540 */

undefined2 bsp_timer_now(void)

{
  bsp_delay(0);
  return DAT_ram_fffff540;
}


/* ---- disassembly ----
ram:000a82ce  add -0x4,sp
ram:000a82d0  st.w lp,0x0[sp]
ram:000a82d4  mov 0x0,r6
ram:000a82d6  jarl 0x000a825e,lp
ram:000a82da  ld.hu -0xac0[r0],r17
ram:000a82de  mov r17,r11
ram:000a82e0  zxh r11
ram:000a82e2  mov r11,r10
ram:000a82e4  ld.w 0x0[sp],lp
ram:000a82e8  add 0x4,sp
ram:000a82ea  jmp [lp]
*/
