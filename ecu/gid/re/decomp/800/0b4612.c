// FUN_ram_000b4612 @ ram:000b4612  (10 bytes)

void FUN_ram_000b4612(undefined1 param_1)

{
  DAT_ram_010027f2 = param_1;
  return;
}


/* ---- disassembly ----
ram:000b4612  movhi 0x100,r0,r1
ram:000b4616  st.b r6,0x27f2[r1]
ram:000b461a  jmp [lp]
*/
