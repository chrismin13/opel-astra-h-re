// FUN_ram_0006abbe @ ram:0006abbe  (36 bytes)

void FUN_ram_0006abbe(void)

{
  FUN_ram_0006c83c(1);
  DAT_ram_01029eb7 = 1;
  FUN_ram_0006bba2(1);
  return;
}


/* ---- disassembly ----
ram:0006abbe  add -0x4,sp
ram:0006abc0  st.w lp,0x0[sp]
ram:0006abc4  mov 0x1,r6
ram:0006abc6  jarl 0x0006c83c,lp
ram:0006abca  mov 0x1,r17
ram:0006abcc  movhi 0x103,r0,r1
ram:0006abd0  st.b r17,-0x6149[r1]
ram:0006abd4  mov 0x1,r6
ram:0006abd6  jarl 0x0006bba2,lp
ram:0006abda  ld.w 0x0[sp],lp
ram:0006abde  add 0x4,sp
ram:0006abe0  jmp [lp]
*/
