// FUN_ram_000452e2 @ ram:000452e2  (64 bytes)

undefined * FUN_ram_000452e2(void)

{
  if (DAT_ram_01045238 == 0) {
    DAT_ram_01045238 = 1;
    FUN_ram_00043856(&DAT_ram_0104523c);
    FUN_ram_000b4918(&DAT_ram_010002c8);
  }
  return &DAT_ram_0104523c;
}


/* ---- disassembly ----
ram:000452e2  add -0x4,sp
ram:000452e4  st.w lp,0x0[sp]
ram:000452e8  movhi 0x104,r0,r17
ram:000452ec  ld.w 0x5238[r17],r17
ram:000452f0  cmp r0,r17
ram:000452f2  bne 0x00045312
ram:000452f4  mov 0x1,r16
ram:000452f6  movhi 0x104,r0,r1
ram:000452fa  st.w r16,0x5238[r1]
ram:000452fe  mov 0x104523c,r6
ram:00045304  jarl 0x00043856,lp
ram:00045308  mov 0x10002c8,r6
ram:0004530e  jarl 0x000b4918,lp
ram:00045312  LAB_ram_00045312: mov 0x104523c,r11
ram:00045318  mov r11,r10
ram:0004531a  ld.w 0x0[sp],lp
ram:0004531e  add 0x4,sp
ram:00045320  jmp [lp]
*/
