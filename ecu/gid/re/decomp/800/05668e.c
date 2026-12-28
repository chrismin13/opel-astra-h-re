// FUN_ram_0005668e @ ram:0005668e  (24 bytes)

undefined4 FUN_ram_0005668e(undefined4 param_1)

{
  FUN_ram_000558ba(param_1,0x92);
  return 1;
}


/* ---- disassembly ----
ram:0005668e  add -0x4,sp
ram:00056690  st.w lp,0x0[sp]
ram:00056694  movea 0x92,r0,r7
ram:00056698  jarl 0x000558ba,lp
ram:0005669c  ld.w 0x0[sp],lp
ram:000566a0  mov 0x1,r10
ram:000566a2  add 0x4,sp
ram:000566a4  jmp [lp]
*/
