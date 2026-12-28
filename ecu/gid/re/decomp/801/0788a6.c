// FUN_ram_000788a6 @ ram:000788a6  (10 bytes)

void FUN_ram_000788a6(int param_1)

{
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  return;
}


/* ---- disassembly ----
ram:000788a6  st.w r0,0xb0[r6]
ram:000788aa  st.b r0,0xac[r6]
ram:000788ae  jmp [lp]
*/
