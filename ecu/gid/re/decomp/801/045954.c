// FUN_ram_00045954 @ ram:00045954  (34 bytes)

void FUN_ram_00045954(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045954  add -0x4,sp
ram:00045956  st.w lp,0x0[sp]
ram:0004595a  mov r6,r10
ram:0004595c  cmp r0,r10
ram:0004595e  be 0x0004596e
ram:00045960  andi 0x1,r7,r17
ram:00045964  cmp r0,r17
ram:00045966  be 0x0004596e
ram:00045968  mov r10,r6
ram:0004596a  jarl 0x000b62e8,lp
ram:0004596e  LAB_ram_0004596e: ld.w 0x0[sp],lp
ram:00045972  add 0x4,sp
ram:00045974  jmp [lp]
*/
