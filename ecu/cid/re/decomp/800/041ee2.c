// DisplayCtrl_Instance @ ram:00041ee2  (64 bytes)

/* The display control object (300h bytes at 10D43A4), built on first use */

undefined * DisplayCtrl_Instance(void)

{
  if (DAT_ram_010d43a0 == 0) {
    DAT_ram_010d43a0 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_010802a0);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:00041ee2  add -0x4,sp
ram:00041ee4  st.w lp,0x0[sp]
ram:00041ee8  movhi 0x10d,r0,r17
ram:00041eec  ld.w 0x43a0[r17],r17
ram:00041ef0  cmp r0,r17
ram:00041ef2  bne 0x00041f12
ram:00041ef4  mov 0x1,r16
ram:00041ef6  movhi 0x10d,r0,r1
ram:00041efa  st.w r16,0x43a0[r1]
ram:00041efe  mov 0x10d43a4,r6
ram:00041f04  jarl 0x00042d38,lp
ram:00041f08  mov 0x10802a0,r6
ram:00041f0e  jarl 0x000af25e,lp
ram:00041f12  LAB_ram_00041f12: mov 0x10d43a4,r11
ram:00041f18  mov r11,r10
ram:00041f1a  ld.w 0x0[sp],lp
ram:00041f1e  add 0x4,sp
ram:00041f20  jmp [lp]
*/
