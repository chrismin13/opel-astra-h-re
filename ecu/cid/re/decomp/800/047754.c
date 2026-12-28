// CDisplayCtrl_Get @ ram:00047754  (64 bytes)

/* single display control object (RAM 0104523c), built on first use */

undefined * CDisplayCtrl_Get(void)

{
  if (DAT_ram_010d43a0 == 0) {
    DAT_ram_010d43a0 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_0108032c);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:00047754  add -0x4,sp
ram:00047756  st.w lp,0x0[sp]
ram:0004775a  movhi 0x10d,r0,r17
ram:0004775e  ld.w 0x43a0[r17],r17
ram:00047762  cmp r0,r17
ram:00047764  bne 0x00047784
ram:00047766  mov 0x1,r16
ram:00047768  movhi 0x10d,r0,r1
ram:0004776c  st.w r16,0x43a0[r1]
ram:00047770  mov 0x10d43a4,r6
ram:00047776  jarl 0x00042d38,lp
ram:0004777a  mov 0x108032c,r6
ram:00047780  jarl 0x000af25e,lp
ram:00047784  LAB_ram_00047784: mov 0x10d43a4,r11
ram:0004778a  mov r11,r10
ram:0004778c  ld.w 0x0[sp],lp
ram:00047790  add 0x4,sp
ram:00047792  jmp [lp]
*/
