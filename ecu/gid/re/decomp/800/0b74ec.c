// FUN_ram_000b74ec @ ram:000b74ec  (44 bytes)

void FUN_ram_000b74ec(void)

{
  (**(code **)(DAT_ram_010454e8 + 0x20))(&DAT_ram_010454a4);
  return;
}


/* ---- disassembly ----
ram:000b74ec  add -0x4,sp
ram:000b74ee  st.w lp,0x0[sp]
ram:000b74f2  movhi 0x104,r0,r17
ram:000b74f6  ld.w 0x54e8[r17],r17
ram:000b74fa  movhi 0xb,r0,lp
ram:000b74fe  movhi 0x104,r0,r6
ram:000b7502  ld.w 0x20[r17],r17
ram:000b7506  movea 0x7510,lp,lp
ram:000b750a  movea 0x54a4,r6,r6
ram:000b750e  jmp [r17]
ram:000b7510  ld.w 0x0[sp],lp
ram:000b7514  add 0x4,sp
ram:000b7516  jmp [lp]
*/
