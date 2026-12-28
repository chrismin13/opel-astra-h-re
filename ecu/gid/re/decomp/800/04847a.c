// FUN_ram_0004847a @ ram:0004847a  (64 bytes)

undefined * FUN_ram_0004847a(void)

{
  if (DAT_ram_010451d4 == 0) {
    DAT_ram_010451d4 = 1;
    FUN_ram_000484ba(&DAT_ram_010451d8);
    FUN_ram_000b4918(&DAT_ram_01000324);
  }
  return &DAT_ram_010451d8;
}


/* ---- disassembly ----
ram:0004847a  add -0x4,sp
ram:0004847c  st.w lp,0x0[sp]
ram:00048480  movhi 0x104,r0,r17
ram:00048484  ld.w 0x51d4[r17],r17
ram:00048488  cmp r0,r17
ram:0004848a  bne 0x000484aa
ram:0004848c  mov 0x1,r16
ram:0004848e  movhi 0x104,r0,r1
ram:00048492  st.w r16,0x51d4[r1]
ram:00048496  mov 0x10451d8,r6
ram:0004849c  jarl 0x000484ba,lp
ram:000484a0  mov 0x1000324,r6
ram:000484a6  jarl 0x000b4918,lp
ram:000484aa  LAB_ram_000484aa: mov 0x10451d8,r11
ram:000484b0  mov r11,r10
ram:000484b2  ld.w 0x0[sp],lp
ram:000484b6  add 0x4,sp
ram:000484b8  jmp [lp]
*/
