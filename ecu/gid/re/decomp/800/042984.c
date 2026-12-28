// FUN_ram_00042984 @ ram:00042984  (64 bytes)

undefined * FUN_ram_00042984(void)

{
  if (DAT_ram_01045238 == 0) {
    DAT_ram_01045238 = 1;
    FUN_ram_00043856(&DAT_ram_0104523c);
    FUN_ram_000b4918(&DAT_ram_010002ac);
  }
  return &DAT_ram_0104523c;
}


/* ---- disassembly ----
ram:00042984  add -0x4,sp
ram:00042986  st.w lp,0x0[sp]
ram:0004298a  movhi 0x104,r0,r17
ram:0004298e  ld.w 0x5238[r17],r17
ram:00042992  cmp r0,r17
ram:00042994  bne 0x000429b4
ram:00042996  mov 0x1,r16
ram:00042998  movhi 0x104,r0,r1
ram:0004299c  st.w r16,0x5238[r1]
ram:000429a0  mov 0x104523c,r6
ram:000429a6  jarl 0x00043856,lp
ram:000429aa  mov 0x10002ac,r6
ram:000429b0  jarl 0x000b4918,lp
ram:000429b4  LAB_ram_000429b4: mov 0x104523c,r11
ram:000429ba  mov r11,r10
ram:000429bc  ld.w 0x0[sp],lp
ram:000429c0  add 0x4,sp
ram:000429c2  jmp [lp]
*/
