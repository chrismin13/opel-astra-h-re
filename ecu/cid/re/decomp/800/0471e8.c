// DisplayCtrl_Instance3 @ ram:000471e8  (64 bytes)

/* Same as 42984, LCD temperature source file */

undefined * DisplayCtrl_Instance3(void)

{
  if (DAT_ram_010d43a0 == 0) {
    DAT_ram_010d43a0 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_0108031c);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:000471e8  add -0x4,sp
ram:000471ea  st.w lp,0x0[sp]
ram:000471ee  movhi 0x10d,r0,r17
ram:000471f2  ld.w 0x43a0[r17],r17
ram:000471f6  cmp r0,r17
ram:000471f8  bne 0x00047218
ram:000471fa  mov 0x1,r16
ram:000471fc  movhi 0x10d,r0,r1
ram:00047200  st.w r16,0x43a0[r1]
ram:00047204  mov 0x10d43a4,r6
ram:0004720a  jarl 0x00042d38,lp
ram:0004720e  mov 0x108031c,r6
ram:00047214  jarl 0x000af25e,lp
ram:00047218  LAB_ram_00047218: mov 0x10d43a4,r11
ram:0004721e  mov r11,r10
ram:00047220  ld.w 0x0[sp],lp
ram:00047224  add 0x4,sp
ram:00047226  jmp [lp]
*/
