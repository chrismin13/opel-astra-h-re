// FUN_ram_0007165c @ ram:0007165c  (24 bytes)

void FUN_ram_0007165c(int param_1)

{
  FUN_ram_0007900c(param_1 + 0x13c);
  return;
}


/* ---- disassembly ----
ram:0007165c  add -0x4,sp
ram:0007165e  st.w lp,0x0[sp]
ram:00071662  mov r6,r10
ram:00071664  movea 0x13c,r10,r6
ram:00071668  jarl 0x0007900c,lp
ram:0007166c  ld.w 0x0[sp],lp
ram:00071670  add 0x4,sp
ram:00071672  jmp [lp]
*/
