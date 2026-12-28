// FUN_ram_00040bb6 @ ram:00040bb6  (22 bytes)

void FUN_ram_00040bb6(undefined4 param_1)

{
  FUN_ram_00074d4a(param_1);
  return;
}


/* ---- disassembly ----
ram:00040bb6  add -0x4,sp
ram:00040bb8  st.w lp,0x0[sp]
ram:00040bbc  mov r6,r10
ram:00040bbe  mov r10,r6
ram:00040bc0  jarl 0x00074d4a,lp
ram:00040bc4  ld.w 0x0[sp],lp
ram:00040bc8  add 0x4,sp
ram:00040bca  jmp [lp]
*/
