// nm_on_bus_sleep @ ram:0000a1ea  (26 bytes)

/* MS-CAN went to sleep: message 0x87 */

void nm_on_bus_sleep(void)

{
  cs_post_message(0x87,0,0);
  return;
}


/* ---- disassembly ----
ram:0000a1ea  add -0x4,sp
ram:0000a1ec  st.w lp,0x0[sp]
ram:0000a1f0  movea 0x87,r0,r6
ram:0000a1f4  mov 0x0,r7
ram:0000a1f6  mov 0x0,r8
ram:0000a1f8  jarl 0x00039c00,lp
ram:0000a1fc  ld.w 0x0[sp],lp
ram:0000a200  add 0x4,sp
ram:0000a202  jmp [lp]
*/
