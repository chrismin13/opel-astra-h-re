// FUN_ram_0005c91c @ ram:0005c91c  (14 bytes)

void FUN_ram_0005c91c(int param_1)

{
  *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x6c);
  return;
}


/* ---- disassembly ----
ram:0005c91c  ld.w 0x6c[r6],r10
ram:0005c920  st.w r10,0x1e8[r6]
ram:0005c924  st.w r10,0x11c[r6]
ram:0005c928  jmp [lp]
*/
