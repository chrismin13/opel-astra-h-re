// FUN_ram_0008c806 @ ram:0008c806  (8 bytes)

void FUN_ram_0008c806(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xd8) = param_2;
  return;
}


/* ---- disassembly ----
ram:0008c806  sxh r7
ram:0008c808  st.h r7,0xd8[r6]
ram:0008c80c  jmp [lp]
*/
