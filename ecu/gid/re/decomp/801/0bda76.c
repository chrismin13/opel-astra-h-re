// FUN_ram_000bda76 @ ram:000bda76  (66 bytes)

void FUN_ram_000bda76(void)

{
  FUN_ram_000bd9f0();
  return;
}


/* ---- disassembly ----
ram:000bda76  addi -0x24,sp,sp
ram:000bda7a  st.w lp,0x10[sp]
ram:000bda7e  st.w r28,0xc[sp]
ram:000bda82  addi 0xc,sp,r28
ram:000bda86  movea 0x14,sp,r11
ram:000bda8a  st.w r9,0x20[sp]
ram:000bda8e  movea 0x20,sp,r12
ram:000bda92  st.w r12,0x4[sp]
ram:000bda96  ld.w 0x4[sp],r9
ram:000bda9a  andi 0x7,r11,r11
ram:000bda9e  st.w r11,0x8[sp]
ram:000bdaa2  st.w r11,0x0[sp]
ram:000bdaa6  jarl 0x000bd9f0,lp
ram:000bdaaa  ld.w 0x10[sp],lp
ram:000bdaae  ld.w 0xc[sp],r28
ram:000bdab2  addi 0x24,sp,sp
ram:000bdab6  jmp [lp]
*/
