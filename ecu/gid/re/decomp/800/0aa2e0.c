// FUN_ram_000aa2e0 @ ram:000aa2e0  (30 bytes)

undefined2 FUN_ram_000aa2e0(void)

{
  FUN_ram_000aa270(0);
  return DAT_ram_fffff540;
}


/* ---- disassembly ----
ram:000aa2e0  add -0x4,sp
ram:000aa2e2  st.w lp,0x0[sp]
ram:000aa2e6  mov 0x0,r6
ram:000aa2e8  jarl 0x000aa270,lp
ram:000aa2ec  ld.hu -0xac0[r0],r17
ram:000aa2f0  mov r17,r11
ram:000aa2f2  zxh r11
ram:000aa2f4  mov r11,r10
ram:000aa2f6  ld.w 0x0[sp],lp
ram:000aa2fa  add 0x4,sp
ram:000aa2fc  jmp [lp]
*/
