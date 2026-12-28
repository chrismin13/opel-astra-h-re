// FUN_ram_0007c90c @ ram:0007c90c  (34 bytes)

void FUN_ram_0007c90c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c90c  add -0x4,sp
ram:0007c90e  st.w lp,0x0[sp]
ram:0007c912  mov r6,r10
ram:0007c914  cmp r0,r10
ram:0007c916  be 0x0007c926
ram:0007c918  andi 0x1,r7,r17
ram:0007c91c  cmp r0,r17
ram:0007c91e  be 0x0007c926
ram:0007c920  mov r10,r6
ram:0007c922  jarl 0x000b62e8,lp
ram:0007c926  LAB_ram_0007c926: ld.w 0x0[sp],lp
ram:0007c92a  add 0x4,sp
ram:0007c92c  jmp [lp]
*/
