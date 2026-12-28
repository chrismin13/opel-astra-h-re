// FUN_ram_000657c6 @ ram:000657c6  (14 bytes)

undefined1 FUN_ram_000657c6(int param_1,int *param_2)

{
  *param_2 = param_1 + 0x80;
  return *(undefined1 *)(param_1 + 0x7e);
}


/* ---- disassembly ----
ram:000657c6  movea 0x80,r6,r17
ram:000657ca  st.w r17,0x0[r7]
ram:000657ce  ld.bu 0x7e[r6],r10
ram:000657d2  jmp [lp]
*/
