// FUN_ram_00045234 @ ram:00045234  (34 bytes)

void FUN_ram_00045234(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045234  add -0x4,sp
ram:00045236  st.w lp,0x0[sp]
ram:0004523a  mov r6,r10
ram:0004523c  cmp r0,r10
ram:0004523e  be 0x0004524e
ram:00045240  andi 0x1,r7,r17
ram:00045244  cmp r0,r17
ram:00045246  be 0x0004524e
ram:00045248  mov r10,r6
ram:0004524a  jarl 0x000b62e8,lp
ram:0004524e  LAB_ram_0004524e: ld.w 0x0[sp],lp
ram:00045252  add 0x4,sp
ram:00045254  jmp [lp]
*/
