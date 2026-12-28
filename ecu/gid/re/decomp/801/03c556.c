// FUN_ram_0003c556 @ ram:0003c556  (34 bytes)

void FUN_ram_0003c556(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003c556  add -0x4,sp
ram:0003c558  st.w lp,0x0[sp]
ram:0003c55c  mov r6,r10
ram:0003c55e  cmp r0,r10
ram:0003c560  be 0x0003c570
ram:0003c562  andi 0x1,r7,r17
ram:0003c566  cmp r0,r17
ram:0003c568  be 0x0003c570
ram:0003c56a  mov r10,r6
ram:0003c56c  jarl 0x000b62e8,lp
ram:0003c570  LAB_ram_0003c570: ld.w 0x0[sp],lp
ram:0003c574  add 0x4,sp
ram:0003c576  jmp [lp]
*/
