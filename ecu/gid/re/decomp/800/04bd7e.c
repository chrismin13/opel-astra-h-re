// FUN_ram_0004bd7e @ ram:0004bd7e  (6 bytes)

void FUN_ram_0004bd7e(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x18) = param_2;
  return;
}


/* ---- disassembly ----
ram:0004bd7e  st.h r7,0x18[r6]
ram:0004bd82  jmp [lp]
*/
