// FUN_ram_00083444 @ ram:00083444  (34 bytes)

void FUN_ram_00083444(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083444  add -0x4,sp
ram:00083446  st.w lp,0x0[sp]
ram:0008344a  mov r6,r10
ram:0008344c  cmp r0,r10
ram:0008344e  be 0x0008345e
ram:00083450  andi 0x1,r7,r17
ram:00083454  cmp r0,r17
ram:00083456  be 0x0008345e
ram:00083458  mov r10,r6
ram:0008345a  jarl 0x000b62e8,lp
ram:0008345e  LAB_ram_0008345e: ld.w 0x0[sp],lp
ram:00083462  add 0x4,sp
ram:00083464  jmp [lp]
*/
