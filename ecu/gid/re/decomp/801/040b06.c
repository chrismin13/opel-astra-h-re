// FUN_ram_00040b06 @ ram:00040b06  (22 bytes)

void FUN_ram_00040b06(undefined4 param_1)

{
  FUN_ram_0008a8f6(param_1);
  return;
}


/* ---- disassembly ----
ram:00040b06  add -0x4,sp
ram:00040b08  st.w lp,0x0[sp]
ram:00040b0c  mov r6,r10
ram:00040b0e  mov r10,r6
ram:00040b10  jarl 0x0008a8f6,lp
ram:00040b14  ld.w 0x0[sp],lp
ram:00040b18  add 0x4,sp
ram:00040b1a  jmp [lp]
*/
