// FUN_ram_0007026c @ ram:0007026c  (34 bytes)

void FUN_ram_0007026c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007026c  add -0x4,sp
ram:0007026e  st.w lp,0x0[sp]
ram:00070272  mov r6,r10
ram:00070274  cmp r0,r10
ram:00070276  be 0x00070286
ram:00070278  andi 0x1,r7,r17
ram:0007027c  cmp r0,r17
ram:0007027e  be 0x00070286
ram:00070280  mov r10,r6
ram:00070282  jarl 0x000b62e8,lp
ram:00070286  LAB_ram_00070286: ld.w 0x0[sp],lp
ram:0007028a  add 0x4,sp
ram:0007028c  jmp [lp]
*/
