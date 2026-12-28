// ls425_clear_value @ ram:0002c9da  (46 bytes)

/* Clears bits 0-5 of the received byte of LS 425 (1044FF8) */

void ls425_clear_value(void)

{
  DAT_ram_010d41c4 = DAT_ram_010d41c4 & 0xc0;
  return;
}


/* ---- disassembly ----
ram:0002c9da  movhi 0x10d,r0,r17
ram:0002c9de  ld.b 0x41c4[r17],r17
ram:0002c9e2  movea 0xf0,r0,r18
ram:0002c9e6  and r18,r17
ram:0002c9e8  movhi 0x10d,r0,r1
ram:0002c9ec  st.b r17,0x41c4[r1]
ram:0002c9f0  movhi 0x10d,r0,r15
ram:0002c9f4  ld.b 0x41c4[r15],r15
ram:0002c9f8  movea 0xcf,r0,r18
ram:0002c9fc  and r18,r15
ram:0002c9fe  movhi 0x10d,r0,r1
ram:0002ca02  st.b r15,0x41c4[r1]
ram:0002ca06  jmp [lp]
*/
