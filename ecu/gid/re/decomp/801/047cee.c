// FUN_ram_00047cee @ ram:00047cee  (64 bytes)

undefined * FUN_ram_00047cee(void)

{
  if (DAT_ram_01045b60 == 0) {
    DAT_ram_01045b60 = 1;
    FUN_ram_00043706(&DAT_ram_01045b64);
    FUN_ram_000b57d8(&DAT_ram_01000318);
  }
  return &DAT_ram_01045b64;
}


/* ---- disassembly ----
ram:00047cee  add -0x4,sp
ram:00047cf0  st.w lp,0x0[sp]
ram:00047cf4  movhi 0x104,r0,r17
ram:00047cf8  ld.w 0x5b60[r17],r17
ram:00047cfc  cmp r0,r17
ram:00047cfe  bne 0x00047d1e
ram:00047d00  mov 0x1,r16
ram:00047d02  movhi 0x104,r0,r1
ram:00047d06  st.w r16,0x5b60[r1]
ram:00047d0a  mov 0x1045b64,r6
ram:00047d10  jarl 0x00043706,lp
ram:00047d14  mov 0x1000318,r6
ram:00047d1a  jarl 0x000b57d8,lp
ram:00047d1e  LAB_ram_00047d1e: mov 0x1045b64,r11
ram:00047d24  mov r11,r10
ram:00047d26  ld.w 0x0[sp],lp
ram:00047d2a  add 0x4,sp
ram:00047d2c  jmp [lp]
*/
