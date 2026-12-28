// FUN_ram_00048506 @ ram:00048506  (64 bytes)

undefined * FUN_ram_00048506(void)

{
  if (DAT_ram_01045238 == 0) {
    DAT_ram_01045238 = 1;
    FUN_ram_00043856(&DAT_ram_0104523c);
    FUN_ram_000b4918(&DAT_ram_01000330);
  }
  return &DAT_ram_0104523c;
}


/* ---- disassembly ----
ram:00048506  add -0x4,sp
ram:00048508  st.w lp,0x0[sp]
ram:0004850c  movhi 0x104,r0,r17
ram:00048510  ld.w 0x5238[r17],r17
ram:00048514  cmp r0,r17
ram:00048516  bne 0x00048536
ram:00048518  mov 0x1,r16
ram:0004851a  movhi 0x104,r0,r1
ram:0004851e  st.w r16,0x5238[r1]
ram:00048522  mov 0x104523c,r6
ram:00048528  jarl 0x00043856,lp
ram:0004852c  mov 0x1000330,r6
ram:00048532  jarl 0x000b4918,lp
ram:00048536  LAB_ram_00048536: mov 0x104523c,r11
ram:0004853c  mov r11,r10
ram:0004853e  ld.w 0x0[sp],lp
ram:00048542  add 0x4,sp
ram:00048544  jmp [lp]
*/
