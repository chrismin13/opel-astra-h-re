// FUN_ram_000a72fa @ ram:000a72fa  (48 bytes)

void FUN_ram_000a72fa(void)

{
  FUN_ram_0003a070(FUN_ram_000a732a,0x12);
  FUN_ram_0003a2d8(0x95,0x12);
  DAT_ram_01041920 = 0;
  return;
}


/* ---- disassembly ----
ram:000a72fa  add -0x4,sp
ram:000a72fc  st.w lp,0x0[sp]
ram:000a7300  mov 0xa732a,r6
ram:000a7306  movea 0x12,r0,r7
ram:000a730a  jarl 0x0003a070,lp
ram:000a730e  movea 0x95,r0,r6
ram:000a7312  movea 0x12,r0,r7
ram:000a7316  jarl 0x0003a2d8,lp
ram:000a731a  movhi 0x104,r0,r1
ram:000a731e  st.w r0,0x1920[r1]
ram:000a7322  ld.w 0x0[sp],lp
ram:000a7326  add 0x4,sp
ram:000a7328  jmp [lp]
*/
