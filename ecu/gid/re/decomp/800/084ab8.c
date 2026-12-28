// FUN_ram_00084ab8 @ ram:00084ab8  (22 bytes)

void FUN_ram_00084ab8(undefined4 param_1)

{
  FUN_ram_00084aa4(param_1);
  return;
}


/* ---- disassembly ----
ram:00084ab8  add -0x4,sp
ram:00084aba  st.w lp,0x0[sp]
ram:00084abe  mov r6,r10
ram:00084ac0  mov r10,r6
ram:00084ac2  jarl 0x00084aa4,lp
ram:00084ac6  ld.w 0x0[sp],lp
ram:00084aca  add 0x4,sp
ram:00084acc  jmp [lp]
*/
