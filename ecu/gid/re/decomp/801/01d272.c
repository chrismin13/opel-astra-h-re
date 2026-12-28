// FUN_ram_0001d272 @ ram:0001d272  (30 bytes)

void FUN_ram_0001d272(void)

{
  DAT_ram_01003173 = 1;
  FUN_ram_0001d2ec(1);
  return;
}


/* ---- disassembly ----
ram:0001d272  add -0x4,sp
ram:0001d274  st.w lp,0x0[sp]
ram:0001d278  mov 0x1,r17
ram:0001d27a  movhi 0x100,r0,r1
ram:0001d27e  st.b r17,0x3173[r1]
ram:0001d282  mov 0x1,r6
ram:0001d284  jarl 0x0001d2ec,lp
ram:0001d288  ld.w 0x0[sp],lp
ram:0001d28c  add 0x4,sp
ram:0001d28e  jmp [lp]
*/
