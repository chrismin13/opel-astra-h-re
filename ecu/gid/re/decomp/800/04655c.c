// FUN_ram_0004655c @ ram:0004655c  (64 bytes)

undefined * FUN_ram_0004655c(void)

{
  if (DAT_ram_01045238 == 0) {
    DAT_ram_01045238 = 1;
    FUN_ram_00043856(&DAT_ram_0104523c);
    FUN_ram_000b4918(&DAT_ram_010002e0);
  }
  return &DAT_ram_0104523c;
}


/* ---- disassembly ----
ram:0004655c  add -0x4,sp
ram:0004655e  st.w lp,0x0[sp]
ram:00046562  movhi 0x104,r0,r17
ram:00046566  ld.w 0x5238[r17],r17
ram:0004656a  cmp r0,r17
ram:0004656c  bne 0x0004658c
ram:0004656e  mov 0x1,r16
ram:00046570  movhi 0x104,r0,r1
ram:00046574  st.w r16,0x5238[r1]
ram:00046578  mov 0x104523c,r6
ram:0004657e  jarl 0x00043856,lp
ram:00046582  mov 0x10002e0,r6
ram:00046588  jarl 0x000b4918,lp
ram:0004658c  LAB_ram_0004658c: mov 0x104523c,r11
ram:00046592  mov r11,r10
ram:00046594  ld.w 0x0[sp],lp
ram:00046598  add 0x4,sp
ram:0004659a  jmp [lp]
*/
