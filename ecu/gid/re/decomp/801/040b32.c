// FUN_ram_00040b32 @ ram:00040b32  (22 bytes)

void FUN_ram_00040b32(undefined4 param_1)

{
  FUN_ram_0008a926(param_1);
  return;
}


/* ---- disassembly ----
ram:00040b32  add -0x4,sp
ram:00040b34  st.w lp,0x0[sp]
ram:00040b38  mov r6,r10
ram:00040b3a  mov r10,r6
ram:00040b3c  jarl 0x0008a926,lp
ram:00040b40  ld.w 0x0[sp],lp
ram:00040b44  add 0x4,sp
ram:00040b46  jmp [lp]
*/
