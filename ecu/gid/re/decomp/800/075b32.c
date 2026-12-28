// FUN_ram_00075b32 @ ram:00075b32  (6 bytes)

void FUN_ram_00075b32(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:00075b32  st.w r7,0x5c[r6]
ram:00075b36  jmp [lp]
*/
