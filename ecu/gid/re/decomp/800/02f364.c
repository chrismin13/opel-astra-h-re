// FUN_ram_0002f364 @ ram:0002f364  (10 bytes)

void FUN_ram_0002f364(undefined4 param_1)

{
  DAT_ram_010001b8 = param_1;
  return;
}


/* ---- disassembly ----
ram:0002f364  movhi 0x100,r0,r1
ram:0002f368  st.w r6,0x1b8[r1]
ram:0002f36c  jmp [lp]
*/
