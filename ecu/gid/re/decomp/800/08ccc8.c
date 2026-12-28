// FUN_ram_0008ccc8 @ ram:0008ccc8  (8 bytes)

void FUN_ram_0008ccc8(int param_1)

{
  *(undefined1 *)(param_1 + 0x3662) = 1;
  return;
}


/* ---- disassembly ----
ram:0008ccc8  mov 0x1,r17
ram:0008ccca  st.b r17,0x3662[r6]
ram:0008ccce  jmp [lp]
*/
