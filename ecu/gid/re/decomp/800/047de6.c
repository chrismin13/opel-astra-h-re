// FUN_ram_00047de6 @ ram:00047de6  (64 bytes)

undefined * FUN_ram_00047de6(void)

{
  if (DAT_ram_01045238 == 0) {
    DAT_ram_01045238 = 1;
    FUN_ram_00043856(&DAT_ram_0104523c);
    FUN_ram_000b4918(&DAT_ram_01000314);
  }
  return &DAT_ram_0104523c;
}


/* ---- disassembly ----
ram:00047de6  add -0x4,sp
ram:00047de8  st.w lp,0x0[sp]
ram:00047dec  movhi 0x104,r0,r17
ram:00047df0  ld.w 0x5238[r17],r17
ram:00047df4  cmp r0,r17
ram:00047df6  bne 0x00047e16
ram:00047df8  mov 0x1,r16
ram:00047dfa  movhi 0x104,r0,r1
ram:00047dfe  st.w r16,0x5238[r1]
ram:00047e02  mov 0x104523c,r6
ram:00047e08  jarl 0x00043856,lp
ram:00047e0c  mov 0x1000314,r6
ram:00047e12  jarl 0x000b4918,lp
ram:00047e16  LAB_ram_00047e16: mov 0x104523c,r11
ram:00047e1c  mov r11,r10
ram:00047e1e  ld.w 0x0[sp],lp
ram:00047e22  add 0x4,sp
ram:00047e24  jmp [lp]
*/
