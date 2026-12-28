// DisplayCtrl_Instance_d @ ram:00046108  (64 bytes)

/* Copy */

undefined * DisplayCtrl_Instance_d(void)

{
  if (DAT_ram_010d4cc8 == 0) {
    DAT_ram_010d4cc8 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_010802ec);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:00046108  add -0x4,sp
ram:0004610a  st.w lp,0x0[sp]
ram:0004610e  movhi 0x10d,r0,r17
ram:00046112  ld.w 0x4cc8[r17],r17
ram:00046116  cmp r0,r17
ram:00046118  bne 0x00046138
ram:0004611a  mov 0x1,r16
ram:0004611c  movhi 0x10d,r0,r1
ram:00046120  st.w r16,0x4cc8[r1]
ram:00046124  mov 0x10d4ccc,r6
ram:0004612a  jarl 0x00042e24,lp
ram:0004612e  mov 0x10802ec,r6
ram:00046134  jarl 0x000b010e,lp
ram:00046138  LAB_ram_00046138: mov 0x10d4ccc,r11
ram:0004613e  mov r11,r10
ram:00046140  ld.w 0x0[sp],lp
ram:00046144  add 0x4,sp
ram:00046146  jmp [lp]
*/
