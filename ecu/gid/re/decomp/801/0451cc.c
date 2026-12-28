// FUN_ram_000451cc @ ram:000451cc  (64 bytes)

undefined * FUN_ram_000451cc(void)

{
  if (DAT_ram_01045b60 == 0) {
    DAT_ram_01045b60 = 1;
    FUN_ram_00043706(&DAT_ram_01045b64);
    FUN_ram_000b57d8(&DAT_ram_010002cc);
  }
  return &DAT_ram_01045b64;
}


/* ---- disassembly ----
ram:000451cc  add -0x4,sp
ram:000451ce  st.w lp,0x0[sp]
ram:000451d2  movhi 0x104,r0,r17
ram:000451d6  ld.w 0x5b60[r17],r17
ram:000451da  cmp r0,r17
ram:000451dc  bne 0x000451fc
ram:000451de  mov 0x1,r16
ram:000451e0  movhi 0x104,r0,r1
ram:000451e4  st.w r16,0x5b60[r1]
ram:000451e8  mov 0x1045b64,r6
ram:000451ee  jarl 0x00043706,lp
ram:000451f2  mov 0x10002cc,r6
ram:000451f8  jarl 0x000b57d8,lp
ram:000451fc  LAB_ram_000451fc: mov 0x1045b64,r11
ram:00045202  mov r11,r10
ram:00045204  ld.w 0x0[sp],lp
ram:00045208  add 0x4,sp
ram:0004520a  jmp [lp]
*/
