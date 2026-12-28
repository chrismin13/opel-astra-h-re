// FUN_ram_000b88b8 @ ram:000b88b8  (26 bytes)

void FUN_ram_000b88b8(undefined2 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xcf;
  param_1[3] = 0x7f;
  return;
}


/* ---- disassembly ----
ram:000b88b8  st.h r0,0x0[r6]
ram:000b88bc  st.h r0,0x2[r6]
ram:000b88c0  movea 0xcf,r0,r17
ram:000b88c4  st.h r17,0x4[r6]
ram:000b88c8  movea 0x7f,r0,r16
ram:000b88cc  st.h r16,0x6[r6]
ram:000b88d0  jmp [lp]
*/
