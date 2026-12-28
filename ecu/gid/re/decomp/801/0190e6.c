// FUN_ram_000190e6 @ ram:000190e6  (140 bytes)

void FUN_ram_000190e6(void)

{
  FUN_ram_0000a558();
  DAT_ram_01046351 = DAT_ram_01046351 | 0x1e;
  DAT_ram_01045980 = DAT_ram_01045980 & 0x46 | 0x88;
  DAT_ram_01045981 = 0;
  DAT_ram_01045982 = 0;
  DAT_ram_01045984 = 0;
  DAT_ram_01045985 = 0;
  FUN_ram_0000a526();
  FUN_ram_0002613e();
  return;
}


/* ---- disassembly ----
ram:000190e6  add -0x4,sp
ram:000190e8  st.w lp,0x0[sp]
ram:000190ec  jarl 0x0000a558,lp
ram:000190f0  mov 0x104633b,r16
ram:000190f6  addi 0x16,r16,r17
ram:000190fa  ld.bu 0x0[r17],r15
ram:000190fe  ori 0x1e,r15,r15
ram:00019102  st.b r15,0x0[r17]
ram:00019106  mov 0x1045980,r14
ram:0001910c  ld.bu 0x0[r14],r13
ram:00019110  andi 0x46,r13,r13
ram:00019114  st.b r13,0x0[r14]
ram:00019118  mov 0x1045980,r12
ram:0001911e  ld.bu 0x0[r12],r11
ram:00019122  ori 0x88,r11,r11
ram:00019126  st.b r11,0x0[r12]
ram:0001912a  mov 0x1045980,r17
ram:00019130  addi 0x1,r17,r10
ram:00019134  st.b r0,0x0[r10]
ram:00019138  mov 0x1045980,r15
ram:0001913e  addi 0x2,r15,r16
ram:00019142  st.b r0,0x0[r16]
ram:00019146  mov 0x1045980,r13
ram:0001914c  addi 0x4,r13,r14
ram:00019150  st.b r0,0x0[r14]
ram:00019154  mov 0x1045980,r11
ram:0001915a  addi 0x5,r11,r12
ram:0001915e  st.b r0,0x0[r12]
ram:00019162  jarl 0x0000a526,lp
ram:00019166  jarl 0x0002613e,lp
ram:0001916a  ld.w 0x0[sp],lp
ram:0001916e  add 0x4,sp
ram:00019170  jmp [lp]
*/
