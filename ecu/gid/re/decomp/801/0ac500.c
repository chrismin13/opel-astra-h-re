// FUN_ram_000ac500 @ ram:000ac500  (32 bytes)

void FUN_ram_000ac500(void)

{
  FUN_ram_000ac4d2();
  DAT_ram_fffff110 = 0x47;
  DAT_ram_fffff112 = 7;
  return;
}


/* ---- disassembly ----
ram:000ac500  add -0x4,sp
ram:000ac502  st.w lp,0x0[sp]
ram:000ac506  jarl 0x000ac4d2,lp
ram:000ac50a  movea 0x47,r0,r17
ram:000ac50e  st.b r17,-0xef0[r0]
ram:000ac512  mov 0x7,r16
ram:000ac514  st.b r16,-0xeee[r0]
ram:000ac518  ld.w 0x0[sp],lp
ram:000ac51c  add 0x4,sp
ram:000ac51e  jmp [lp]
*/
