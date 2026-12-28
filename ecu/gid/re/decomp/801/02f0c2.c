// FUN_ram_0002f0c2 @ ram:0002f0c2  (10 bytes)

void FUN_ram_0002f0c2(undefined4 param_1)

{
  DAT_ram_010001b8 = param_1;
  return;
}


/* ---- disassembly ----
ram:0002f0c2  movhi 0x100,r0,r1
ram:0002f0c6  st.w r6,0x1b8[r1]
ram:0002f0ca  jmp [lp]
*/
