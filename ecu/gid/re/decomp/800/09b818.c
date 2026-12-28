// FUN_ram_0009b818 @ ram:0009b818  (22 bytes)

void FUN_ram_0009b818(undefined4 param_1)

{
  FUN_ram_0009b83a(param_1);
  return;
}


/* ---- disassembly ----
ram:0009b818  add -0x4,sp
ram:0009b81a  st.w lp,0x0[sp]
ram:0009b81e  mov r6,r10
ram:0009b820  mov r10,r6
ram:0009b822  jarl 0x0009b83a,lp
ram:0009b826  ld.w 0x0[sp],lp
ram:0009b82a  add 0x4,sp
ram:0009b82c  jmp [lp]
*/
