// FUN_ram_0009c6fc @ ram:0009c6fc  (22 bytes)

void FUN_ram_0009c6fc(undefined4 param_1)

{
  FUN_ram_0009c576(param_1);
  return;
}


/* ---- disassembly ----
ram:0009c6fc  add -0x4,sp
ram:0009c6fe  st.w lp,0x0[sp]
ram:0009c702  mov r6,r10
ram:0009c704  mov r10,r6
ram:0009c706  jarl 0x0009c576,lp
ram:0009c70a  ld.w 0x0[sp],lp
ram:0009c70e  add 0x4,sp
ram:0009c710  jmp [lp]
*/
