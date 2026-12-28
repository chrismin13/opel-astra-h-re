// FUN_ram_00040b74 @ ram:00040b74  (22 bytes)

void FUN_ram_00040b74(undefined4 param_1)

{
  FUN_ram_0008a96e(param_1);
  return;
}


/* ---- disassembly ----
ram:00040b74  add -0x4,sp
ram:00040b76  st.w lp,0x0[sp]
ram:00040b7a  mov r6,r10
ram:00040b7c  mov r10,r6
ram:00040b7e  jarl 0x0008a96e,lp
ram:00040b82  ld.w 0x0[sp],lp
ram:00040b86  add 0x4,sp
ram:00040b88  jmp [lp]
*/
