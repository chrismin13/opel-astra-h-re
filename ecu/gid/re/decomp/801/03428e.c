// FUN_ram_0003428e @ ram:0003428e  (6 bytes)

void FUN_ram_0003428e(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}


/* ---- disassembly ----
ram:0003428e  st.w r7,0x14[r6]
ram:00034292  jmp [lp]
*/
