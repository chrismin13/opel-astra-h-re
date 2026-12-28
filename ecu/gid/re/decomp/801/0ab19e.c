// FUN_ram_000ab19e @ ram:000ab19e  (30 bytes)

undefined2 FUN_ram_000ab19e(void)

{
  FUN_ram_000ab12e(0);
  return DAT_ram_fffff540;
}


/* ---- disassembly ----
ram:000ab19e  add -0x4,sp
ram:000ab1a0  st.w lp,0x0[sp]
ram:000ab1a4  mov 0x0,r6
ram:000ab1a6  jarl 0x000ab12e,lp
ram:000ab1aa  ld.hu -0xac0[r0],r17
ram:000ab1ae  mov r17,r11
ram:000ab1b0  zxh r11
ram:000ab1b2  mov r11,r10
ram:000ab1b4  ld.w 0x0[sp],lp
ram:000ab1b8  add 0x4,sp
ram:000ab1ba  jmp [lp]
*/
