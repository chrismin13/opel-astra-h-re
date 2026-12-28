// FUN_ram_0005b9a6 @ ram:0005b9a6  (20 bytes)

undefined4 FUN_ram_0005b9a6(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0005b9a6  add -0x4,sp
ram:0005b9a8  st.w lp,0x0[sp]
ram:0005b9ac  jarl 0x000684f4,lp
ram:0005b9b0  ld.w 0x0[sp],lp
ram:0005b9b4  mov 0x1,r10
ram:0005b9b6  add 0x4,sp
ram:0005b9b8  jmp [lp]
*/
