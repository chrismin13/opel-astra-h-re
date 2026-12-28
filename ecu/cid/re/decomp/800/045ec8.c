// DisplayCtrl_Instance_c @ ram:00045ec8  (64 bytes)

/* Copy */

undefined * DisplayCtrl_Instance_c(void)

{
  if (DAT_ram_010d43a0 == 0) {
    DAT_ram_010d43a0 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_010802e0);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:00045ec8  add -0x4,sp
ram:00045eca  st.w lp,0x0[sp]
ram:00045ece  movhi 0x10d,r0,r17
ram:00045ed2  ld.w 0x43a0[r17],r17
ram:00045ed6  cmp r0,r17
ram:00045ed8  bne 0x00045ef8
ram:00045eda  mov 0x1,r16
ram:00045edc  movhi 0x10d,r0,r1
ram:00045ee0  st.w r16,0x43a0[r1]
ram:00045ee4  mov 0x10d43a4,r6
ram:00045eea  jarl 0x00042d38,lp
ram:00045eee  mov 0x10802e0,r6
ram:00045ef4  jarl 0x000af25e,lp
ram:00045ef8  LAB_ram_00045ef8: mov 0x10d43a4,r11
ram:00045efe  mov r11,r10
ram:00045f00  ld.w 0x0[sp],lp
ram:00045f04  add 0x4,sp
ram:00045f06  jmp [lp]
*/
