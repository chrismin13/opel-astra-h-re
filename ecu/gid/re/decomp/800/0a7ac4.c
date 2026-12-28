// FUN_ram_000a7ac4 @ ram:000a7ac4  (10 bytes)

void FUN_ram_000a7ac4(undefined4 param_1)

{
  DAT_ram_01041920 = param_1;
  return;
}


/* ---- disassembly ----
ram:000a7ac4  movhi 0x104,r0,r1
ram:000a7ac8  st.w r6,0x1920[r1]
ram:000a7acc  jmp [lp]
*/
