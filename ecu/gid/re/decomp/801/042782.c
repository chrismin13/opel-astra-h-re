// FUN_ram_00042782 @ ram:00042782  (64 bytes)

undefined * FUN_ram_00042782(void)

{
  if (DAT_ram_01045b60 == 0) {
    DAT_ram_01045b60 = 1;
    FUN_ram_00043706(&DAT_ram_01045b64);
    FUN_ram_000b57d8(&DAT_ram_010002ac);
  }
  return &DAT_ram_01045b64;
}


/* ---- disassembly ----
ram:00042782  add -0x4,sp
ram:00042784  st.w lp,0x0[sp]
ram:00042788  movhi 0x104,r0,r17
ram:0004278c  ld.w 0x5b60[r17],r17
ram:00042790  cmp r0,r17
ram:00042792  bne 0x000427b2
ram:00042794  mov 0x1,r16
ram:00042796  movhi 0x104,r0,r1
ram:0004279a  st.w r16,0x5b60[r1]
ram:0004279e  mov 0x1045b64,r6
ram:000427a4  jarl 0x00043706,lp
ram:000427a8  mov 0x10002ac,r6
ram:000427ae  jarl 0x000b57d8,lp
ram:000427b2  LAB_ram_000427b2: mov 0x1045b64,r11
ram:000427b8  mov r11,r10
ram:000427ba  ld.w 0x0[sp],lp
ram:000427be  add 0x4,sp
ram:000427c0  jmp [lp]
*/
