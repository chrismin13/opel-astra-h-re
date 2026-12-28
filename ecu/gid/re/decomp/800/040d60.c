// FUN_ram_00040d60 @ ram:00040d60  (22 bytes)

void FUN_ram_00040d60(undefined4 param_1)

{
  FUN_ram_00089f48(param_1);
  return;
}


/* ---- disassembly ----
ram:00040d60  add -0x4,sp
ram:00040d62  st.w lp,0x0[sp]
ram:00040d66  mov r6,r10
ram:00040d68  mov r10,r6
ram:00040d6a  jarl 0x00089f48,lp
ram:00040d6e  ld.w 0x0[sp],lp
ram:00040d72  add 0x4,sp
ram:00040d74  jmp [lp]
*/
