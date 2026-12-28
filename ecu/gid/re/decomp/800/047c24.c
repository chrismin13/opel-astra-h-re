// FUN_ram_00047c24 @ ram:00047c24  (10 bytes)

void FUN_ram_00047c24(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 0x7a);
  return;
}


/* ---- disassembly ----
ram:00047c24  ld.h 0x7a[r6],r17
ram:00047c28  st.h r17,0x0[r7]
ram:00047c2c  jmp [lp]
*/
