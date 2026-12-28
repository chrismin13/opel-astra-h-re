// FUN_ram_00048df8 @ ram:00048df8  (64 bytes)

undefined * FUN_ram_00048df8(void)

{
  if (DAT_ram_01045b60 == 0) {
    DAT_ram_01045b60 = 1;
    FUN_ram_00043706(&DAT_ram_01045b64);
    FUN_ram_000b57d8(&DAT_ram_01000340);
  }
  return &DAT_ram_01045b64;
}


/* ---- disassembly ----
ram:00048df8  add -0x4,sp
ram:00048dfa  st.w lp,0x0[sp]
ram:00048dfe  movhi 0x104,r0,r17
ram:00048e02  ld.w 0x5b60[r17],r17
ram:00048e06  cmp r0,r17
ram:00048e08  bne 0x00048e28
ram:00048e0a  mov 0x1,r16
ram:00048e0c  movhi 0x104,r0,r1
ram:00048e10  st.w r16,0x5b60[r1]
ram:00048e14  mov 0x1045b64,r6
ram:00048e1a  jarl 0x00043706,lp
ram:00048e1e  mov 0x1000340,r6
ram:00048e24  jarl 0x000b57d8,lp
ram:00048e28  LAB_ram_00048e28: mov 0x1045b64,r11
ram:00048e2e  mov r11,r10
ram:00048e30  ld.w 0x0[sp],lp
ram:00048e34  add 0x4,sp
ram:00048e36  jmp [lp]
*/
