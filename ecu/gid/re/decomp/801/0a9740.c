// FUN_ram_000a9740 @ ram:000a9740  (10 bytes)

void FUN_ram_000a9740(undefined4 param_1)

{
  DAT_ram_01002580 = param_1;
  return;
}


/* ---- disassembly ----
ram:000a9740  movhi 0x100,r0,r1
ram:000a9744  st.w r6,0x2580[r1]
ram:000a9748  jmp [lp]
*/
