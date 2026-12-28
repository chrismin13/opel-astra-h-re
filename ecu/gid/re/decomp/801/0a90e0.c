// FUN_ram_000a90e0 @ ram:000a90e0  (36 bytes)

void FUN_ram_000a90e0(void)

{
  FUN_ram_000a94ca(0,0xe9);
  DAT_ram_03ffa060 = FUN_ram_000a94a6();
  return;
}


/* ---- disassembly ----
ram:000a90e0  add -0x4,sp
ram:000a90e2  st.w lp,0x0[sp]
ram:000a90e6  mov 0x0,r6
ram:000a90e8  movea 0xe9,r0,r7
ram:000a90ec  jarl 0x000a94ca,lp
ram:000a90f0  jarl 0x000a94a6,lp
ram:000a90f4  movhi 0x400,r0,r1
ram:000a90f8  st.w r10,-0x5fa0[r1]
ram:000a90fc  ld.w 0x0[sp],lp
ram:000a9100  add 0x4,sp
ram:000a9102  jmp [lp]
*/
