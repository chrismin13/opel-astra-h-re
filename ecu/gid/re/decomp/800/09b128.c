// FUN_ram_0009b128 @ ram:0009b128  (22 bytes)

void FUN_ram_0009b128(undefined4 param_1)

{
  FUN_ram_0009b150(param_1);
  return;
}


/* ---- disassembly ----
ram:0009b128  add -0x4,sp
ram:0009b12a  st.w lp,0x0[sp]
ram:0009b12e  mov r6,r10
ram:0009b130  mov r10,r6
ram:0009b132  jarl 0x0009b150,lp
ram:0009b136  ld.w 0x0[sp],lp
ram:0009b13a  add 0x4,sp
ram:0009b13c  jmp [lp]
*/
