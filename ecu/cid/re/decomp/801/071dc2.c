// FuBC_get @ ram:00071dc2  (64 bytes)

/* Singleton at 0x102A2EC */

undefined * FuBC_get(void)

{
  if (fubc_ready == 0) {
    fubc_ready = 1;
    FuBC_ctor(&fubc);
    cxx_register_static_dtor(&DAT_ram_01082784);
  }
  return &fubc;
}


/* ---- disassembly ----
ram:00071dc2  add -0x4,sp
ram:00071dc4  st.w lp,0x0[sp]
ram:00071dc8  movhi 0x10b,r0,r19
ram:00071dcc  ld.w 0x572c[r19],r19
ram:00071dd0  cmp r0,r19
ram:00071dd2  bne 0x00071df2
ram:00071dd4  mov 0x1,r19
ram:00071dd6  movhi 0x10b,r0,r1
ram:00071dda  st.w r19,0x572c[r1]
ram:00071dde  mov 0x10aaa80,r6
ram:00071de4  jarl 0x00070d74,lp
ram:00071de8  mov 0x1082784,r6
ram:00071dee  jarl 0x000b010e,lp
ram:00071df2  LAB_ram_00071df2: mov 0x10aaa80,r11
ram:00071df8  mov r11,r10
ram:00071dfa  ld.w 0x0[sp],lp
ram:00071dfe  add 0x4,sp
ram:00071e00  jmp [lp]
*/
