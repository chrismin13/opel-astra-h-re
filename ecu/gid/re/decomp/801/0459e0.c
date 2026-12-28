// FUN_ram_000459e0 @ ram:000459e0  (64 bytes)

undefined * FUN_ram_000459e0(void)

{
  if (DAT_ram_01045b60 == 0) {
    DAT_ram_01045b60 = 1;
    FUN_ram_00043706(&DAT_ram_01045b64);
    FUN_ram_000b57d8(&DAT_ram_010002d8);
  }
  return &DAT_ram_01045b64;
}


/* ---- disassembly ----
ram:000459e0  add -0x4,sp
ram:000459e2  st.w lp,0x0[sp]
ram:000459e6  movhi 0x104,r0,r17
ram:000459ea  ld.w 0x5b60[r17],r17
ram:000459ee  cmp r0,r17
ram:000459f0  bne 0x00045a10
ram:000459f2  mov 0x1,r16
ram:000459f4  movhi 0x104,r0,r1
ram:000459f8  st.w r16,0x5b60[r1]
ram:000459fc  mov 0x1045b64,r6
ram:00045a02  jarl 0x00043706,lp
ram:00045a06  mov 0x10002d8,r6
ram:00045a0c  jarl 0x000b57d8,lp
ram:00045a10  LAB_ram_00045a10: mov 0x1045b64,r11
ram:00045a16  mov r11,r10
ram:00045a18  ld.w 0x0[sp],lp
ram:00045a1c  add 0x4,sp
ram:00045a1e  jmp [lp]
*/
