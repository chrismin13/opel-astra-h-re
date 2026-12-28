// FUN_ram_000a9aa0 @ ram:000a9aa0  (128 bytes)

void FUN_ram_000a9aa0(void)

{
  FUN_ram_000a9a10();
  FUN_ram_000a9e68(7,1);
  FUN_ram_000a9e68(0xc,0);
  FUN_ram_000a9e68(0xd,0);
  FUN_ram_000a9e68(0xb,0xff);
  FUN_ram_000a9e68(10,0xff);
  FUN_ram_000a9e68(9,0);
  FUN_ram_000a9e68(8,0xff);
  DAT_ram_fffff172 = 0x47;
  DAT_ram_fffff174 = 0x47;
  DAT_ram_fffff176 = 0x47;
  DAT_ram_fffff420 = DAT_ram_fffff420 | 0xc0;
  DAT_ram_fffff440 = DAT_ram_fffff440 & 0x3f;
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xf7;
  DAT_ram_fffff40e = DAT_ram_fffff40e | 8;
  return;
}


/* ---- disassembly ----
ram:000a9aa0  add -0x4,sp
ram:000a9aa2  st.w lp,0x0[sp]
ram:000a9aa6  jarl 0x000a9a10,lp
ram:000a9aaa  mov 0x7,r6
ram:000a9aac  mov 0x1,r7
ram:000a9aae  jarl 0x000a9e68,lp
ram:000a9ab2  mov 0xc,r6
ram:000a9ab4  mov 0x0,r7
ram:000a9ab6  jarl 0x000a9e68,lp
ram:000a9aba  mov 0xd,r6
ram:000a9abc  mov 0x0,r7
ram:000a9abe  jarl 0x000a9e68,lp
ram:000a9ac2  mov 0xb,r6
ram:000a9ac4  movea 0xff,r0,r7
ram:000a9ac8  jarl 0x000a9e68,lp
ram:000a9acc  mov 0xa,r6
ram:000a9ace  movea 0xff,r0,r7
ram:000a9ad2  jarl 0x000a9e68,lp
ram:000a9ad6  mov 0x9,r6
ram:000a9ad8  mov 0x0,r7
ram:000a9ada  jarl 0x000a9e68,lp
ram:000a9ade  mov 0x8,r6
ram:000a9ae0  movea 0xff,r0,r7
ram:000a9ae4  jarl 0x000a9e68,lp
ram:000a9ae8  movea 0x47,r0,r17
ram:000a9aec  st.b r17,-0xe8e[r0]
ram:000a9af0  movea 0x47,r0,r16
ram:000a9af4  st.b r16,-0xe8c[r0]
ram:000a9af8  movea 0x47,r0,r15
ram:000a9afc  st.b r15,-0xe8a[r0]
ram:000a9b00  set1 0x6,-0xbe0[r0]
ram:000a9b04  clr1 0x6,-0xbc0[r0]
ram:000a9b08  set1 0x7,-0xbe0[r0]
ram:000a9b0c  clr1 0x7,-0xbc0[r0]
ram:000a9b10  clr1 0x3,-0xbd2[r0]
ram:000a9b14  set1 0x3,-0xbf2[r0]
ram:000a9b18  ld.w 0x0[sp],lp
ram:000a9b1c  add 0x4,sp
ram:000a9b1e  jmp [lp]
*/
