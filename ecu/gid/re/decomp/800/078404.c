// FUN_ram_00078404 @ ram:00078404  (10 bytes)

void FUN_ram_00078404(int param_1)

{
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  return;
}


/* ---- disassembly ----
ram:00078404  st.w r0,0xb0[r6]
ram:00078408  st.b r0,0xac[r6]
ram:0007840c  jmp [lp]
*/
