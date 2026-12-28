// FUN_ram_00080064 @ ram:00080064  (6 bytes)

void FUN_ram_00080064(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00080064  st.w r7,0x5c[r6]
ram:00080068  jmp [lp]
*/
