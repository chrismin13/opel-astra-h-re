// FUN_ram_00048e02 @ ram:00048e02  (64 bytes)

undefined * FUN_ram_00048e02(void)

{
  if (DAT_ram_01045238 == 0) {
    DAT_ram_01045238 = 1;
    FUN_ram_00043856(&DAT_ram_0104523c);
    FUN_ram_000b4918(&DAT_ram_0100033c);
  }
  return &DAT_ram_0104523c;
}


/* ---- disassembly ----
ram:00048e02  add -0x4,sp
ram:00048e04  st.w lp,0x0[sp]
ram:00048e08  movhi 0x104,r0,r17
ram:00048e0c  ld.w 0x5238[r17],r17
ram:00048e10  cmp r0,r17
ram:00048e12  bne 0x00048e32
ram:00048e14  mov 0x1,r16
ram:00048e16  movhi 0x104,r0,r1
ram:00048e1a  st.w r16,0x5238[r1]
ram:00048e1e  mov 0x104523c,r6
ram:00048e24  jarl 0x00043856,lp
ram:00048e28  mov 0x100033c,r6
ram:00048e2e  jarl 0x000b4918,lp
ram:00048e32  LAB_ram_00048e32: mov 0x104523c,r11
ram:00048e38  mov r11,r10
ram:00048e3a  ld.w 0x0[sp],lp
ram:00048e3e  add 0x4,sp
ram:00048e40  jmp [lp]
*/
