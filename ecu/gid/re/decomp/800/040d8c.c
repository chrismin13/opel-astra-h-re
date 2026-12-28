// FUN_ram_00040d8c @ ram:00040d8c  (22 bytes)

void FUN_ram_00040d8c(undefined4 param_1)

{
  FUN_ram_00089f78(param_1);
  return;
}


/* ---- disassembly ----
ram:00040d8c  add -0x4,sp
ram:00040d8e  st.w lp,0x0[sp]
ram:00040d92  mov r6,r10
ram:00040d94  mov r10,r6
ram:00040d96  jarl 0x00089f78,lp
ram:00040d9a  ld.w 0x0[sp],lp
ram:00040d9e  add 0x4,sp
ram:00040da0  jmp [lp]
*/
