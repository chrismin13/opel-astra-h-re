// FUN_ram_00045af6 @ ram:00045af6  (64 bytes)

undefined * FUN_ram_00045af6(void)

{
  if (DAT_ram_01045238 == 0) {
    DAT_ram_01045238 = 1;
    FUN_ram_00043856(&DAT_ram_0104523c);
    FUN_ram_000b4918(&DAT_ram_010002d4);
  }
  return &DAT_ram_0104523c;
}


/* ---- disassembly ----
ram:00045af6  add -0x4,sp
ram:00045af8  st.w lp,0x0[sp]
ram:00045afc  movhi 0x104,r0,r17
ram:00045b00  ld.w 0x5238[r17],r17
ram:00045b04  cmp r0,r17
ram:00045b06  bne 0x00045b26
ram:00045b08  mov 0x1,r16
ram:00045b0a  movhi 0x104,r0,r1
ram:00045b0e  st.w r16,0x5238[r1]
ram:00045b12  mov 0x104523c,r6
ram:00045b18  jarl 0x00043856,lp
ram:00045b1c  mov 0x10002d4,r6
ram:00045b22  jarl 0x000b4918,lp
ram:00045b26  LAB_ram_00045b26: mov 0x104523c,r11
ram:00045b2c  mov r11,r10
ram:00045b2e  ld.w 0x0[sp],lp
ram:00045b32  add 0x4,sp
ram:00045b34  jmp [lp]
*/
