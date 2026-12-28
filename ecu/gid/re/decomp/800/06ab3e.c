// FUN_ram_0006ab3e @ ram:0006ab3e  (36 bytes)

void FUN_ram_0006ab3e(void)

{
  FUN_ram_0006c780(1);
  DAT_ram_01029d8b = 1;
  FUN_ram_0006bafc(1);
  return;
}


/* ---- disassembly ----
ram:0006ab3e  add -0x4,sp
ram:0006ab40  st.w lp,0x0[sp]
ram:0006ab44  mov 0x1,r6
ram:0006ab46  jarl 0x0006c780,lp
ram:0006ab4a  mov 0x1,r17
ram:0006ab4c  movhi 0x103,r0,r1
ram:0006ab50  st.b r17,-0x6275[r1]
ram:0006ab54  mov 0x1,r6
ram:0006ab56  jarl 0x0006bafc,lp
ram:0006ab5a  ld.w 0x0[sp],lp
ram:0006ab5e  add 0x4,sp
ram:0006ab60  jmp [lp]
*/
