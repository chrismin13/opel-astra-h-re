// DisplayCtrl_Instance_d @ ram:0004601c  (64 bytes)

/* Copy */

undefined * DisplayCtrl_Instance_d(void)

{
  if (DAT_ram_010d43a0 == 0) {
    DAT_ram_010d43a0 = 1;
    DisplayCtrl_ctor(&g_display_ctrl);
    cxx_register_static_dtor(&DAT_ram_010802ec);
  }
  return &g_display_ctrl;
}


/* ---- disassembly ----
ram:0004601c  add -0x4,sp
ram:0004601e  st.w lp,0x0[sp]
ram:00046022  movhi 0x10d,r0,r17
ram:00046026  ld.w 0x43a0[r17],r17
ram:0004602a  cmp r0,r17
ram:0004602c  bne 0x0004604c
ram:0004602e  mov 0x1,r16
ram:00046030  movhi 0x10d,r0,r1
ram:00046034  st.w r16,0x43a0[r1]
ram:00046038  mov 0x10d43a4,r6
ram:0004603e  jarl 0x00042d38,lp
ram:00046042  mov 0x10802ec,r6
ram:00046048  jarl 0x000af25e,lp
ram:0004604c  LAB_ram_0004604c: mov 0x10d43a4,r11
ram:00046052  mov r11,r10
ram:00046054  ld.w 0x0[sp],lp
ram:00046058  add 0x4,sp
ram:0004605a  jmp [lp]
*/
