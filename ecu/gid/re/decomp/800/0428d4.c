// FUN_ram_000428d4 @ ram:000428d4  (64 bytes)

undefined * FUN_ram_000428d4(void)

{
  if (DAT_ram_010451d4 == 0) {
    DAT_ram_010451d4 = 1;
    FUN_ram_00042914(&DAT_ram_010451d8);
    FUN_ram_000b4918(&DAT_ram_010002a0);
  }
  return &DAT_ram_010451d8;
}


/* ---- disassembly ----
ram:000428d4  add -0x4,sp
ram:000428d6  st.w lp,0x0[sp]
ram:000428da  movhi 0x104,r0,r17
ram:000428de  ld.w 0x51d4[r17],r17
ram:000428e2  cmp r0,r17
ram:000428e4  bne 0x00042904
ram:000428e6  mov 0x1,r16
ram:000428e8  movhi 0x104,r0,r1
ram:000428ec  st.w r16,0x51d4[r1]
ram:000428f0  mov 0x10451d8,r6
ram:000428f6  jarl 0x00042914,lp
ram:000428fa  mov 0x10002a0,r6
ram:00042900  jarl 0x000b4918,lp
ram:00042904  LAB_ram_00042904: mov 0x10451d8,r11
ram:0004290a  mov r11,r10
ram:0004290c  ld.w 0x0[sp],lp
ram:00042910  add 0x4,sp
ram:00042912  jmp [lp]
*/
