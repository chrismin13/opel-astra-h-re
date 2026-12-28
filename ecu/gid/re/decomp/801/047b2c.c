// FUN_ram_00047b2c @ ram:00047b2c  (10 bytes)

void FUN_ram_00047b2c(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 0x7a);
  return;
}


/* ---- disassembly ----
ram:00047b2c  ld.h 0x7a[r6],r17
ram:00047b30  st.h r17,0x0[r7]
ram:00047b34  jmp [lp]
*/
