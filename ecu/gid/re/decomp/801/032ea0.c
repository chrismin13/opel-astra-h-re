// FUN_ram_00032ea0 @ ram:00032ea0  (22 bytes)

void FUN_ram_00032ea0(void)

{
  FUN_ram_00032fa2();
  FUN_ram_0003ac42();
  return;
}


/* ---- disassembly ----
ram:00032ea0  add -0x4,sp
ram:00032ea2  st.w lp,0x0[sp]
ram:00032ea6  jarl 0x00032fa2,lp
ram:00032eaa  jarl 0x0003ac42,lp
ram:00032eae  ld.w 0x0[sp],lp
ram:00032eb2  add 0x4,sp
ram:00032eb4  jmp [lp]
*/
