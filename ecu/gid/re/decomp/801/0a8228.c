// FUN_ram_000a8228 @ ram:000a8228  (42 bytes)

void FUN_ram_000a8228(void)

{
  DAT_ram_01045e28 = 0;
  FUN_ram_000a8ee0(0xa0,0x10,&DAT_ram_01045e28,4);
  return;
}


/* ---- disassembly ----
ram:000a8228  add -0x4,sp
ram:000a822a  st.w lp,0x0[sp]
ram:000a822e  movhi 0x104,r0,r1
ram:000a8232  st.w r0,0x5e28[r1]
ram:000a8236  mov 0x1045e28,r8
ram:000a823c  movea 0xa0,r0,r6
ram:000a8240  movea 0x10,r0,r7
ram:000a8244  mov 0x4,r9
ram:000a8246  jarl 0x000a8ee0,lp
ram:000a824a  ld.w 0x0[sp],lp
ram:000a824e  add 0x4,sp
ram:000a8250  jmp [lp]
*/
