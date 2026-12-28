// FUN_ram_00068cf2 @ ram:00068cf2  (20 bytes)

undefined4 FUN_ram_00068cf2(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00068cf2  add -0x4,sp
ram:00068cf4  st.w lp,0x0[sp]
ram:00068cf8  jarl 0x000684f4,lp
ram:00068cfc  ld.w 0x0[sp],lp
ram:00068d00  mov 0x1,r10
ram:00068d02  add 0x4,sp
ram:00068d04  jmp [lp]
*/
