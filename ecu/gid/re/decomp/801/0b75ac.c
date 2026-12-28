// FUN_ram_000b75ac @ ram:000b75ac  (52 bytes)

void FUN_ram_000b75ac(void)

{
  short sVar1;
  
  sVar1 = FUN_ram_000b7558();
  DAT_ram_01045df0 = DAT_ram_01045df0 + sVar1;
  DAT_ram_01045dee = DAT_ram_01045dec;
  return;
}


/* ---- disassembly ----
ram:000b75ac  add -0x8,sp
ram:000b75ae  st.w lp,0x4[sp]
ram:000b75b2  st.w r29,0x0[sp]
ram:000b75b6  movhi 0x104,r0,r29
ram:000b75ba  movea 0x5dcc,r29,r29
ram:000b75be  jarl 0x000b7558,lp
ram:000b75c2  ld.h 0x24[r29],r11
ram:000b75c6  ld.h 0x20[r29],r17
ram:000b75ca  add r10,r11
ram:000b75cc  st.h r11,0x24[r29]
ram:000b75d0  st.h r17,0x22[r29]
ram:000b75d4  ld.w 0x0[sp],r29
ram:000b75d8  ld.w 0x4[sp],lp
ram:000b75dc  add 0x8,sp
ram:000b75de  jmp [lp]
*/
