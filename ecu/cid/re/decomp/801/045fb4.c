// DisplayCtrl_Instance_c @ ram:00045fb4  (64 bytes)

/* Copy */

undefined * DisplayCtrl_Instance_c(void)

{
  if (DAT_ram_010d4cc8 == 0) {
    DAT_ram_010d4cc8 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_010802e0);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:00045fb4  add -0x4,sp
ram:00045fb6  st.w lp,0x0[sp]
ram:00045fba  movhi 0x10d,r0,r17
ram:00045fbe  ld.w 0x4cc8[r17],r17
ram:00045fc2  cmp r0,r17
ram:00045fc4  bne 0x00045fe4
ram:00045fc6  mov 0x1,r16
ram:00045fc8  movhi 0x10d,r0,r1
ram:00045fcc  st.w r16,0x4cc8[r1]
ram:00045fd0  mov 0x10d4ccc,r6
ram:00045fd6  jarl 0x00042e24,lp
ram:00045fda  mov 0x10802e0,r6
ram:00045fe0  jarl 0x000b010e,lp
ram:00045fe4  LAB_ram_00045fe4: mov 0x10d4ccc,r11
ram:00045fea  mov r11,r10
ram:00045fec  ld.w 0x0[sp],lp
ram:00045ff0  add 0x4,sp
ram:00045ff2  jmp [lp]
*/
