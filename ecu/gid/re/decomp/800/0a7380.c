// FUN_ram_000a7380 @ ram:000a7380  (48 bytes)

void FUN_ram_000a7380(void)

{
  DAT_ram_010454fc = 0xaaee55aa;
  FUN_ram_000a8068(0xa0,0x10,&DAT_ram_010454fc,4);
  return;
}


/* ---- disassembly ----
ram:000a7380  add -0x4,sp
ram:000a7382  st.w lp,0x0[sp]
ram:000a7386  mov 0xaaee55aa,r17
ram:000a738c  movhi 0x104,r0,r1
ram:000a7390  st.w r17,0x54fc[r1]
ram:000a7394  mov 0x10454fc,r8
ram:000a739a  movea 0xa0,r0,r6
ram:000a739e  movea 0x10,r0,r7
ram:000a73a2  mov 0x4,r9
ram:000a73a4  jarl 0x000a8068,lp
ram:000a73a8  ld.w 0x0[sp],lp
ram:000a73ac  add 0x4,sp
ram:000a73ae  jmp [lp]
*/
