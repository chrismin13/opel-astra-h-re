// FUN_ram_00040d34 @ ram:00040d34  (22 bytes)

void FUN_ram_00040d34(undefined4 param_1)

{
  FUN_ram_00089f18(param_1);
  return;
}


/* ---- disassembly ----
ram:00040d34  add -0x4,sp
ram:00040d36  st.w lp,0x0[sp]
ram:00040d3a  mov r6,r10
ram:00040d3c  mov r10,r6
ram:00040d3e  jarl 0x00089f18,lp
ram:00040d42  ld.w 0x0[sp],lp
ram:00040d46  add 0x4,sp
ram:00040d48  jmp [lp]
*/
