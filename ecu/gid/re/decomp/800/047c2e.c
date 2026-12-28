// FUN_ram_00047c2e @ ram:00047c2e  (10 bytes)

void FUN_ram_00047c2e(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 0x78);
  return;
}


/* ---- disassembly ----
ram:00047c2e  ld.h 0x78[r6],r17
ram:00047c32  st.h r17,0x0[r7]
ram:00047c36  jmp [lp]
*/
