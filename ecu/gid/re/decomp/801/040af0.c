// FUN_ram_00040af0 @ ram:00040af0  (22 bytes)

void FUN_ram_00040af0(undefined4 param_1)

{
  FUN_ram_0008a8de(param_1);
  return;
}


/* ---- disassembly ----
ram:00040af0  add -0x4,sp
ram:00040af2  st.w lp,0x0[sp]
ram:00040af6  mov r6,r10
ram:00040af8  mov r10,r6
ram:00040afa  jarl 0x0008a8de,lp
ram:00040afe  ld.w 0x0[sp],lp
ram:00040b02  add 0x4,sp
ram:00040b04  jmp [lp]
*/
