// FUN_ram_00073590 @ ram:00073590  (64 bytes)

undefined * FUN_ram_00073590(void)

{
  if (DAT_ram_010350c4 == 0) {
    DAT_ram_010350c4 = 1;
    FuBC_ctor(&DAT_ram_0102a418);
    FUN_ram_000b57d8(&DAT_ram_010023a4);
  }
  return &DAT_ram_0102a418;
}


/* ---- disassembly ----
ram:00073590  add -0x4,sp
ram:00073592  st.w lp,0x0[sp]
ram:00073596  movhi 0x103,r0,r19
ram:0007359a  ld.w 0x50c4[r19],r19
ram:0007359e  cmp r0,r19
ram:000735a0  bne 0x000735c0
ram:000735a2  mov 0x1,r19
ram:000735a4  movhi 0x103,r0,r1
ram:000735a8  st.w r19,0x50c4[r1]
ram:000735ac  mov 0x102a418,r6
ram:000735b2  jarl 0x00072542,lp
ram:000735b6  mov 0x10023a4,r6
ram:000735bc  jarl 0x000b57d8,lp
ram:000735c0  LAB_ram_000735c0: mov 0x102a418,r11
ram:000735c6  mov r11,r10
ram:000735c8  ld.w 0x0[sp],lp
ram:000735cc  add 0x4,sp
ram:000735ce  jmp [lp]
*/
