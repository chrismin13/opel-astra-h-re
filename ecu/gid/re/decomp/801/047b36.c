// FUN_ram_00047b36 @ ram:00047b36  (10 bytes)

void FUN_ram_00047b36(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 0x78);
  return;
}


/* ---- disassembly ----
ram:00047b36  ld.h 0x78[r6],r17
ram:00047b3a  st.h r17,0x0[r7]
ram:00047b3e  jmp [lp]
*/
