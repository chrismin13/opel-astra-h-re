// FUN_ram_000398a8 @ ram:000398a8  (10 bytes)

void FUN_ram_000398a8(undefined4 param_1)

{
  DAT_ram_010001f0 = param_1;
  return;
}


/* ---- disassembly ----
ram:000398a8  movhi 0x100,r0,r1
ram:000398ac  st.w r6,0x1f0[r1]
ram:000398b0  jmp [lp]
*/
