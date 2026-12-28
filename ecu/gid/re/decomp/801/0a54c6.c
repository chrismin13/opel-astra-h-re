// FUN_ram_000a54c6 @ ram:000a54c6  (28 bytes)

void FUN_ram_000a54c6(void)

{
  FUN_ram_0003a9fe(0xbd,0xd);
  FUN_ram_000a4ed8();
  return;
}


/* ---- disassembly ----
ram:000a54c6  add -0x4,sp
ram:000a54c8  st.w lp,0x0[sp]
ram:000a54cc  movea 0xbd,r0,r6
ram:000a54d0  mov 0xd,r7
ram:000a54d2  jarl 0x0003a9fe,lp
ram:000a54d6  jarl 0x000a4ed8,lp
ram:000a54da  ld.w 0x0[sp],lp
ram:000a54de  add 0x4,sp
ram:000a54e0  jmp [lp]
*/
