// DisplayCtrl_Instance_b @ ram:0004425a  (64 bytes)

/* Copy of DisplayCtrl_Instance */

undefined * DisplayCtrl_Instance_b(void)

{
  if (DAT_ram_010d43a0 == 0) {
    DAT_ram_010d43a0 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_010802c8);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:0004425a  add -0x4,sp
ram:0004425c  st.w lp,0x0[sp]
ram:00044260  movhi 0x10d,r0,r17
ram:00044264  ld.w 0x43a0[r17],r17
ram:00044268  cmp r0,r17
ram:0004426a  bne 0x0004428a
ram:0004426c  mov 0x1,r16
ram:0004426e  movhi 0x10d,r0,r1
ram:00044272  st.w r16,0x43a0[r1]
ram:00044276  mov 0x10d43a4,r6
ram:0004427c  jarl 0x00042d38,lp
ram:00044280  mov 0x10802c8,r6
ram:00044286  jarl 0x000af25e,lp
ram:0004428a  LAB_ram_0004428a: mov 0x10d43a4,r11
ram:00044290  mov r11,r10
ram:00044292  ld.w 0x0[sp],lp
ram:00044296  add 0x4,sp
ram:00044298  jmp [lp]
*/
