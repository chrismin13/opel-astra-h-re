// FUN_ram_000782ec @ ram:000782ec  (6 bytes)

void FUN_ram_000782ec(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:000782ec  st.w r7,0x5c[r6]
ram:000782f0  jmp [lp]
*/
