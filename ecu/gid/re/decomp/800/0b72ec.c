// FUN_ram_000b72ec @ ram:000b72ec  (62 bytes)

undefined4 FUN_ram_000b72ec(void)

{
  undefined4 uVar1;
  
  DAT_ram_01046364 = 0x2e;
  FUN_ram_000ac48c();
  FUN_ram_000b7260(&DAT_ram_010454a0);
  uVar1 = FUN_ram_000b75a0();
  FUN_ram_000b8f42();
  return uVar1;
}


/* ---- disassembly ----
ram:000b72ec  add -0x8,sp
ram:000b72ee  st.w lp,0x4[sp]
ram:000b72f2  st.w r29,0x0[sp]
ram:000b72f6  movea 0x2e,r0,r17
ram:000b72fa  movhi 0x104,r0,r1
ram:000b72fe  st.b r17,0x6364[r1]
ram:000b7302  jarl 0x000ac48c,lp
ram:000b7306  movhi 0x104,r0,r6
ram:000b730a  movea 0x54a0,r6,r6
ram:000b730e  jarl 0x000b7260,lp
ram:000b7312  jarl 0x000b75a0,lp
ram:000b7316  mov r10,r29
ram:000b7318  jarl 0x000b8f42,lp
ram:000b731c  mov r29,r10
ram:000b731e  ld.w 0x0[sp],r29
ram:000b7322  ld.w 0x4[sp],lp
ram:000b7326  add 0x8,sp
ram:000b7328  jmp [lp]
*/
