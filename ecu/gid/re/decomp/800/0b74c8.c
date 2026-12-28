// FUN_ram_000b74c8 @ ram:000b74c8  (36 bytes)

void FUN_ram_000b74c8(void)

{
  (**(code **)(DAT_ram_010454e8 + 4))();
  return;
}


/* ---- disassembly ----
ram:000b74c8  add -0x4,sp
ram:000b74ca  st.w lp,0x0[sp]
ram:000b74ce  movhi 0x104,r0,r17
ram:000b74d2  ld.w 0x54e8[r17],r17
ram:000b74d6  movhi 0xb,r0,lp
ram:000b74da  ld.w 0x4[r17],r17
ram:000b74de  movea 0x74e4,lp,lp
ram:000b74e2  jmp [r17]
ram:000b74e4  ld.w 0x0[sp],lp
ram:000b74e8  add 0x4,sp
ram:000b74ea  jmp [lp]
*/
