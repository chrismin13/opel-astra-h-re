// FUN_ram_000469de @ ram:000469de  (64 bytes)

undefined * FUN_ram_000469de(void)

{
  if (DAT_ram_01045238 == 0) {
    DAT_ram_01045238 = 1;
    FUN_ram_00043856(&DAT_ram_0104523c);
    FUN_ram_000b4918(&DAT_ram_010002ec);
  }
  return &DAT_ram_0104523c;
}


/* ---- disassembly ----
ram:000469de  add -0x4,sp
ram:000469e0  st.w lp,0x0[sp]
ram:000469e4  movhi 0x104,r0,r17
ram:000469e8  ld.w 0x5238[r17],r17
ram:000469ec  cmp r0,r17
ram:000469ee  bne 0x00046a0e
ram:000469f0  mov 0x1,r16
ram:000469f2  movhi 0x104,r0,r1
ram:000469f6  st.w r16,0x5238[r1]
ram:000469fa  mov 0x104523c,r6
ram:00046a00  jarl 0x00043856,lp
ram:00046a04  mov 0x10002ec,r6
ram:00046a0a  jarl 0x000b4918,lp
ram:00046a0e  LAB_ram_00046a0e: mov 0x104523c,r11
ram:00046a14  mov r11,r10
ram:00046a16  ld.w 0x0[sp],lp
ram:00046a1a  add 0x4,sp
ram:00046a1c  jmp [lp]
*/
