// FUN_ram_00034530 @ ram:00034530  (6 bytes)

void FUN_ram_00034530(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}


/* ---- disassembly ----
ram:00034530  st.w r7,0x14[r6]
ram:00034534  jmp [lp]
*/
