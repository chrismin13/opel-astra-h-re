// FUN_ram_00095788 @ ram:00095788  (34 bytes)

void FUN_ram_00095788(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00095788  add -0x4,sp
ram:0009578a  st.w lp,0x0[sp]
ram:0009578e  mov r6,r10
ram:00095790  cmp r0,r10
ram:00095792  be 0x000957a2
ram:00095794  andi 0x1,r7,r17
ram:00095798  cmp r0,r17
ram:0009579a  be 0x000957a2
ram:0009579c  mov r10,r6
ram:0009579e  jarl 0x000b5428,lp
ram:000957a2  LAB_ram_000957a2: ld.w 0x0[sp],lp
ram:000957a6  add 0x4,sp
ram:000957a8  jmp [lp]
*/
