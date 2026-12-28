// FUN_ram_00040b5e @ ram:00040b5e  (22 bytes)

void FUN_ram_00040b5e(undefined4 param_1)

{
  FUN_ram_0008a956(param_1);
  return;
}


/* ---- disassembly ----
ram:00040b5e  add -0x4,sp
ram:00040b60  st.w lp,0x0[sp]
ram:00040b64  mov r6,r10
ram:00040b66  mov r10,r6
ram:00040b68  jarl 0x0008a956,lp
ram:00040b6c  ld.w 0x0[sp],lp
ram:00040b70  add 0x4,sp
ram:00040b72  jmp [lp]
*/
