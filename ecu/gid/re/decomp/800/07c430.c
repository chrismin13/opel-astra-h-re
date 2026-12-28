// FUN_ram_0007c430 @ ram:0007c430  (34 bytes)

void FUN_ram_0007c430(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c430  add -0x4,sp
ram:0007c432  st.w lp,0x0[sp]
ram:0007c436  mov r6,r10
ram:0007c438  cmp r0,r10
ram:0007c43a  be 0x0007c44a
ram:0007c43c  andi 0x1,r7,r17
ram:0007c440  cmp r0,r17
ram:0007c442  be 0x0007c44a
ram:0007c444  mov r10,r6
ram:0007c446  jarl 0x000b5428,lp
ram:0007c44a  LAB_ram_0007c44a: ld.w 0x0[sp],lp
ram:0007c44e  add 0x4,sp
ram:0007c450  jmp [lp]
*/
