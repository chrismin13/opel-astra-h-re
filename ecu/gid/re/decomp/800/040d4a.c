// FUN_ram_00040d4a @ ram:00040d4a  (22 bytes)

void FUN_ram_00040d4a(undefined4 param_1)

{
  FUN_ram_00089f30(param_1);
  return;
}


/* ---- disassembly ----
ram:00040d4a  add -0x4,sp
ram:00040d4c  st.w lp,0x0[sp]
ram:00040d50  mov r6,r10
ram:00040d52  mov r10,r6
ram:00040d54  jarl 0x00089f30,lp
ram:00040d58  ld.w 0x0[sp],lp
ram:00040d5c  add 0x4,sp
ram:00040d5e  jmp [lp]
*/
