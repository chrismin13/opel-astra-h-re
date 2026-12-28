// DisplayCtrl_Instance @ ram:00041fbc  (64 bytes)

/* The display control object (300h bytes at 10D43A4), built on first use */

undefined * DisplayCtrl_Instance(void)

{
  if (DAT_ram_010d4cc8 == 0) {
    DAT_ram_010d4cc8 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_010802a0);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:00041fbc  add -0x4,sp
ram:00041fbe  st.w lp,0x0[sp]
ram:00041fc2  movhi 0x10d,r0,r17
ram:00041fc6  ld.w 0x4cc8[r17],r17
ram:00041fca  cmp r0,r17
ram:00041fcc  bne 0x00041fec
ram:00041fce  mov 0x1,r16
ram:00041fd0  movhi 0x10d,r0,r1
ram:00041fd4  st.w r16,0x4cc8[r1]
ram:00041fd8  mov 0x10d4ccc,r6
ram:00041fde  jarl 0x00042e24,lp
ram:00041fe2  mov 0x10802a0,r6
ram:00041fe8  jarl 0x000b010e,lp
ram:00041fec  LAB_ram_00041fec: mov 0x10d4ccc,r11
ram:00041ff2  mov r11,r10
ram:00041ff4  ld.w 0x0[sp],lp
ram:00041ff8  add 0x4,sp
ram:00041ffa  jmp [lp]
*/
