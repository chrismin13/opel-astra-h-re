// FUN_ram_0006cb6e @ ram:0006cb6e  (92 bytes)

void FUN_ram_0006cb6e(void)

{
  FUN_ram_0003a070(FUN_ram_0006c860,2);
  FUN_ram_0003a2d8(0xec,2);
  FUN_ram_0003a2d8(0xf2,2);
  FUN_ram_0003a2d8(0x117,2);
  FUN_ram_0003a2d8(0xf3,2);
  FUN_ram_0003a2d8(0x8e,2);
  DAT_ram_010454f8 = FUN_ram_0002ec72(0x13);
  return;
}


/* ---- disassembly ----
ram:0006cb6e  add -0x4,sp
ram:0006cb70  st.w lp,0x0[sp]
ram:0006cb74  mov 0x6c860,r6
ram:0006cb7a  mov 0x2,r7
ram:0006cb7c  jarl 0x0003a070,lp
ram:0006cb80  movea 0xec,r0,r6
ram:0006cb84  mov 0x2,r7
ram:0006cb86  jarl 0x0003a2d8,lp
ram:0006cb8a  movea 0xf2,r0,r6
ram:0006cb8e  mov 0x2,r7
ram:0006cb90  jarl 0x0003a2d8,lp
ram:0006cb94  movea 0x117,r0,r6
ram:0006cb98  mov 0x2,r7
ram:0006cb9a  jarl 0x0003a2d8,lp
ram:0006cb9e  movea 0xf3,r0,r6
ram:0006cba2  mov 0x2,r7
ram:0006cba4  jarl 0x0003a2d8,lp
ram:0006cba8  movea 0x8e,r0,r6
ram:0006cbac  mov 0x2,r7
ram:0006cbae  jarl 0x0003a2d8,lp
ram:0006cbb2  movea 0x13,r0,r6
ram:0006cbb6  jarl 0x0002ec72,lp
ram:0006cbba  movhi 0x104,r0,r1
ram:0006cbbe  st.w r10,0x54f8[r1]
ram:0006cbc2  ld.w 0x0[sp],lp
ram:0006cbc6  add 0x4,sp
ram:0006cbc8  jmp [lp]
*/
