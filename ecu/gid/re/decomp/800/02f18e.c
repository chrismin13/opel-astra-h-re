// FUN_ram_0002f18e @ ram:0002f18e  (12 bytes)

void FUN_ram_0002f18e(undefined1 param_1)

{
  DAT_ram_010001b2 = param_1;
  return;
}


/* ---- disassembly ----
ram:0002f18e  zxb r6
ram:0002f190  movhi 0x100,r0,r1
ram:0002f194  st.b r6,0x1b2[r1]
ram:0002f198  jmp [lp]
*/
