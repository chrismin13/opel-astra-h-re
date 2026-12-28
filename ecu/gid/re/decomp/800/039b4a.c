// FUN_ram_00039b4a @ ram:00039b4a  (10 bytes)

void FUN_ram_00039b4a(undefined4 param_1)

{
  DAT_ram_010001f0 = param_1;
  return;
}


/* ---- disassembly ----
ram:00039b4a  movhi 0x100,r0,r1
ram:00039b4e  st.w r6,0x1f0[r1]
ram:00039b52  jmp [lp]
*/
