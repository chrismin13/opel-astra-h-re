// FUN_ram_000a1988 @ ram:000a1988  (146 bytes)

void FUN_ram_000a1988(void)

{
  FUN_ram_0003a070(FUN_ram_000a1c7c,0xd);
  FUN_ram_0003a2d8(0x23,0xd);
  FUN_ram_0003a2d8(0x24,0xd);
  FUN_ram_0003a2d8(0x25,0xd);
  FUN_ram_0003a2d8(0x2b,0xd);
  FUN_ram_0003a2d8(0x2d,0xd);
  FUN_ram_0003a2d8(0x29,0xd);
  FUN_ram_0003a2d8(0x70,0xd);
  FUN_ram_0003a2d8(0x72,0xd);
  FUN_ram_0003a2d8(0x2f,0xd);
  FUN_ram_0003a2d8(0x34,0xd);
  FUN_ram_0003a2d8(0x30,0xd);
  FUN_ram_0003a2d8(0x98,0xd);
  return;
}


/* ---- disassembly ----
ram:000a1988  add -0x4,sp
ram:000a198a  st.w lp,0x0[sp]
ram:000a198e  mov 0xa1c7c,r6
ram:000a1994  mov 0xd,r7
ram:000a1996  jarl 0x0003a070,lp
ram:000a199a  movea 0x23,r0,r6
ram:000a199e  mov 0xd,r7
ram:000a19a0  jarl 0x0003a2d8,lp
ram:000a19a4  movea 0x24,r0,r6
ram:000a19a8  mov 0xd,r7
ram:000a19aa  jarl 0x0003a2d8,lp
ram:000a19ae  movea 0x25,r0,r6
ram:000a19b2  mov 0xd,r7
ram:000a19b4  jarl 0x0003a2d8,lp
ram:000a19b8  movea 0x2b,r0,r6
ram:000a19bc  mov 0xd,r7
ram:000a19be  jarl 0x0003a2d8,lp
ram:000a19c2  movea 0x2d,r0,r6
ram:000a19c6  mov 0xd,r7
ram:000a19c8  jarl 0x0003a2d8,lp
ram:000a19cc  movea 0x29,r0,r6
ram:000a19d0  mov 0xd,r7
ram:000a19d2  jarl 0x0003a2d8,lp
ram:000a19d6  movea 0x70,r0,r6
ram:000a19da  mov 0xd,r7
ram:000a19dc  jarl 0x0003a2d8,lp
ram:000a19e0  movea 0x72,r0,r6
ram:000a19e4  mov 0xd,r7
ram:000a19e6  jarl 0x0003a2d8,lp
ram:000a19ea  movea 0x2f,r0,r6
ram:000a19ee  mov 0xd,r7
ram:000a19f0  jarl 0x0003a2d8,lp
ram:000a19f4  movea 0x34,r0,r6
ram:000a19f8  mov 0xd,r7
ram:000a19fa  jarl 0x0003a2d8,lp
ram:000a19fe  movea 0x30,r0,r6
ram:000a1a02  mov 0xd,r7
ram:000a1a04  jarl 0x0003a2d8,lp
ram:000a1a08  movea 0x98,r0,r6
ram:000a1a0c  mov 0xd,r7
ram:000a1a0e  jarl 0x0003a2d8,lp
ram:000a1a12  ld.w 0x0[sp],lp
ram:000a1a16  add 0x4,sp
ram:000a1a18  jmp [lp]
*/
