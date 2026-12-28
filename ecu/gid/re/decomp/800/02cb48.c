// FUN_ram_0002cb48 @ ram:0002cb48  (46 bytes)

void FUN_ram_0002cb48(void)

{
  DAT_ram_01044ff8 = DAT_ram_01044ff8 & 0xc0;
  return;
}


/* ---- disassembly ----
ram:0002cb48  movhi 0x104,r0,r17
ram:0002cb4c  ld.b 0x4ff8[r17],r17
ram:0002cb50  movea 0xf0,r0,r18
ram:0002cb54  and r18,r17
ram:0002cb56  movhi 0x104,r0,r1
ram:0002cb5a  st.b r17,0x4ff8[r1]
ram:0002cb5e  movhi 0x104,r0,r15
ram:0002cb62  ld.b 0x4ff8[r15],r15
ram:0002cb66  movea 0xcf,r0,r18
ram:0002cb6a  and r18,r15
ram:0002cb6c  movhi 0x104,r0,r1
ram:0002cb70  st.b r15,0x4ff8[r1]
ram:0002cb74  jmp [lp]
*/
