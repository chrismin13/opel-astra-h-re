// FUN_ram_00037212 @ ram:00037212  (18 bytes)

void FUN_ram_00037212(void)

{
  FUN_ram_000a8522();
  return;
}


/* ---- disassembly ----
ram:00037212  add -0x4,sp
ram:00037214  st.w lp,0x0[sp]
ram:00037218  jarl 0x000a8522,lp
ram:0003721c  ld.w 0x0[sp],lp
ram:00037220  add 0x4,sp
ram:00037222  jmp [lp]
*/
