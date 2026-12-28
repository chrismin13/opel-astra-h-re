// FUN_ram_00040dfa @ ram:00040dfa  (22 bytes)

void FUN_ram_00040dfa(undefined4 param_1)

{
  FUN_ram_000749d2(param_1);
  return;
}


/* ---- disassembly ----
ram:00040dfa  add -0x4,sp
ram:00040dfc  st.w lp,0x0[sp]
ram:00040e00  mov r6,r10
ram:00040e02  mov r10,r6
ram:00040e04  jarl 0x000749d2,lp
ram:00040e08  ld.w 0x0[sp],lp
ram:00040e0c  add 0x4,sp
ram:00040e0e  jmp [lp]
*/
