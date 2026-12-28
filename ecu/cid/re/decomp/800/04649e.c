// DisplayCtrl_Instance_e @ ram:0004649e  (64 bytes)

/* Copy */

undefined * DisplayCtrl_Instance_e(void)

{
  if (DAT_ram_010d43a0 == 0) {
    DAT_ram_010d43a0 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_010802f8);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:0004649e  add -0x4,sp
ram:000464a0  st.w lp,0x0[sp]
ram:000464a4  movhi 0x10d,r0,r17
ram:000464a8  ld.w 0x43a0[r17],r17
ram:000464ac  cmp r0,r17
ram:000464ae  bne 0x000464ce
ram:000464b0  mov 0x1,r16
ram:000464b2  movhi 0x10d,r0,r1
ram:000464b6  st.w r16,0x43a0[r1]
ram:000464ba  mov 0x10d43a4,r6
ram:000464c0  jarl 0x00042d38,lp
ram:000464c4  mov 0x10802f8,r6
ram:000464ca  jarl 0x000af25e,lp
ram:000464ce  LAB_ram_000464ce: mov 0x10d43a4,r11
ram:000464d4  mov r11,r10
ram:000464d6  ld.w 0x0[sp],lp
ram:000464da  add 0x4,sp
ram:000464dc  jmp [lp]
*/
