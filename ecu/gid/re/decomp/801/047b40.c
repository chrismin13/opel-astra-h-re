// FUN_ram_00047b40 @ ram:00047b40  (10 bytes)

void FUN_ram_00047b40(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 0x7e);
  return;
}


/* ---- disassembly ----
ram:00047b40  ld.h 0x7e[r6],r17
ram:00047b44  st.h r17,0x0[r7]
ram:00047b48  jmp [lp]
*/
