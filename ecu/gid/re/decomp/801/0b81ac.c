// FUN_ram_000b81ac @ ram:000b81ac  (62 bytes)

undefined4 FUN_ram_000b81ac(void)

{
  undefined4 uVar1;
  
  DAT_ram_01046c8c = 0x2e;
  FUN_ram_000ad34c();
  FUN_ram_000b8120(&DAT_ram_01045dcc);
  uVar1 = FUN_ram_000b8460();
  FUN_ram_000b9e02();
  return uVar1;
}


/* ---- disassembly ----
ram:000b81ac  add -0x8,sp
ram:000b81ae  st.w lp,0x4[sp]
ram:000b81b2  st.w r29,0x0[sp]
ram:000b81b6  movea 0x2e,r0,r17
ram:000b81ba  movhi 0x104,r0,r1
ram:000b81be  st.b r17,0x6c8c[r1]
ram:000b81c2  jarl 0x000ad34c,lp
ram:000b81c6  movhi 0x104,r0,r6
ram:000b81ca  movea 0x5dcc,r6,r6
ram:000b81ce  jarl 0x000b8120,lp
ram:000b81d2  jarl 0x000b8460,lp
ram:000b81d6  mov r10,r29
ram:000b81d8  jarl 0x000b9e02,lp
ram:000b81dc  mov r29,r10
ram:000b81de  ld.w 0x0[sp],r29
ram:000b81e2  ld.w 0x4[sp],lp
ram:000b81e6  add 0x8,sp
ram:000b81e8  jmp [lp]
*/
