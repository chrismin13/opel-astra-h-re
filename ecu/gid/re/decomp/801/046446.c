// FUN_ram_00046446 @ ram:00046446  (64 bytes)

undefined * FUN_ram_00046446(void)

{
  if (DAT_ram_01045b60 == 0) {
    DAT_ram_01045b60 = 1;
    FUN_ram_00043706(&DAT_ram_01045b64);
    FUN_ram_000b57d8(&DAT_ram_010002e4);
  }
  return &DAT_ram_01045b64;
}


/* ---- disassembly ----
ram:00046446  add -0x4,sp
ram:00046448  st.w lp,0x0[sp]
ram:0004644c  movhi 0x104,r0,r17
ram:00046450  ld.w 0x5b60[r17],r17
ram:00046454  cmp r0,r17
ram:00046456  bne 0x00046476
ram:00046458  mov 0x1,r16
ram:0004645a  movhi 0x104,r0,r1
ram:0004645e  st.w r16,0x5b60[r1]
ram:00046462  mov 0x1045b64,r6
ram:00046468  jarl 0x00043706,lp
ram:0004646c  mov 0x10002e4,r6
ram:00046472  jarl 0x000b57d8,lp
ram:00046476  LAB_ram_00046476: mov 0x1045b64,r11
ram:0004647c  mov r11,r10
ram:0004647e  ld.w 0x0[sp],lp
ram:00046482  add 0x4,sp
ram:00046484  jmp [lp]
*/
