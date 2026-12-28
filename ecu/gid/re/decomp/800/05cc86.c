// FUN_ram_0005cc86 @ ram:0005cc86  (42 bytes)

void FUN_ram_0005cc86(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


/* ---- disassembly ----
ram:0005cc86  st.b r0,0x0[r6]
ram:0005cc8a  st.h r0,0x2[r6]
ram:0005cc8e  st.h r0,0x4[r6]
ram:0005cc92  st.h r0,0x6[r6]
ram:0005cc96  st.b r0,0x8[r6]
ram:0005cc9a  st.b r0,0x9[r6]
ram:0005cc9e  st.b r0,0xa[r6]
ram:0005cca2  st.b r0,0xb[r6]
ram:0005cca6  st.b r0,0xc[r6]
ram:0005ccaa  st.w r0,0x10[r6]
ram:0005ccae  jmp [lp]
*/
