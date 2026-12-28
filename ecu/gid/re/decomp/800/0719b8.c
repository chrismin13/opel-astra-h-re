// FUN_ram_000719b8 @ ram:000719b8  (60 bytes)

undefined * FUN_ram_000719b8(void)

{
  if (DAT_ram_0102a2d0 == 0) {
    DAT_ram_0102a2d0 = 1;
    DAT_ram_0102a2cc = &DAT_ram_000d3400;
  }
  return &DAT_ram_0102a2bc;
}


/* ---- disassembly ----
ram:000719b8  movhi 0x103,r0,r19
ram:000719bc  ld.w -0x5d30[r19],r19
ram:000719c0  cmp r0,r19
ram:000719c2  bne 0x000719ea
ram:000719c4  mov 0x1,r19
ram:000719c6  movhi 0x103,r0,r1
ram:000719ca  st.w r19,-0x5d30[r1]
ram:000719ce  mov 0xd33b0,r17
ram:000719d4  movhi 0x103,r0,r1
ram:000719d8  st.w r17,-0x5d34[r1]
ram:000719dc  mov 0xd3400,r16
ram:000719e2  movhi 0x103,r0,r1
ram:000719e6  st.w r16,-0x5d34[r1]
ram:000719ea  LAB_ram_000719ea: mov 0x102a2bc,r11
ram:000719f0  mov r11,r10
ram:000719f2  jmp [lp]
*/
