// FUN_ram_00032fa2 @ ram:00032fa2  (24 bytes)

void FUN_ram_00032fa2(void)

{
  FUN_ram_0003399a(&DAT_ram_01003f80);
  return;
}


/* ---- disassembly ----
ram:00032fa2  add -0x4,sp
ram:00032fa4  st.w lp,0x0[sp]
ram:00032fa8  mov 0x1003f80,r6
ram:00032fae  jarl 0x0003399a,lp
ram:00032fb2  ld.w 0x0[sp],lp
ram:00032fb6  add 0x4,sp
ram:00032fb8  jmp [lp]
*/
