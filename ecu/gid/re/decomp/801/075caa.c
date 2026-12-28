// FUN_ram_00075caa @ ram:00075caa  (6 bytes)

void FUN_ram_00075caa(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00075caa  st.w r7,0x5c[r6]
ram:00075cae  jmp [lp]
*/
