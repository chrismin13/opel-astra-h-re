// FUN_ram_000a8268 @ ram:000a8268  (36 bytes)

void FUN_ram_000a8268(void)

{
  FUN_ram_000a8652(0,0xe9);
  DAT_ram_03ffa060 = FUN_ram_000a862e();
  return;
}


/* ---- disassembly ----
ram:000a8268  add -0x4,sp
ram:000a826a  st.w lp,0x0[sp]
ram:000a826e  mov 0x0,r6
ram:000a8270  movea 0xe9,r0,r7
ram:000a8274  jarl 0x000a8652,lp
ram:000a8278  jarl 0x000a862e,lp
ram:000a827c  movhi 0x400,r0,r1
ram:000a8280  st.w r10,-0x5fa0[r1]
ram:000a8284  ld.w 0x0[sp],lp
ram:000a8288  add 0x4,sp
ram:000a828a  jmp [lp]
*/
