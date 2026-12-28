// FUN_ram_000b4608 @ ram:000b4608  (10 bytes)

void FUN_ram_000b4608(undefined1 param_1)

{
  DAT_ram_010027f3 = param_1;
  return;
}


/* ---- disassembly ----
ram:000b4608  movhi 0x100,r0,r1
ram:000b460c  st.b r6,0x27f3[r1]
ram:000b4610  jmp [lp]
*/
