// CidHeaterControl_SetDimming @ ram:00047c50  (8 bytes)

/* Keeps the present light */

void CidHeaterControl_SetDimming(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 4) = param_2;
  return;
}


/* ---- disassembly ----
ram:00047c50  zxh r7
ram:00047c52  st.h r7,0x4[r6]
ram:00047c56  jmp [lp]
*/
