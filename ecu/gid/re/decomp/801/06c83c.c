// FUN_ram_0006c83c @ ram:0006c83c  (12 bytes)

void FUN_ram_0006c83c(undefined1 param_1)

{
  DAT_ram_010004c0 = param_1;
  return;
}


/* ---- disassembly ----
ram:0006c83c  zxb r6
ram:0006c83e  movhi 0x100,r0,r1
ram:0006c842  st.b r6,0x4c0[r1]
ram:0006c846  jmp [lp]
*/
