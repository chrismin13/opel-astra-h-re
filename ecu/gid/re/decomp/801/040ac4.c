// FUN_ram_00040ac4 @ ram:00040ac4  (22 bytes)

void FUN_ram_00040ac4(undefined4 param_1)

{
  FUN_ram_000a01f0(param_1);
  return;
}


/* ---- disassembly ----
ram:00040ac4  add -0x4,sp
ram:00040ac6  st.w lp,0x0[sp]
ram:00040aca  mov r6,r10
ram:00040acc  mov r10,r6
ram:00040ace  jarl 0x000a01f0,lp
ram:00040ad2  ld.w 0x0[sp],lp
ram:00040ad6  add 0x4,sp
ram:00040ad8  jmp [lp]
*/
