// FUN_ram_0006ab86 @ ram:0006ab86  (38 bytes)

void FUN_ram_0006ab86(void)

{
  FUN_ram_0006c780(1);
  DAT_ram_01029d8b = 1;
  FUN_ram_0006bafc(0x10);
  return;
}


/* ---- disassembly ----
ram:0006ab86  add -0x4,sp
ram:0006ab88  st.w lp,0x0[sp]
ram:0006ab8c  mov 0x1,r6
ram:0006ab8e  jarl 0x0006c780,lp
ram:0006ab92  mov 0x1,r17
ram:0006ab94  movhi 0x103,r0,r1
ram:0006ab98  st.b r17,-0x6275[r1]
ram:0006ab9c  movea 0x10,r0,r6
ram:0006aba0  jarl 0x0006bafc,lp
ram:0006aba4  ld.w 0x0[sp],lp
ram:0006aba8  add 0x4,sp
ram:0006abaa  jmp [lp]
*/
