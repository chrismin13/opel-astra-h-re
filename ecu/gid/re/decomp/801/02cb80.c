// FUN_ram_0002cb80 @ ram:0002cb80  (46 bytes)

void FUN_ram_0002cb80(void)

{
  DAT_ram_01045920 = DAT_ram_01045920 & 0xc0;
  return;
}


/* ---- disassembly ----
ram:0002cb80  movhi 0x104,r0,r17
ram:0002cb84  ld.b 0x5920[r17],r17
ram:0002cb88  movea 0xf0,r0,r18
ram:0002cb8c  and r18,r17
ram:0002cb8e  movhi 0x104,r0,r1
ram:0002cb92  st.b r17,0x5920[r1]
ram:0002cb96  movhi 0x104,r0,r15
ram:0002cb9a  ld.b 0x5920[r15],r15
ram:0002cb9e  movea 0xcf,r0,r18
ram:0002cba2  and r18,r15
ram:0002cba4  movhi 0x104,r0,r1
ram:0002cba8  st.b r15,0x5920[r1]
ram:0002cbac  jmp [lp]
*/
