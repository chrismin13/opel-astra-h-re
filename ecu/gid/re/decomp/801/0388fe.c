// FUN_ram_000388fe @ ram:000388fe  (6 bytes)

void FUN_ram_000388fe(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}


/* ---- disassembly ----
ram:000388fe  st.w r7,0x14[r6]
ram:00038902  jmp [lp]
*/
