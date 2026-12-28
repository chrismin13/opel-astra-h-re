// ls425_clear_value @ ram:0002c9ec  (46 bytes)

/* Clears bits 0-5 of the received byte of LS 425 (1044FF8) */

void ls425_clear_value(void)

{
  DAT_ram_010d4aec = DAT_ram_010d4aec & 0xc0;
  return;
}


/* ---- disassembly ----
ram:0002c9ec  movhi 0x10d,r0,r17
ram:0002c9f0  ld.b 0x4aec[r17],r17
ram:0002c9f4  movea 0xf0,r0,r18
ram:0002c9f8  and r18,r17
ram:0002c9fa  movhi 0x10d,r0,r1
ram:0002c9fe  st.b r17,0x4aec[r1]
ram:0002ca02  movhi 0x10d,r0,r15
ram:0002ca06  ld.b 0x4aec[r15],r15
ram:0002ca0a  movea 0xcf,r0,r18
ram:0002ca0e  and r18,r15
ram:0002ca10  movhi 0x10d,r0,r1
ram:0002ca14  st.b r15,0x4aec[r1]
ram:0002ca18  jmp [lp]
*/
