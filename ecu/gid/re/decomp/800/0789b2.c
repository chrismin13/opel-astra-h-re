// FUN_ram_000789b2 @ ram:000789b2  (48 bytes)

void FUN_ram_000789b2(int param_1)

{
  FUN_ram_0007be6e(param_1 + 0x68);
  FUN_ram_000759e6(param_1 + 0x84);
  FUN_ram_0007be6e(param_1 + 0xb4);
  return;
}


/* ---- disassembly ----
ram:000789b2  add -0x8,sp
ram:000789b4  st.w lp,0x4[sp]
ram:000789b8  st.w r29,0x0[sp]
ram:000789bc  mov r6,r29
ram:000789be  movea 0x68,r29,r6
ram:000789c2  jarl 0x0007be6e,lp
ram:000789c6  movea 0x84,r29,r6
ram:000789ca  jarl 0x000759e6,lp
ram:000789ce  movea 0xb4,r29,r6
ram:000789d2  jarl 0x0007be6e,lp
ram:000789d6  ld.w 0x4[sp],lp
ram:000789da  ld.w 0x0[sp],r29
ram:000789de  add 0x8,sp
ram:000789e0  jmp [lp]
*/
