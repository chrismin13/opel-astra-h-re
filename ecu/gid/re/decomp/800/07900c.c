// FUN_ram_0007900c @ ram:0007900c  (22 bytes)

void FUN_ram_0007900c(undefined4 param_1)

{
  FUN_ram_00079170(param_1);
  return;
}


/* ---- disassembly ----
ram:0007900c  add -0x4,sp
ram:0007900e  st.w lp,0x0[sp]
ram:00079012  mov r6,r10
ram:00079014  mov r10,r6
ram:00079016  jarl 0x00079170,lp
ram:0007901a  ld.w 0x0[sp],lp
ram:0007901e  add 0x4,sp
ram:00079020  jmp [lp]
*/
