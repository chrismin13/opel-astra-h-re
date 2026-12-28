// FUN_ram_000426d2 @ ram:000426d2  (64 bytes)

undefined * FUN_ram_000426d2(void)

{
  if (DAT_ram_01045afc == 0) {
    DAT_ram_01045afc = 1;
    FUN_ram_00042712(&DAT_ram_01045b00);
    FUN_ram_000b57d8(&DAT_ram_010002a0);
  }
  return &DAT_ram_01045b00;
}


/* ---- disassembly ----
ram:000426d2  add -0x4,sp
ram:000426d4  st.w lp,0x0[sp]
ram:000426d8  movhi 0x104,r0,r17
ram:000426dc  ld.w 0x5afc[r17],r17
ram:000426e0  cmp r0,r17
ram:000426e2  bne 0x00042702
ram:000426e4  mov 0x1,r16
ram:000426e6  movhi 0x104,r0,r1
ram:000426ea  st.w r16,0x5afc[r1]
ram:000426ee  mov 0x1045b00,r6
ram:000426f4  jarl 0x00042712,lp
ram:000426f8  mov 0x10002a0,r6
ram:000426fe  jarl 0x000b57d8,lp
ram:00042702  LAB_ram_00042702: mov 0x1045b00,r11
ram:00042708  mov r11,r10
ram:0004270a  ld.w 0x0[sp],lp
ram:0004270e  add 0x4,sp
ram:00042710  jmp [lp]
*/
