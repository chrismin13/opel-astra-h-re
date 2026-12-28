// FUN_ram_000732d2 @ ram:000732d2  (64 bytes)

undefined * FUN_ram_000732d2(void)

{
  if (DAT_ram_0103479c == 0) {
    DAT_ram_0103479c = 1;
    FuBC_ctor(&DAT_ram_0102a2ec);
    FUN_ram_000b4918(&DAT_ram_010023a0);
  }
  return &DAT_ram_0102a2ec;
}


/* ---- disassembly ----
ram:000732d2  add -0x4,sp
ram:000732d4  st.w lp,0x0[sp]
ram:000732d8  movhi 0x103,r0,r19
ram:000732dc  ld.w 0x479c[r19],r19
ram:000732e0  cmp r0,r19
ram:000732e2  bne 0x00073302
ram:000732e4  mov 0x1,r19
ram:000732e6  movhi 0x103,r0,r1
ram:000732ea  st.w r19,0x479c[r1]
ram:000732ee  mov 0x102a2ec,r6
ram:000732f4  jarl 0x00072486,lp
ram:000732f8  mov 0x10023a0,r6
ram:000732fe  jarl 0x000b4918,lp
ram:00073302  LAB_ram_00073302: mov 0x102a2ec,r11
ram:00073308  mov r11,r10
ram:0007330a  ld.w 0x0[sp],lp
ram:0007330e  add 0x4,sp
ram:00073310  jmp [lp]
*/
