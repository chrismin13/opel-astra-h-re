// FUN_ram_0009db48 @ ram:0009db48  (22 bytes)

void FUN_ram_0009db48(undefined4 param_1)

{
  FUN_ram_0009dd3c(param_1);
  return;
}


/* ---- disassembly ----
ram:0009db48  add -0x4,sp
ram:0009db4a  st.w lp,0x0[sp]
ram:0009db4e  mov r6,r10
ram:0009db50  mov r10,r6
ram:0009db52  jarl 0x0009dd3c,lp
ram:0009db56  ld.w 0x0[sp],lp
ram:0009db5a  add 0x4,sp
ram:0009db5c  jmp [lp]
*/
