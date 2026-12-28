// FUN_ram_00097e56 @ ram:00097e56  (8 bytes)

void FUN_ram_00097e56(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1a0) = param_2;
  return;
}


/* ---- disassembly ----
ram:00097e56  zxb r7
ram:00097e58  st.b r7,0x1a0[r6]
ram:00097e5c  jmp [lp]
*/
