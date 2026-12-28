// FUN_ram_00040d08 @ ram:00040d08  (22 bytes)

void FUN_ram_00040d08(undefined4 param_1)

{
  FUN_ram_0009f426(param_1);
  return;
}


/* ---- disassembly ----
ram:00040d08  add -0x4,sp
ram:00040d0a  st.w lp,0x0[sp]
ram:00040d0e  mov r6,r10
ram:00040d10  mov r10,r6
ram:00040d12  jarl 0x0009f426,lp
ram:00040d16  ld.w 0x0[sp],lp
ram:00040d1a  add 0x4,sp
ram:00040d1c  jmp [lp]
*/
