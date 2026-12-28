// FUN_ram_000794ae @ ram:000794ae  (22 bytes)

void FUN_ram_000794ae(undefined4 param_1)

{
  FUN_ram_00079612(param_1);
  return;
}


/* ---- disassembly ----
ram:000794ae  add -0x4,sp
ram:000794b0  st.w lp,0x0[sp]
ram:000794b4  mov r6,r10
ram:000794b6  mov r10,r6
ram:000794b8  jarl 0x00079612,lp
ram:000794bc  ld.w 0x0[sp],lp
ram:000794c0  add 0x4,sp
ram:000794c2  jmp [lp]
*/
