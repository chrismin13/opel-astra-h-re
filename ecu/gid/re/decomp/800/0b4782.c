// FUN_ram_000b4782 @ ram:000b4782  (34 bytes)

void FUN_ram_000b4782(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b4782  add -0x4,sp
ram:000b4784  st.w lp,0x0[sp]
ram:000b4788  mov r6,r10
ram:000b478a  cmp r0,r10
ram:000b478c  be 0x000b479c
ram:000b478e  andi 0x1,r7,r17
ram:000b4792  cmp r0,r17
ram:000b4794  be 0x000b479c
ram:000b4796  mov r10,r6
ram:000b4798  jarl 0x000b5428,lp
ram:000b479c  LAB_ram_000b479c: ld.w 0x0[sp],lp
ram:000b47a0  add 0x4,sp
ram:000b47a2  jmp [lp]
*/
