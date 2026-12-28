// snprintf @ ram:000b763a  (66 bytes)

/* Formatted text with length limit */

void snprintf(void)

{
  vsnprintf();
  return;
}


/* ---- disassembly ----
ram:000b763a  addi -0x24,sp,sp
ram:000b763e  st.w lp,0x10[sp]
ram:000b7642  st.w r28,0xc[sp]
ram:000b7646  addi 0xc,sp,r28
ram:000b764a  movea 0x14,sp,r11
ram:000b764e  st.w r9,0x20[sp]
ram:000b7652  movea 0x20,sp,r12
ram:000b7656  st.w r12,0x4[sp]
ram:000b765a  ld.w 0x4[sp],r9
ram:000b765e  andi 0x7,r11,r11
ram:000b7662  st.w r11,0x8[sp]
ram:000b7666  st.w r11,0x0[sp]
ram:000b766a  jarl 0x000b75b4,lp
ram:000b766e  ld.w 0x10[sp],lp
ram:000b7672  ld.w 0xc[sp],r28
ram:000b7676  addi 0x24,sp,sp
ram:000b767a  jmp [lp]
*/
