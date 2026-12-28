// FUN_ram_00040b8a @ ram:00040b8a  (22 bytes)

void FUN_ram_00040b8a(undefined4 param_1)

{
  dpid_0B(param_1);
  return;
}


/* ---- disassembly ----
ram:00040b8a  add -0x4,sp
ram:00040b8c  st.w lp,0x0[sp]
ram:00040b90  mov r6,r10
ram:00040b92  mov r10,r6
ram:00040b94  jarl 0x00074c7e,lp
ram:00040b98  ld.w 0x0[sp],lp
ram:00040b9c  add 0x4,sp
ram:00040b9e  jmp [lp]
*/
