// FUN_ram_00078376 @ ram:00078376  (22 bytes)

void FUN_ram_00078376(undefined4 param_1)

{
  FUN_ram_000758bc(param_1);
  return;
}


/* ---- disassembly ----
ram:00078376  add -0x4,sp
ram:00078378  st.w lp,0x0[sp]
ram:0007837c  mov r6,r10
ram:0007837e  mov r10,r6
ram:00078380  jarl 0x000758bc,lp
ram:00078384  ld.w 0x0[sp],lp
ram:00078388  add 0x4,sp
ram:0007838a  jmp [lp]
*/
