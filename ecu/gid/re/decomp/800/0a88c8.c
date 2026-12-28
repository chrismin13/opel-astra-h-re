// FUN_ram_000a88c8 @ ram:000a88c8  (10 bytes)

void FUN_ram_000a88c8(undefined4 param_1)

{
  DAT_ram_0100257c = param_1;
  return;
}


/* ---- disassembly ----
ram:000a88c8  movhi 0x100,r0,r1
ram:000a88cc  st.w r6,0x257c[r1]
ram:000a88d0  jmp [lp]
*/
