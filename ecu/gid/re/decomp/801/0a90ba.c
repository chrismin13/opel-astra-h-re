// FUN_ram_000a90ba @ ram:000a90ba  (38 bytes)

void FUN_ram_000a90ba(void)

{
  FUN_ram_000acc18(&DAT_ram_03ffa064,0,0xe9);
  DAT_ram_03ffa060 = 0;
  return;
}


/* ---- disassembly ----
ram:000a90ba  add -0x4,sp
ram:000a90bc  st.w lp,0x0[sp]
ram:000a90c0  mov 0x3ffa064,r6
ram:000a90c6  mov 0x0,r7
ram:000a90c8  movea 0xe9,r0,r8
ram:000a90cc  jarl 0x000acc18,lp
ram:000a90d0  movhi 0x400,r0,r1
ram:000a90d4  st.w r0,-0x5fa0[r1]
ram:000a90d8  ld.w 0x0[sp],lp
ram:000a90dc  add 0x4,sp
ram:000a90de  jmp [lp]
*/
