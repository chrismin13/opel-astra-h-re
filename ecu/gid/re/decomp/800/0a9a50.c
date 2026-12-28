// FUN_ram_000a9a50 @ ram:000a9a50  (80 bytes)

void FUN_ram_000a9a50(void)

{
  DAT_ram_fffff420 = DAT_ram_fffff420 & 0x7f | 0x40;
  DAT_ram_fffff440 = DAT_ram_fffff440 | 0xc0;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0x3f;
  FUN_ram_000a9e68(7,0xe4);
  FUN_ram_000a9e68(9,0);
  FUN_ram_000a9e68(8,8);
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xf7;
  DAT_ram_fffff40e = DAT_ram_fffff40e & 0xf7;
  return;
}


/* ---- disassembly ----
ram:000a9a50  add -0x4,sp
ram:000a9a52  st.w lp,0x0[sp]
ram:000a9a56  set1 0x6,-0xbe0[r0]
ram:000a9a5a  set1 0x6,-0xbc0[r0]
ram:000a9a5e  clr1 0x6,-0xc00[r0]
ram:000a9a62  clr1 0x7,-0xbe0[r0]
ram:000a9a66  set1 0x7,-0xbc0[r0]
ram:000a9a6a  clr1 0x7,-0xc00[r0]
ram:000a9a6e  movea 0x84,r0,r10
ram:000a9a72  ori 0x60,r10,r10
ram:000a9a76  mov r10,r17
ram:000a9a78  mov r17,r7
ram:000a9a7a  mov 0x7,r6
ram:000a9a7c  jarl 0x000a9e68,lp
ram:000a9a80  mov 0x9,r6
ram:000a9a82  mov 0x0,r7
ram:000a9a84  jarl 0x000a9e68,lp
ram:000a9a88  mov 0x8,r6
ram:000a9a8a  mov 0x8,r7
ram:000a9a8c  jarl 0x000a9e68,lp
ram:000a9a90  clr1 0x3,-0xbd2[r0]
ram:000a9a94  clr1 0x3,-0xbf2[r0]
ram:000a9a98  ld.w 0x0[sp],lp
ram:000a9a9c  add 0x4,sp
ram:000a9a9e  jmp [lp]
*/
