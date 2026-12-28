// FUN_ram_00040d76 @ ram:00040d76  (22 bytes)

void FUN_ram_00040d76(undefined4 param_1)

{
  FUN_ram_00089f60(param_1);
  return;
}


/* ---- disassembly ----
ram:00040d76  add -0x4,sp
ram:00040d78  st.w lp,0x0[sp]
ram:00040d7c  mov r6,r10
ram:00040d7e  mov r10,r6
ram:00040d80  jarl 0x00089f60,lp
ram:00040d84  ld.w 0x0[sp],lp
ram:00040d88  add 0x4,sp
ram:00040d8a  jmp [lp]
*/
