// FUN_ram_000b66ec @ ram:000b66ec  (52 bytes)

void FUN_ram_000b66ec(void)

{
  short sVar1;
  
  sVar1 = FUN_ram_000b6698();
  DAT_ram_010454c4 = DAT_ram_010454c4 + sVar1;
  DAT_ram_010454c2 = DAT_ram_010454c0;
  return;
}


/* ---- disassembly ----
ram:000b66ec  add -0x8,sp
ram:000b66ee  st.w lp,0x4[sp]
ram:000b66f2  st.w r29,0x0[sp]
ram:000b66f6  movhi 0x104,r0,r29
ram:000b66fa  movea 0x54a0,r29,r29
ram:000b66fe  jarl 0x000b6698,lp
ram:000b6702  ld.h 0x24[r29],r11
ram:000b6706  ld.h 0x20[r29],r17
ram:000b670a  add r10,r11
ram:000b670c  st.h r11,0x24[r29]
ram:000b6710  st.h r17,0x22[r29]
ram:000b6714  ld.w 0x0[sp],r29
ram:000b6718  ld.w 0x4[sp],lp
ram:000b671c  add 0x8,sp
ram:000b671e  jmp [lp]
*/
