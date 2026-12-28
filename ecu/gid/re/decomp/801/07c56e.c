// FUN_ram_0007c56e @ ram:0007c56e  (34 bytes)

void FUN_ram_0007c56e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c56e  add -0x4,sp
ram:0007c570  st.w lp,0x0[sp]
ram:0007c574  mov r6,r10
ram:0007c576  cmp r0,r10
ram:0007c578  be 0x0007c588
ram:0007c57a  andi 0x1,r7,r17
ram:0007c57e  cmp r0,r17
ram:0007c580  be 0x0007c588
ram:0007c582  mov r10,r6
ram:0007c584  jarl 0x000b62e8,lp
ram:0007c588  LAB_ram_0007c588: ld.w 0x0[sp],lp
ram:0007c58c  add 0x4,sp
ram:0007c58e  jmp [lp]
*/
