// FUN_ram_000a9e20 @ ram:000a9e20  (26 bytes)

void FUN_ram_000a9e20(void)

{
  DAT_ram_fffff16c = DAT_ram_fffff16c & 0xbf | 1;
  return;
}


/* ---- disassembly ----
ram:000a9e20  movea -0xe94,r0,r17
ram:000a9e24  set1 0x0,0x0[r17]
ram:000a9e28  movea -0xe94,r0,r16
ram:000a9e2c  ld.bu 0x0[r16],r15
ram:000a9e30  andi 0xbf,r15,r15
ram:000a9e34  st.b r15,0x0[r16]
ram:000a9e38  jmp [lp]
*/
