// FUN_ram_000a9308 @ ram:000a9308  (28 bytes)

void FUN_ram_000a9308(void)

{
  FUN_ram_000a9672(0,0xe9);
  FUN_ram_000a81f8();
  return;
}


/* ---- disassembly ----
ram:000a9308  add -0x4,sp
ram:000a930a  st.w lp,0x0[sp]
ram:000a930e  mov 0x0,r6
ram:000a9310  movea 0xe9,r0,r7
ram:000a9314  jarl 0x000a9672,lp
ram:000a9318  jarl 0x000a81f8,lp
ram:000a931c  ld.w 0x0[sp],lp
ram:000a9320  add 0x4,sp
ram:000a9322  jmp [lp]
*/
