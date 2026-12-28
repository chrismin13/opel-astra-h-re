// CDisplayCtrl_Get @ ram:0004785e  (64 bytes)

/* single display control object (RAM 0104523c), built on first use */

undefined * CDisplayCtrl_Get(void)

{
  if (DAT_ram_010d4cc8 == 0) {
    DAT_ram_010d4cc8 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_0108032c);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:0004785e  add -0x4,sp
ram:00047860  st.w lp,0x0[sp]
ram:00047864  movhi 0x10d,r0,r17
ram:00047868  ld.w 0x4cc8[r17],r17
ram:0004786c  cmp r0,r17
ram:0004786e  bne 0x0004788e
ram:00047870  mov 0x1,r16
ram:00047872  movhi 0x10d,r0,r1
ram:00047876  st.w r16,0x4cc8[r1]
ram:0004787a  mov 0x10d4ccc,r6
ram:00047880  jarl 0x00042e24,lp
ram:00047884  mov 0x108032c,r6
ram:0004788a  jarl 0x000b010e,lp
ram:0004788e  LAB_ram_0004788e: mov 0x10d4ccc,r11
ram:00047894  mov r11,r10
ram:00047896  ld.w 0x0[sp],lp
ram:0004789a  add 0x4,sp
ram:0004789c  jmp [lp]
*/
