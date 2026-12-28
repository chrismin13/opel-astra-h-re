// FUN_ram_00080506 @ ram:00080506  (6 bytes)

void FUN_ram_00080506(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00080506  st.w r7,0x5c[r6]
ram:0008050a  jmp [lp]
*/
