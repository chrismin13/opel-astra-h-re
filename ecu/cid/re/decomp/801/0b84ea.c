// snprintf @ ram:000b84ea  (66 bytes)

/* Formatted text with length limit */

void snprintf(void)

{
  vsnprintf();
  return;
}


/* ---- disassembly ----
ram:000b84ea  addi -0x24,sp,sp
ram:000b84ee  st.w lp,0x10[sp]
ram:000b84f2  st.w r28,0xc[sp]
ram:000b84f6  addi 0xc,sp,r28
ram:000b84fa  movea 0x14,sp,r11
ram:000b84fe  st.w r9,0x20[sp]
ram:000b8502  movea 0x20,sp,r12
ram:000b8506  st.w r12,0x4[sp]
ram:000b850a  ld.w 0x4[sp],r9
ram:000b850e  andi 0x7,r11,r11
ram:000b8512  st.w r11,0x8[sp]
ram:000b8516  st.w r11,0x0[sp]
ram:000b851a  jarl 0x000b8464,lp
ram:000b851e  ld.w 0x10[sp],lp
ram:000b8522  ld.w 0xc[sp],r28
ram:000b8526  addi 0x24,sp,sp
ram:000b852a  jmp [lp]
*/
