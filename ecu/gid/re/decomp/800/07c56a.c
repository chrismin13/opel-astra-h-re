// FUN_ram_0007c56a @ ram:0007c56a  (34 bytes)

void FUN_ram_0007c56a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c56a  add -0x4,sp
ram:0007c56c  st.w lp,0x0[sp]
ram:0007c570  mov r6,r10
ram:0007c572  cmp r0,r10
ram:0007c574  be 0x0007c584
ram:0007c576  andi 0x1,r7,r17
ram:0007c57a  cmp r0,r17
ram:0007c57c  be 0x0007c584
ram:0007c57e  mov r10,r6
ram:0007c580  jarl 0x000b5428,lp
ram:0007c584  LAB_ram_0007c584: ld.w 0x0[sp],lp
ram:0007c588  add 0x4,sp
ram:0007c58a  jmp [lp]
*/
