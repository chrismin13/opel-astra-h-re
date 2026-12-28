// DisplayCtrl_Instance_b @ ram:00044346  (64 bytes)

/* Copy of DisplayCtrl_Instance */

undefined * DisplayCtrl_Instance_b(void)

{
  if (DAT_ram_010d4cc8 == 0) {
    DAT_ram_010d4cc8 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_010802c8);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:00044346  add -0x4,sp
ram:00044348  st.w lp,0x0[sp]
ram:0004434c  movhi 0x10d,r0,r17
ram:00044350  ld.w 0x4cc8[r17],r17
ram:00044354  cmp r0,r17
ram:00044356  bne 0x00044376
ram:00044358  mov 0x1,r16
ram:0004435a  movhi 0x10d,r0,r1
ram:0004435e  st.w r16,0x4cc8[r1]
ram:00044362  mov 0x10d4ccc,r6
ram:00044368  jarl 0x00042e24,lp
ram:0004436c  mov 0x10802c8,r6
ram:00044372  jarl 0x000b010e,lp
ram:00044376  LAB_ram_00044376: mov 0x10d4ccc,r11
ram:0004437c  mov r11,r10
ram:0004437e  ld.w 0x0[sp],lp
ram:00044382  add 0x4,sp
ram:00044384  jmp [lp]
*/
