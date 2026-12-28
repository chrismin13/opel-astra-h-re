// FUN_ram_0006ab62 @ ram:0006ab62  (36 bytes)

void FUN_ram_0006ab62(void)

{
  FUN_ram_0006c780(1);
  DAT_ram_01029d8b = 1;
  FUN_ram_0006bafc(3);
  return;
}


/* ---- disassembly ----
ram:0006ab62  add -0x4,sp
ram:0006ab64  st.w lp,0x0[sp]
ram:0006ab68  mov 0x1,r6
ram:0006ab6a  jarl 0x0006c780,lp
ram:0006ab6e  mov 0x1,r17
ram:0006ab70  movhi 0x103,r0,r1
ram:0006ab74  st.b r17,-0x6275[r1]
ram:0006ab78  mov 0x3,r6
ram:0006ab7a  jarl 0x0006bafc,lp
ram:0006ab7e  ld.w 0x0[sp],lp
ram:0006ab82  add 0x4,sp
ram:0006ab84  jmp [lp]
*/
