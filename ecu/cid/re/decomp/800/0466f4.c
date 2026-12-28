// DisplayCtrl_Instance2 @ ram:000466f4  (64 bytes)

/* Same as 42984, second copy from another source file */

undefined * DisplayCtrl_Instance2(void)

{
  if (DAT_ram_010d43a0 == 0) {
    DAT_ram_010d43a0 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_01080304);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:000466f4  add -0x4,sp
ram:000466f6  st.w lp,0x0[sp]
ram:000466fa  movhi 0x10d,r0,r17
ram:000466fe  ld.w 0x43a0[r17],r17
ram:00046702  cmp r0,r17
ram:00046704  bne 0x00046724
ram:00046706  mov 0x1,r16
ram:00046708  movhi 0x10d,r0,r1
ram:0004670c  st.w r16,0x43a0[r1]
ram:00046710  mov 0x10d43a4,r6
ram:00046716  jarl 0x00042d38,lp
ram:0004671a  mov 0x1080304,r6
ram:00046720  jarl 0x000af25e,lp
ram:00046724  LAB_ram_00046724: mov 0x10d43a4,r11
ram:0004672a  mov r11,r10
ram:0004672c  ld.w 0x0[sp],lp
ram:00046730  add 0x4,sp
ram:00046732  jmp [lp]
*/
