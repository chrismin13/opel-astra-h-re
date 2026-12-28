// DisplayCtrl_Instance_f @ ram:00046f1c  (64 bytes)

/* Copy */

undefined * DisplayCtrl_Instance_f(void)

{
  if (DAT_ram_010d43a0 == 0) {
    DAT_ram_010d43a0 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_01080310);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:00046f1c  add -0x4,sp
ram:00046f1e  st.w lp,0x0[sp]
ram:00046f22  movhi 0x10d,r0,r17
ram:00046f26  ld.w 0x43a0[r17],r17
ram:00046f2a  cmp r0,r17
ram:00046f2c  bne 0x00046f4c
ram:00046f2e  mov 0x1,r16
ram:00046f30  movhi 0x10d,r0,r1
ram:00046f34  st.w r16,0x43a0[r1]
ram:00046f38  mov 0x10d43a4,r6
ram:00046f3e  jarl 0x00042d38,lp
ram:00046f42  mov 0x1080310,r6
ram:00046f48  jarl 0x000af25e,lp
ram:00046f4c  LAB_ram_00046f4c: mov 0x10d43a4,r11
ram:00046f52  mov r11,r10
ram:00046f54  ld.w 0x0[sp],lp
ram:00046f58  add 0x4,sp
ram:00046f5a  jmp [lp]
*/
