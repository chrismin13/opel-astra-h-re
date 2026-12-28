// FUN_ram_000b51ce @ ram:000b51ce  (76 bytes)

void FUN_ram_000b51ce(void)

{
  FUN_ram_000b4dc0();
  return;
}


/* ---- disassembly ----
ram:000b51ce  addi -0x24,sp,sp
ram:000b51d2  st.w lp,0x20[sp]
ram:000b51d6  ld.w 0x24[sp],r11
ram:000b51da  st.w r28,0x1c[sp]
ram:000b51de  addi 0x1c,sp,r28
ram:000b51e2  mov r9,r10
ram:000b51e4  movhi 0x0,gp,r9
ram:000b51e8  ld.w -0x576c[r9],r9
ram:000b51ec  st.w r0,0x0[sp]
ram:000b51f0  st.w r10,0x4[sp]
ram:000b51f4  st.w r11,0x8[sp]
ram:000b51f8  st.w r0,0xc[sp]
ram:000b51fc  st.w r0,0x10[sp]
ram:000b5200  st.w r0,0x14[sp]
ram:000b5204  st.w r0,0x18[sp]
ram:000b5208  jarl 0x000b4dc0,lp
ram:000b520c  ld.w 0x20[sp],lp
ram:000b5210  ld.w 0x1c[sp],r28
ram:000b5214  addi 0x24,sp,sp
ram:000b5218  jmp [lp]
*/
