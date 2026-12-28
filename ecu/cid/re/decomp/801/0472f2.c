// DisplayCtrl_Instance3 @ ram:000472f2  (64 bytes)

/* Same as 42984, LCD temperature source file */

undefined * DisplayCtrl_Instance3(void)

{
  if (DAT_ram_010d4cc8 == 0) {
    DAT_ram_010d4cc8 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_0108031c);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:000472f2  add -0x4,sp
ram:000472f4  st.w lp,0x0[sp]
ram:000472f8  movhi 0x10d,r0,r17
ram:000472fc  ld.w 0x4cc8[r17],r17
ram:00047300  cmp r0,r17
ram:00047302  bne 0x00047322
ram:00047304  mov 0x1,r16
ram:00047306  movhi 0x10d,r0,r1
ram:0004730a  st.w r16,0x4cc8[r1]
ram:0004730e  mov 0x10d4ccc,r6
ram:00047314  jarl 0x00042e24,lp
ram:00047318  mov 0x108031c,r6
ram:0004731e  jarl 0x000b010e,lp
ram:00047322  LAB_ram_00047322: mov 0x10d4ccc,r11
ram:00047328  mov r11,r10
ram:0004732a  ld.w 0x0[sp],lp
ram:0004732e  add 0x4,sp
ram:00047330  jmp [lp]
*/
