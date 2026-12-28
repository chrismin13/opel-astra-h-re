// FUN_ram_0004a154 @ ram:0004a154  (64 bytes)

undefined * FUN_ram_0004a154(void)

{
  if (DAT_ram_01045238 == 0) {
    DAT_ram_01045238 = 1;
    FUN_ram_00043856(&DAT_ram_0104523c);
    FUN_ram_000b4918(&DAT_ram_01000348);
  }
  return &DAT_ram_0104523c;
}


/* ---- disassembly ----
ram:0004a154  add -0x4,sp
ram:0004a156  st.w lp,0x0[sp]
ram:0004a15a  movhi 0x104,r0,r17
ram:0004a15e  ld.w 0x5238[r17],r17
ram:0004a162  cmp r0,r17
ram:0004a164  bne 0x0004a184
ram:0004a166  mov 0x1,r16
ram:0004a168  movhi 0x104,r0,r1
ram:0004a16c  st.w r16,0x5238[r1]
ram:0004a170  mov 0x104523c,r6
ram:0004a176  jarl 0x00043856,lp
ram:0004a17a  mov 0x1000348,r6
ram:0004a180  jarl 0x000b4918,lp
ram:0004a184  LAB_ram_0004a184: mov 0x104523c,r11
ram:0004a18a  mov r11,r10
ram:0004a18c  ld.w 0x0[sp],lp
ram:0004a190  add 0x4,sp
ram:0004a192  jmp [lp]
*/
