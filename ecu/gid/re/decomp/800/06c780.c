// FUN_ram_0006c780 @ ram:0006c780  (12 bytes)

void FUN_ram_0006c780(undefined1 param_1)

{
  DAT_ram_010004bc = param_1;
  return;
}


/* ---- disassembly ----
ram:0006c780  zxb r6
ram:0006c782  movhi 0x100,r0,r1
ram:0006c786  st.b r6,0x4bc[r1]
ram:0006c78a  jmp [lp]
*/
