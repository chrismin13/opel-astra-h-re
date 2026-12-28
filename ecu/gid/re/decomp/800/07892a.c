// FUN_ram_0007892a @ ram:0007892a  (6 bytes)

void FUN_ram_0007892a(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* ---- disassembly ----
ram:0007892a  st.w r7,0x5c[r6]
ram:0007892e  jmp [lp]
*/
