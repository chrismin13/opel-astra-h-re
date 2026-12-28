// FUN_ram_00040b1c @ ram:00040b1c  (22 bytes)

void FUN_ram_00040b1c(undefined4 param_1)

{
  FUN_ram_0008a90e(param_1);
  return;
}


/* ---- disassembly ----
ram:00040b1c  add -0x4,sp
ram:00040b1e  st.w lp,0x0[sp]
ram:00040b22  mov r6,r10
ram:00040b24  mov r10,r6
ram:00040b26  jarl 0x0008a90e,lp
ram:00040b2a  ld.w 0x0[sp],lp
ram:00040b2e  add 0x4,sp
ram:00040b30  jmp [lp]
*/
