// FUN_ram_0005ccc0 @ ram:0005ccc0  (42 bytes)

void FUN_ram_0005ccc0(undefined1 *param_1)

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
ram:0005ccc0  st.b r0,0x0[r6]
ram:0005ccc4  st.h r0,0x2[r6]
ram:0005ccc8  st.h r0,0x4[r6]
ram:0005cccc  st.h r0,0x6[r6]
ram:0005ccd0  st.b r0,0x8[r6]
ram:0005ccd4  st.b r0,0x9[r6]
ram:0005ccd8  st.b r0,0xa[r6]
ram:0005ccdc  st.b r0,0xb[r6]
ram:0005cce0  st.b r0,0xc[r6]
ram:0005cce4  st.w r0,0x10[r6]
ram:0005cce8  jmp [lp]
*/
