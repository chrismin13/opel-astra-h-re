// FUN_ram_000a8490 @ ram:000a8490  (28 bytes)

void FUN_ram_000a8490(void)

{
  FUN_ram_000a87fa(0,0xe9);
  FUN_ram_000a7380();
  return;
}


/* ---- disassembly ----
ram:000a8490  add -0x4,sp
ram:000a8492  st.w lp,0x0[sp]
ram:000a8496  mov 0x0,r6
ram:000a8498  movea 0xe9,r0,r7
ram:000a849c  jarl 0x000a87fa,lp
ram:000a84a0  jarl 0x000a7380,lp
ram:000a84a4  ld.w 0x0[sp],lp
ram:000a84a8  add 0x4,sp
ram:000a84aa  jmp [lp]
*/
