// DisplayCtrl_Instance2 @ ram:000467fe  (64 bytes)

/* Same as 42984, second copy from another source file */

undefined * DisplayCtrl_Instance2(void)

{
  if (DAT_ram_010d4cc8 == 0) {
    DAT_ram_010d4cc8 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_01080304);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:000467fe  add -0x4,sp
ram:00046800  st.w lp,0x0[sp]
ram:00046804  movhi 0x10d,r0,r17
ram:00046808  ld.w 0x4cc8[r17],r17
ram:0004680c  cmp r0,r17
ram:0004680e  bne 0x0004682e
ram:00046810  mov 0x1,r16
ram:00046812  movhi 0x10d,r0,r1
ram:00046816  st.w r16,0x4cc8[r1]
ram:0004681a  mov 0x10d4ccc,r6
ram:00046820  jarl 0x00042e24,lp
ram:00046824  mov 0x1080304,r6
ram:0004682a  jarl 0x000b010e,lp
ram:0004682e  LAB_ram_0004682e: mov 0x10d4ccc,r11
ram:00046834  mov r11,r10
ram:00046836  ld.w 0x0[sp],lp
ram:0004683a  add 0x4,sp
ram:0004683c  jmp [lp]
*/
