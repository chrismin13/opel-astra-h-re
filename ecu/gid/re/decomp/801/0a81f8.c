// FUN_ram_000a81f8 @ ram:000a81f8  (48 bytes)

void FUN_ram_000a81f8(void)

{
  DAT_ram_01045e28 = 0xaaee55aa;
  FUN_ram_000a8ee0(0xa0,0x10,&DAT_ram_01045e28,4);
  return;
}


/* ---- disassembly ----
ram:000a81f8  add -0x4,sp
ram:000a81fa  st.w lp,0x0[sp]
ram:000a81fe  mov 0xaaee55aa,r17
ram:000a8204  movhi 0x104,r0,r1
ram:000a8208  st.w r17,0x5e28[r1]
ram:000a820c  mov 0x1045e28,r8
ram:000a8212  movea 0xa0,r0,r6
ram:000a8216  movea 0x10,r0,r7
ram:000a821a  mov 0x4,r9
ram:000a821c  jarl 0x000a8ee0,lp
ram:000a8220  ld.w 0x0[sp],lp
ram:000a8224  add 0x4,sp
ram:000a8226  jmp [lp]
*/
