// FUN_ram_0006ab1a @ ram:0006ab1a  (36 bytes)

void FUN_ram_0006ab1a(void)

{
  FUN_ram_0006c780(1);
  DAT_ram_01029d8b = 1;
  FUN_ram_0006bafc(0xc);
  return;
}


/* ---- disassembly ----
ram:0006ab1a  add -0x4,sp
ram:0006ab1c  st.w lp,0x0[sp]
ram:0006ab20  mov 0x1,r6
ram:0006ab22  jarl 0x0006c780,lp
ram:0006ab26  mov 0x1,r17
ram:0006ab28  movhi 0x103,r0,r1
ram:0006ab2c  st.b r17,-0x6275[r1]
ram:0006ab30  mov 0xc,r6
ram:0006ab32  jarl 0x0006bafc,lp
ram:0006ab36  ld.w 0x0[sp],lp
ram:0006ab3a  add 0x4,sp
ram:0006ab3c  jmp [lp]
*/
