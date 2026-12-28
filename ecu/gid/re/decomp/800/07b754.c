// FUN_ram_0007b754 @ ram:0007b754  (34 bytes)

void FUN_ram_0007b754(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b754  add -0x4,sp
ram:0007b756  st.w lp,0x0[sp]
ram:0007b75a  mov r6,r10
ram:0007b75c  cmp r0,r10
ram:0007b75e  be 0x0007b76e
ram:0007b760  andi 0x1,r7,r17
ram:0007b764  cmp r0,r17
ram:0007b766  be 0x0007b76e
ram:0007b768  mov r10,r6
ram:0007b76a  jarl 0x000b5428,lp
ram:0007b76e  LAB_ram_0007b76e: ld.w 0x0[sp],lp
ram:0007b772  add 0x4,sp
ram:0007b774  jmp [lp]
*/
