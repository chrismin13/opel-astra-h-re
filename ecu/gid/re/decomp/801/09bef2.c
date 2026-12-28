// FUN_ram_0009bef2 @ ram:0009bef2  (22 bytes)

void FUN_ram_0009bef2(undefined4 param_1)

{
  FUN_ram_0009bf1a(param_1);
  return;
}


/* ---- disassembly ----
ram:0009bef2  add -0x4,sp
ram:0009bef4  st.w lp,0x0[sp]
ram:0009bef8  mov r6,r10
ram:0009befa  mov r10,r6
ram:0009befc  jarl 0x0009bf1a,lp
ram:0009bf00  ld.w 0x0[sp],lp
ram:0009bf04  add 0x4,sp
ram:0009bf06  jmp [lp]
*/
