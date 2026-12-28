// FUN_ram_0009d4c6 @ ram:0009d4c6  (22 bytes)

void FUN_ram_0009d4c6(undefined4 param_1)

{
  FUN_ram_0009d340(param_1);
  return;
}


/* ---- disassembly ----
ram:0009d4c6  add -0x4,sp
ram:0009d4c8  st.w lp,0x0[sp]
ram:0009d4cc  mov r6,r10
ram:0009d4ce  mov r10,r6
ram:0009d4d0  jarl 0x0009d340,lp
ram:0009d4d4  ld.w 0x0[sp],lp
ram:0009d4d8  add 0x4,sp
ram:0009d4da  jmp [lp]
*/
