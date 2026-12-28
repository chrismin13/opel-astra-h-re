// FUN_ram_00040b48 @ ram:00040b48  (22 bytes)

void FUN_ram_00040b48(undefined4 param_1)

{
  FUN_ram_0008a93e(param_1);
  return;
}


/* ---- disassembly ----
ram:00040b48  add -0x4,sp
ram:00040b4a  st.w lp,0x0[sp]
ram:00040b4e  mov r6,r10
ram:00040b50  mov r10,r6
ram:00040b52  jarl 0x0008a93e,lp
ram:00040b56  ld.w 0x0[sp],lp
ram:00040b5a  add 0x4,sp
ram:00040b5c  jmp [lp]
*/
