// DisplayCtrl_Instance_f @ ram:00047026  (64 bytes)

/* Copy */

undefined * DisplayCtrl_Instance_f(void)

{
  if (DAT_ram_010d4cc8 == 0) {
    DAT_ram_010d4cc8 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_01080310);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:00047026  add -0x4,sp
ram:00047028  st.w lp,0x0[sp]
ram:0004702c  movhi 0x10d,r0,r17
ram:00047030  ld.w 0x4cc8[r17],r17
ram:00047034  cmp r0,r17
ram:00047036  bne 0x00047056
ram:00047038  mov 0x1,r16
ram:0004703a  movhi 0x10d,r0,r1
ram:0004703e  st.w r16,0x4cc8[r1]
ram:00047042  mov 0x10d4ccc,r6
ram:00047048  jarl 0x00042e24,lp
ram:0004704c  mov 0x1080310,r6
ram:00047052  jarl 0x000b010e,lp
ram:00047056  LAB_ram_00047056: mov 0x10d4ccc,r11
ram:0004705c  mov r11,r10
ram:0004705e  ld.w 0x0[sp],lp
ram:00047062  add 0x4,sp
ram:00047064  jmp [lp]
*/
