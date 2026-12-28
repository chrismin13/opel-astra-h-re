// FUN_ram_0007899c @ ram:0007899c  (22 bytes)

void FUN_ram_0007899c(undefined4 param_1)

{
  FUN_ram_000758bc(param_1);
  return;
}


/* ---- disassembly ----
ram:0007899c  add -0x4,sp
ram:0007899e  st.w lp,0x0[sp]
ram:000789a2  mov r6,r10
ram:000789a4  mov r10,r6
ram:000789a6  jarl 0x000758bc,lp
ram:000789aa  ld.w 0x0[sp],lp
ram:000789ae  add 0x4,sp
ram:000789b0  jmp [lp]
*/
