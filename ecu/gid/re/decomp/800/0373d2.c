// FUN_ram_000373d2 @ ram:000373d2  (30 bytes)

void FUN_ram_000373d2(int param_1)

{
  FUN_ram_000a8354(0x96,param_1 + 0xe0,4);
  return;
}


/* ---- disassembly ----
ram:000373d2  add -0x4,sp
ram:000373d4  st.w lp,0x0[sp]
ram:000373d8  mov r6,r10
ram:000373da  movea 0xe0,r10,r7
ram:000373de  movea 0x96,r0,r6
ram:000373e2  mov 0x4,r8
ram:000373e4  jarl 0x000a8354,lp
ram:000373e8  ld.w 0x0[sp],lp
ram:000373ec  add 0x4,sp
ram:000373ee  jmp [lp]
*/
