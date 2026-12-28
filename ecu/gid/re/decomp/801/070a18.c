// FUN_ram_00070a18 @ ram:00070a18  (6 bytes)

void FUN_ram_00070a18(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00070a18  st.w r7,0x5c[r6]
ram:00070a1c  jmp [lp]
*/
