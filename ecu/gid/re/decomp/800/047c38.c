// FUN_ram_00047c38 @ ram:00047c38  (10 bytes)

void FUN_ram_00047c38(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 0x7e);
  return;
}


/* ---- disassembly ----
ram:00047c38  ld.h 0x7e[r6],r17
ram:00047c3c  st.h r17,0x0[r7]
ram:00047c40  jmp [lp]
*/
