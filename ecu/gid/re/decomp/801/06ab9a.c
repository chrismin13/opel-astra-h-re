// FUN_ram_0006ab9a @ ram:0006ab9a  (36 bytes)

void FUN_ram_0006ab9a(void)

{
  FUN_ram_0006c83c(1);
  DAT_ram_01029eb7 = 1;
  FUN_ram_0006bba2(0xc);
  return;
}


/* ---- disassembly ----
ram:0006ab9a  add -0x4,sp
ram:0006ab9c  st.w lp,0x0[sp]
ram:0006aba0  mov 0x1,r6
ram:0006aba2  jarl 0x0006c83c,lp
ram:0006aba6  mov 0x1,r17
ram:0006aba8  movhi 0x103,r0,r1
ram:0006abac  st.b r17,-0x6149[r1]
ram:0006abb0  mov 0xc,r6
ram:0006abb2  jarl 0x0006bba2,lp
ram:0006abb6  ld.w 0x0[sp],lp
ram:0006abba  add 0x4,sp
ram:0006abbc  jmp [lp]
*/
