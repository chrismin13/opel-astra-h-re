// FUN_ram_0004bda0 @ ram:0004bda0  (6 bytes)

void FUN_ram_0004bda0(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x18) = param_2;
  return;
}


/* ---- disassembly ----
ram:0004bda0  st.h r7,0x18[r6]
ram:0004bda4  jmp [lp]
*/
