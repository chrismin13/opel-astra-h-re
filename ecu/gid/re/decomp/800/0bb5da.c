// FUN_ram_000bb5da @ ram:000bb5da  (48 bytes)

void FUN_ram_000bb5da(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_000baa34((int)DAT_ram_010454ec);
  (**(code **)(iVar1 + 0x24))();
  return;
}


/* ---- disassembly ----
ram:000bb5da  add -0x8,sp
ram:000bb5dc  st.w lp,0x4[sp]
ram:000bb5e0  st.w r29,0x0[sp]
ram:000bb5e4  movhi 0x104,r0,r6
ram:000bb5e8  ld.h 0x54ec[r6],r6
ram:000bb5ec  jarl 0x000baa34,lp
ram:000bb5f0  ld.w 0x24[r10],r29
ram:000bb5f4  movhi 0xc,r0,lp
ram:000bb5f8  movea -0x4a02,lp,lp
ram:000bb5fc  jmp [r29]
ram:000bb5fe  ld.w 0x0[sp],r29
ram:000bb602  ld.w 0x4[sp],lp
ram:000bb606  add 0x8,sp
ram:000bb608  jmp [lp]
*/
