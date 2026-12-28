// FUN_ram_0008d68e @ ram:0008d68e  (8 bytes)

void FUN_ram_0008d68e(int param_1)

{
  *(undefined1 *)(param_1 + 0x3662) = 1;
  return;
}


/* ---- disassembly ----
ram:0008d68e  mov 0x1,r17
ram:0008d690  st.b r17,0x3662[r6]
ram:0008d694  jmp [lp]
*/
