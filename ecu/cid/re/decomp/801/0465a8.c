// DisplayCtrl_Instance_e @ ram:000465a8  (64 bytes)

/* Copy */

undefined * DisplayCtrl_Instance_e(void)

{
  if (DAT_ram_010d4cc8 == 0) {
    DAT_ram_010d4cc8 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_010802f8);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:000465a8  add -0x4,sp
ram:000465aa  st.w lp,0x0[sp]
ram:000465ae  movhi 0x10d,r0,r17
ram:000465b2  ld.w 0x4cc8[r17],r17
ram:000465b6  cmp r0,r17
ram:000465b8  bne 0x000465d8
ram:000465ba  mov 0x1,r16
ram:000465bc  movhi 0x10d,r0,r1
ram:000465c0  st.w r16,0x4cc8[r1]
ram:000465c4  mov 0x10d4ccc,r6
ram:000465ca  jarl 0x00042e24,lp
ram:000465ce  mov 0x10802f8,r6
ram:000465d4  jarl 0x000b010e,lp
ram:000465d8  LAB_ram_000465d8: mov 0x10d4ccc,r11
ram:000465de  mov r11,r10
ram:000465e0  ld.w 0x0[sp],lp
ram:000465e4  add 0x4,sp
ram:000465e6  jmp [lp]
*/
